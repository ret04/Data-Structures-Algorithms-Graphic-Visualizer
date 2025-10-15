
#ifndef CALCULATOR_POSITION_CPP
#define CALCULATOR_POSITION_CPP

#include "PositionForMergeSort.h"

template<typename T, typename S>
void PositionForMergeSort::left(const T& constObj, S& obj, float spacing){
    sf::FloatRect cb = constObj.getGlobalBounds();
    sf::FloatRect ob = obj.getGlobalBounds();
    float x = cb.left - spacing - ob.width;
    float y = cb.top;
    obj.setPosition({x,y});
}

template<typename T, typename S>
void PositionForMergeSort::right(const T& constObj, S& obj, float spacing){
    sf::FloatRect cb = constObj.getGlobalBounds();
    sf::FloatRect ob = obj.getGlobalBounds();
    float x = cb.left + spacing + ob.width;
    float y = cb.top;
    obj.setPosition({x,y});
//    float diffInHeight = ob.height - cb.height ;
//    if(diffInHeight < 0){
//        obj.setPosition({obj.getPosition().x, obj.getPosition().y - diffInHeight});
//    }
//    else{
//        obj.setPosition({obj.getPosition().x, obj.getPosition().y + diffInHeight});
//    }
    //obj.setPosition({obj.getPosition().x, obj.getPosition().y - abs(cb.height - ob.height)});
}

template<typename T, typename S>
void PositionForMergeSort::bottom(const T& constObj, S& obj, float spacing){
    sf::FloatRect cb = constObj.getGlobalBounds();
    sf::FloatRect ob = obj.getGlobalBounds();
    float x = cb.getPosition().x;
    float y = cb.getPosition().y + ob.height + spacing;
    obj.setPosition({x,y});
}

template<typename T, typename S>
void PositionForMergeSort::top(const T& constObj, S& obj, float spacing){
    sf::FloatRect cb = constObj.getGlobalBounds();
    sf::FloatRect ob = obj.getGlobalBounds();
    float x = cb.getPosition().x;
    float y = cb.getPosition().y - ob.height - spacing;
    obj.setPosition({x,y});
}

template<typename T>
void PositionForMergeSort::centerText(const T &obj, sf::Text &text)
{
    sf::FloatRect textRect = text.getGlobalBounds();
    sf::FloatRect tRect = obj.getGlobalBounds();
    sf::Vector2f center = {textRect.width/2.0f, textRect.height/2.f};
    sf::Vector2f localBounds = {center.x + text.getLocalBounds().left, center.y + text.getLocalBounds().top};
    sf::Vector2f rounded = {std::round(localBounds.x), std::round(localBounds.y)};
    text.setOrigin(rounded);
    text.setPosition({tRect.left + tRect.width/2, tRect.top + tRect.height/2});

}



#endif