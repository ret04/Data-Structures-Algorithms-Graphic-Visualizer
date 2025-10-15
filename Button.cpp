//
// Created by Ryan Takeshita on 6/10/24.
//

#include "Button.h"

Button::Button() {
    button.setSize(defaultButtonSize);

    buttonText.setFont(Fonts::getFont(ARIAL));
    buttonText.setCharacterSize(defaultTextSize);
    buttonText.setFillColor(defaultTextColor);
    Position::centerTextNew(button, buttonText);

}

void Button::setText(const std::string& labl) {
    buttonText.setString(labl);
}

void Button::setPosition(sf::Vector2f pos) {
    button.setPosition(pos);
    Position::centerTextNew(button, buttonText);
}

void Button::setDefaultColor(sf::Color color){
    defaultColor = color;
}

void Button::setClickColor(sf::Color color){
    clickColor = color;
}

void Button::setSize(sf::Vector2f size){
    button.setSize(size);
}

sf::FloatRect Button::getGlobalBounds() const{
    return button.getGlobalBounds();
}

void Button::eventHandler(sf::RenderWindow &window, sf::Event event) {
    if(MouseEvents::isClicked(button, window)){
        enableState(CLICKED);
    }
    else{
        disableState(CLICKED);
    }

}

void Button::update() {
    if(getState(CLICKED)){
        button.setFillColor(clickColor);
    }
    else{
        button.setFillColor(defaultColor);
    }

}

void Button::draw(sf::RenderTarget &window, sf::RenderStates states) const {
    window.draw(button);
    window.draw(buttonText);

}
