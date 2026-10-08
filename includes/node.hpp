#pragma once

#include <thread>
#include <mutex>
#include <condition_variable>
#include <queue>

/** \Brief  Base node class
 *
 *  the base class meant to be inherited by every Node.
 *  meant to detail basic functionality shared by all nodes
 *  such as thread creation, integrity tests, communication
 *  with other nodes etc
 */
class Node {
    public:
        Node();     //< Class constructor
        ~Node();    //< Class destructor

        static Node& getInstance();

        void run();
        void stop();

        void writeMessage(const std::string& msg);

    private:
        std::thread mThread;
        std::condition_variable mCV;
        std::mutex mMutex;
        std::queue<std::string> mQueue;
        bool mStop;
};
