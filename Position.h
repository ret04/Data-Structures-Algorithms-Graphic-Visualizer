
#ifndef POSITION_H
#define POSITION_H

#include <SFML/Graphics.hpp>
#include <cmath>

class Position {

public:

    template<typename T, typename S>
    static void left(const T& constObj, S& obj, float spacing = 0);

    template<typename T, typename S>
    static void right(const T& constObj, S& obj, float spacing = 0);

    template<typename T, typename S>
    static void rightWardText(const T& constObj, S& obj, float spacing = 0);

    template<typename T, typename S>
    static void bottom(const T& constObj, S& obj, float spacing = 0);

    template<typename T, typename S>
    static void top(const T& constObj, S& obj, float spacing = 0);

    template<typename T, typename S>
    static void center(const T &constObj, S &obj);

    template<typename T, typename S>
    static void centerRight(const T &constObj, S &obj, float spacing = 0);

    template<typename T, typename S>
    static void centerLeft(const T &constObj, S &obj, float spacing = 0);

    template<typename T>
    static void centerText(const T &obj, sf::Text &text);

    template<typename T, typename S>
    static void centerTextNew(const T &constObj, S &obj);

    template<typename T, typename S>
    static void leftBelowBranch(const T& constObj, S& obj, float spacing = 0);

    template<typename T, typename S>
    static void rightBelowBranch(const T& constObj, S& obj, float spacing = 0);

    //TODO right, top, bottom, center, and we'll get CenterText

};

#include "Position.cpp"
#endif //POSITION_H
