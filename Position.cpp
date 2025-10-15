
#ifndef POSITION_CPP
#define POSITION_CPP

#include "Position.h"

template<typename T, typename S>
void Position::left(const T& constObj, S& obj, float spacing){
    sf::FloatRect cb = constObj.getGlobalBounds();
    sf::FloatRect ob = obj.getGlobalBounds();
    float x = cb.left - spacing - ob.width;
    float y = cb.top;
    obj.setPosition({x,y});
}

template<typename T, typename S>
void Position::right(const T& constObj, S& obj, float spacing){
    sf::FloatRect cb = constObj.getGlobalBounds();
    sf::FloatRect ob = obj.getGlobalBounds();
    float x = cb.left + cb.width + spacing;
    float y = cb.top;
    obj.setPosition({x,y});
}

template<typename T, typename S>
void Position::rightWardText(const T& constObj, S& obj, float spacing){
    sf::FloatRect cb = constObj.getGlobalBounds();
    sf::FloatRect ob = obj.getGlobalBounds();
    float x = cb.left + spacing + ob.width;
    float y = cb.top;
    obj.setPosition({x,y});
}

template<typename T, typename S>
void Position::bottom(const T& constObj, S& obj, float spacing){
    sf::FloatRect cb = constObj.getGlobalBounds();
    sf::FloatRect ob = obj.getGlobalBounds();
    float x = cb.getPosition().x;
    float y = cb.getPosition().y + ob.height + spacing;
    obj.setPosition({x,y});
}

template<typename T, typename S>
void Position::top(const T& constObj, S& obj, float spacing){
    sf::FloatRect cb = constObj.getGlobalBounds();
    sf::FloatRect ob = obj.getGlobalBounds();
    float x = cb.getPosition().x;
    float y = cb.getPosition().y - ob.height - spacing;
    obj.setPosition({x,y});
}

template<typename T, typename S>
void Position::center(const T &constObj, S &obj)
{
    sf::FloatRect cb = constObj.getGlobalBounds();
    sf::FloatRect ob = obj.getGlobalBounds();
    float spaceBetweenY = abs(ob.height - cb.height);
    float spaceBetweenX = abs(ob.width - cb.width);
    float ySpacing = spaceBetweenY / 2;
    float xSpacing = spaceBetweenX / 2;
    sf::Vector2f centerPos = {cb.getPosition().x + xSpacing,
                              cb.getPosition().y + ySpacing};
    obj.setPosition(centerPos);

}

template<typename T, typename S>
void Position::centerRight(const T &constObj, S &obj, float spacing){
    sf::FloatRect cb = constObj.getGlobalBounds();
    sf::FloatRect ob = obj.getGlobalBounds();
    float x = cb.left + cb.width + spacing;
    float y = cb.top + (cb.height / 3);
    obj.setPosition({x,y});
}

template<typename T, typename S>
void Position::centerLeft(const T &constObj, S &obj, float spacing){
    sf::FloatRect cb = constObj.getGlobalBounds();
    sf::FloatRect ob = obj.getGlobalBounds();
    float x = cb.left - spacing - ob.width;
    float y = cb.top + (cb.height / 3);
    obj.setPosition({x,y});
}

template<typename T>
void Position::centerText(const T &obj, sf::Text &text)
{
    sf::FloatRect textRect = text.getGlobalBounds();
    sf::FloatRect tRect = obj.getGlobalBounds();
    sf::Vector2f center = {textRect.width/2.0f, textRect.height/2.f};
    sf::Vector2f localBounds = {center.x + text.getLocalBounds().left, center.y + text.getLocalBounds().top};
    sf::Vector2f rounded = {std::round(localBounds.x), std::round(localBounds.y)};
    text.setOrigin(rounded);
    text.setPosition({(((tRect.left + tRect.width/2) - textRect.width/2)) - (tRect.width / 4)
                             , (tRect.top + tRect.height/2) - (tRect.height/5)});

}

template<typename T, typename S>
void Position::centerTextNew(const T &constObj, S &obj){
    sf::FloatRect cb = constObj.getGlobalBounds();
    sf::FloatRect ob = obj.getGlobalBounds();
    float spaceBetweenY = abs(ob.height - cb.height);
    float spaceBetweenX = abs(ob.width - cb.width);
    float ySpacing = spaceBetweenY / 2;
    float xSpacing = spaceBetweenX / 2;
    sf::Vector2f centerPos = {cb.getPosition().x + xSpacing - (cb.width / 4),
                              cb.getPosition().y + ySpacing - (cb.height/5)};
    obj.setPosition(centerPos);

}

template<typename T, typename S>
void Position::leftBelowBranch(const T& constObj, S& obj, float spacing){
    sf::FloatRect cb = constObj.getGlobalBounds();
    sf::FloatRect ob = obj.getGlobalBounds();
    float xValue = cb.getPosition().x - (2.5 * cb.width);
    float yValue = cb.getPosition().y + (2 * cb.height);
    obj.setPosition({xValue, yValue});

}

template<typename T, typename S>
void Position::rightBelowBranch(const T& constObj, S& obj, float spacing){
    sf::FloatRect cb = constObj.getGlobalBounds();
    sf::FloatRect ob = obj.getGlobalBounds();
    float xValue = cb.getPosition().x + (2.5 * cb.width);
    float yValue = cb.getPosition().y + (2 * cb.height);
    obj.setPosition({xValue, yValue});

}



#endif