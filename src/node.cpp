#include "../includes/node.hpp"
#include <iostream>

/** \Brief  Class constructor
 *
 * Handles creation of it's own thread since all nodes should
 * and WILL run in their own threads.'
 */
Node::Node() :
    mThread{},
    mCV{},
    mMutex{},
    mQueue{},
    mStop{ false } {
        std::cout << ("Creating thread...\n");
        //* create thread and execute Run()
        mThread = std::thread(&Node::run, this);
        std::cout << ("Thread created\n");
}


/** \Brief  Class destructor
 *
 * handles destruction of the object and the thread associated
 * with it. should also make sure to clean any memory usage that
 * wasn't properly handled beforehand'
 */
Node::~Node(){
    //Join thread
    if (mThread.joinable())
    {
        std::cout << ("Closing thread...\n");
        mThread.join();
        std::cout << ("Thread closed\n");
    }
}


/** \Brief  pointer returner for object creation
 *
 *  meant to be used at object creation with pattern :
 *      Node& node = Node::getInstance();
 *  so object can later be referenced by pointer instead of
 *  referencing the object directly
 *
 *  \Return (Node&) Pointer to the object instance
 */
Node& Node::getInstance() {
    static Node node;
    return node;
}

/** \Brief main event loop
 *
 *  the main loop of the program.
 *  listens to events, messages and flags and handles them
 *  accordingly
 */
void Node::run() {
    std::cout << ("Starting runtime protocol...\n");
    while (true) {
        std::cout << ("waiting for messages...\n");
        //Wait until some request comes or stop flag is set
        std::unique_lock<std::mutex> lock(mMutex);
        mCV.wait(lock, [&]() {
                    return mStop || !mQueue.empty();
                });

        //Stop if needed
        if (mStop) {
            std::cout << ("stop request received.\n");
            break;
        }

        std::cout << ("\n\nMessage received :\n");
        //Pop the job off the front of the queue
        std::string msg = std::move(mQueue.front());
        mQueue.pop();
        //Unlock the mutex
        lock.unlock();

        std::cout << msg << std::endl << std::endl << std::endl;
    }
}

/** \Brief  Node shutdown
 *
 *  sends stop flag to the main loop, for clean after operation end
 */
void Node::stop() {
    std::cout << ("stopping...\n\n");
    //Set the stop flag
    std::lock_guard<std::mutex> lk(mMutex);
    mStop = true;
    mCV.notify_one();
}

/** \Brief Communication utility
 */
void Node::writeMessage(const std::string& msg) {
    std::cout << ("writing message : \n") << msg << std::endl;
    //Push a request on the queue
    std::lock_guard<std::mutex> lk(mMutex);
    mQueue.push(msg);
    mCV.notify_one();
}

