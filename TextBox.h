//
// Created by Ryan Takeshita on 5/16/24.
//

#ifndef TEXT_BOX_TEXTBOX_H
#define TEXT_BOX_TEXTBOX_H
#include <iostream>
#include <SFML/Graphics.hpp>
#include "GUIComponent.h"
#include "MouseEvents.cpp"
#include "Position.h"
#include "States.h"
#include "Fonts.h"

class TextBox : public GUIComponent, public States {

private:
    bool activated = false;

    std::string string;

    sf::Text text;
    sf::Color text_color = sf::Color::Black;

    sf::RectangleShape front_box;
    sf::Color front_box_color = sf::Color(197, 241, 252);

    sf::RectangleShape back_box;
    sf::Color back_box_color = sf::Color::Black;
    sf::Vector2f default_back_size = {150, 40};

    sf::RectangleShape cursor;
    sf::Color cursor_color = sf::Color::Black;
    float cursor_offset = 7.0;

    sf::Text label;
    sf::Color label_color = sf::Color::Black;
    float label_offset = 10.0;

    void setupBox(sf::Vector2f backPos, sf::Vector2f backSize);
    void setupText();
    void setupCursor();
    void setupLabel(const std::string& lab);

public:

    TextBox();
    TextBox(sf::Vector2f position);
    TextBox(sf::Vector2f position, const std::string& labl);

    void setPosition(sf::Vector2f position);
    void setLabel(const std::string& labl);
    sf::FloatRect getGlobalBounds() const;

    std::string getString();
    void clearString();

    virtual void eventHandler(sf::RenderWindow& window, sf::Event event);
    virtual void update();
    virtual void draw(sf::RenderTarget &window, sf::RenderStates states) const;




};


#endif //TEXT_BOX_TEXTBOX_H
