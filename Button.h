//
// Created by Ryan Takeshita on 6/10/24.
//

#ifndef LINKEDLISTANIMATION_BUTTON_H
#define LINKEDLISTANIMATION_BUTTON_H
#include "GUIComponent.h"
#include "States.h"
#include "Fonts.h"
#include "MouseEvents.h"
#include "Position.h"


class Button : public GUIComponent, public States {

private:

    sf::RectangleShape button;
    sf::Vector2f defaultButtonSize = {120, 30};

    sf::Color defaultColor;
    sf::Color clickColor;

    sf::Text buttonText;
    sf::Color defaultTextColor = sf::Color::White;
    unsigned int defaultTextSize = 18;

public:
    Button();

    void setText(const std::string& labl);
    void setPosition(sf::Vector2f pos);
    void setDefaultColor(sf::Color color);
    void setClickColor(sf::Color color);
    void setSize(sf::Vector2f size);

    sf::FloatRect getGlobalBounds() const;

    virtual void eventHandler(sf::RenderWindow& window, sf::Event event);
    virtual void update();
    virtual void draw(sf::RenderTarget &window, sf::RenderStates states) const;




};


#endif //LINKEDLISTANIMATION_BUTTON_H
