//
// Created by Ryan Takeshita on 6/11/24.
//

#ifndef HEAPANIMATIONFINAL_HEAPANIMATION_H
#define HEAPANIMATIONFINAL_HEAPANIMATION_H
#include "GUIComponent.h"
#include "TextBox.h"
#include "Button.h"
#include "TreeNodeGraphic.h"
#include <vector>
#include <algorithm>


class HeapAnimation : public GUIComponent {

private:

    std::vector<int> heap;

    //vector of tree node graphics
    std::vector<TreeNodeGraphic> tree_node_graphics;

    //Vertex array gets created

    TextBox dataTextBox;

    Button pushToHeapButton;
    Button popTopButton;

    sf::Vector2f defaultNodeStartPosition = {510, 50};



public:
    HeapAnimation();

    virtual void eventHandler(sf::RenderWindow& window, sf::Event event);
    virtual void update();
    virtual void draw(sf::RenderTarget &window, sf::RenderStates states) const;


};


#endif //HEAPANIMATIONFINAL_HEAPANIMATION_H
