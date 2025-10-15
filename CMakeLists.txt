cmake_minimum_required(VERSION 3.26)
project(AnimationsPortfolio)

set(CMAKE_CXX_STANDARD 17)

add_executable(AnimationsPortfolio main.cpp
        DataBar.cpp
        DataBar.h
        MergeSort.cpp
        MergeSort.h
        MergeSortAnimationProgram.cpp
        MergeSortAnimationProgram.h
        PositionForMergeSort.cpp
        PositionForMergeSort.h
        Updatable.cpp
        Updatable.h
        Button.cpp
        Button.h
        EventHandlerable.h
        EventHandlerable.cpp
        MouseEvents.h
        MouseEvents.cpp
        fontEnum.h
        Fonts.h
        Fonts.cpp
        GUIComponent.h
        GUIComponent.cpp
        NodeGraphic.h
        NodeGraphic.cpp
        TreeNodeGraphic.h
        TreeNodeGraphic.cpp
        Position.h
        Position.cpp
        RowBox.h
        RowBox.cpp
        StateEnum.h
        States.h
        States.cpp
        TextBox.h
        TextBox.cpp
        LinkedListAnimation.h
        LinkedListAnimation.cpp
        HeapAnimation.h
        HeapAnimation.cpp
        HashTableAnimation.cpp
        HashTableAnimation.h
        StackAnimation.h
        StackAnimation.cpp
        Portfolio.h
        Portfolio.cpp)

target_link_libraries(AnimationsPortfolio sfml-graphics sfml-audio)

find_package(SFML 2.5 COMPONENTS graphics audio REQUIRED)
