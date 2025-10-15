//
// Created by Ryan Takeshita on 5/29/24.
//

#ifndef TEXT_BOX_GUICOMPONENT_H
#define TEXT_BOX_GUICOMPONENT_H
#include <SFML/Graphics.hpp>
#include "EventHandlerable.h"
#include "Updatable.h"


class GUIComponent : public sf::Drawable, public EventHandlerable,
                     public Updatable{

};


#endif //TEXT_BOX_GUICOMPONENT_H
