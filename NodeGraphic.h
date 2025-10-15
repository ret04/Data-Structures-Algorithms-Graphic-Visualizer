//
// Created by Ryan Takeshita on 6/10/24.
//

#ifndef NODEGRAPHIC_NODEGRAPHIC_H
#define NODEGRAPHIC_NODEGRAPHIC_H
#include <SFML/Graphics.hpp>
#include "Position.h"
#include "Fonts.h"

class NodeGraphic : public sf::Drawable {

private:
    sf::RectangleShape dataBox;
    sf::Vector2f defaultDatBoxSize = {55,55};
    sf::Color defaultDataBoxColor = sf::Color::Black;

    sf::RectangleShape leftArrowBody;
    sf::RectangleShape rightArrowBody;
    sf::Vector2f defaultArrowBodySize = {25,10};
    sf::Color defaultArrowColor = sf::Color::White;

    sf::CircleShape leftArrowHead;
    sf::CircleShape rightArrowHead;
    float defaultArrowHeadRadius = 10.0;

    sf::Text text;
    unsigned int defaultTextSize = 20;
    sf::Color defaultTextColor = sf::Color::White;


public:

    NodeGraphic();

    void setText(const std::string& strng);
    void setPosition(sf::Vector2f pos);
    sf::FloatRect getGlobalBounds() const;

    virtual void draw(sf::RenderTarget &window, sf::RenderStates states) const;

};


#endif //NODEGRAPHIC_NODEGRAPHIC_H
