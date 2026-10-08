# root cmakelists.txt
cmake_minimum_required( VERSION 4.4.3 )
project( RobLav )

set(CMAKE_CXX_STANDARD 23)

include_directories( ${CMAKE_SOURCE_DIR}/includes )


add_executable( ${PROJECT_NAME}
    main.cpp
    src/node.cpp
    src/ego.cpp
	src/logic.cpp
	src/language_processing.cpp)
