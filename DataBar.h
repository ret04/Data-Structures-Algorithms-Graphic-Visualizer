//
// Created by Ryan Takeshita on 5/21/24.
//
#include <SFML/Graphics.hpp>

#ifndef MERGESORTANIMATION_DATABAR_H
#define MERGESORTANIMATION_DATABAR_H


class DataBar : public sf::RectangleShape {

    int data;
    int width = 10;

public:
    DataBar();
    void setData(int data);
    int getData();


};


#endif //MERGESORTANIMATION_DATABAR_H
