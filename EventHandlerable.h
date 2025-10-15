//
// Created by Ryan Takeshita on 5/29/24.
//

#ifndef TEXT_BOX_EVENTHANDLERABLE_H
#define TEXT_BOX_EVENTHANDLERABLE_H
#include <SFML/Graphics.hpp>


class EventHandlerable {

public:
    virtual void eventHandler(sf::RenderWindow& window, sf::Event event) = 0;
}

;


#endif //TEXT_BOX_EVENTHANDLERABLE_H
