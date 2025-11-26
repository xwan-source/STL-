cmake_minimum_required(VERSION 3.10)
project(program01)

set(CMAKE_CXX_STANDARD 17)

add_executable(program01 main.cpp
        STL/vector.h
        STL/list.h
        STL/deque.h
        STL/stack.h
        STL/queue.h
        STL/heap.h
        STL/priority_queue.h
        STL/slist.h
        STL/set.h
        STL/map.h
        reference.h
        STL/hashtable.h
        STL/set_operation.h)
