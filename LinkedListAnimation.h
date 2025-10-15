//
// Created by Ryan Takeshita on 6/10/24.
//

#ifndef LINKEDLISTANIMATION_LINKEDLISTANIMATION_H
#define LINKEDLISTANIMATION_LINKEDLISTANIMATION_H
#include "GUIComponent.h"
#include "TextBox.h"
#include "Button.h"
#include "NodeGraphic.h"
#include <list>
#include <vector>


class LinkedListAnimation : public GUIComponent {

private:
    //linked list data structure
    std::list<std::string> linked_list;

    //vector of node graphics
    std::vector<NodeGraphic> node_list;


    TextBox textBox;

    Button pushBackButton;
    Button pushFrontButton;
    Button popBackButton;
    Button popFrontButton;

    //remove button

    sf::Vector2f nodeStartPosition = {75,350};
    float nodeDefaultSpacing = 70.0;

public:

    LinkedListAnimation();

    void printList();

    virtual void eventHandler(sf::RenderWindow& window, sf::Event event);
    virtual void update();
    virtual void draw(sf::RenderTarget &window, sf::RenderStates states) const;

};


#endif //LINKEDLISTANIMATION_LINKEDLISTANIMATION_H
