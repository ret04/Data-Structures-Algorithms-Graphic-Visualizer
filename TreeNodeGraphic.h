//
// Created by Ryan Takeshita on 6/11/24.
//

#ifndef HEAPANIMATIONFINAL_TREENODEGRAPHIC_H
#define HEAPANIMATIONFINAL_TREENODEGRAPHIC_H
#include <SFML/Graphics.hpp>
#include "Fonts.h"
#include "Position.h"


class TreeNodeGraphic : public sf::Drawable {
private:
    sf::CircleShape circle;
    float defaultRadius = 30.0;
    float defaultOutlineThickness = 2.0;
    sf::Color defaultOutlineColor = sf::Color::Black;

    sf::Text dataText;
    unsigned int defaultTextSize = 18;
    sf::Color defaultTextColor = sf::Color::Black;


public:
    TreeNodeGraphic();

    void setPosition(sf::Vector2f pos);
    sf::Vector2f getPosition();


    void setText(const std::string& text);
    std::string getText();

    sf::FloatRect getGlobalBounds() const;
    sf::Vector2f getCenterPosition() const;

    virtual void draw(sf::RenderTarget &window, sf::RenderStates states) const;



};


#endif //HEAPANIMATIONFINAL_TREENODEGRAPHIC_H
