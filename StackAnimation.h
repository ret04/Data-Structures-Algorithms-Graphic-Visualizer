

#ifndef STACKANIMATION_STACKANIMATION_H
#define STACKANIMATION_STACKANIMATION_H
#include <SFML/Graphics.hpp>
#include "GUIComponent.h"
#include "RowBox.h"
#include "Button.h"
#include "TextBox.h"


class StackAnimation : public GUIComponent {

private:
    std::vector<std::string> stack;

    std::vector<RowBox> box_graphics;

    //stack structure
    sf::RectangleShape leftWall;
    sf::Vector2f defaultLeftWallPos = {270, 100};
    sf::RectangleShape rightWall;
    sf::Vector2f defaultWallSize = {15, 500};
    sf::RectangleShape bottom;
    sf::Vector2f defaultBottomSize = {250, 15};
    sf::Color DefaultWallColor = sf::Color::Black;

    TextBox pushText;

    Button pushToStackButton;
    Button popTheStackButton;

    sf::Text warningMessage;
    unsigned int warningMessageSize = 35;
    sf::Color warningMessageColor = sf::Color(184,0,0);



public:

    StackAnimation();

    virtual void eventHandler(sf::RenderWindow& window, sf::Event event);
    virtual void update();
    virtual void draw(sf::RenderTarget &window, sf::RenderStates states) const;

};


#endif //STACKANIMATION_STACKANIMATION_H
