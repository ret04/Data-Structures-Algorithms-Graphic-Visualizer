//
// Created by Ryan Takeshita on 6/12/24.
//

#ifndef HASHTABLEANIMATIONFINAL_ROWBOX_H
#define HASHTABLEANIMATIONFINAL_ROWBOX_H
#include <SFML/Graphics.hpp>
#include "Fonts.h"
#include "Position.h"


class RowBox : public sf::Drawable {

private:
    sf::RectangleShape box;
    sf::Vector2f defaultIndexBoxSize = {50.0, 50.0};
    sf::Color defaultIndexBoxColor = sf::Color(228,127,245);
    float defaultIndexBoxSpacing = 2.0;

    sf::Text indexText;
    sf::Color defaultIndexTextColor = sf::Color::White;
    unsigned int defaultIndexTextSize = 18;


public:

    RowBox();

    void setText(const std::string& labl);
    void setPosition(sf::Vector2f pos);
    sf::FloatRect getGlobalBounds() const;
    void setFillColor(sf::Color color);

    virtual void draw(sf::RenderTarget &window, sf::RenderStates states) const;



};


#endif //HASHTABLEANIMATIONFINAL_ROWBOX_H
