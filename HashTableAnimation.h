//
// Created by Ryan Takeshita on 6/12/24.
//

#ifndef HASHTABLEANIMATIONFINAL_HASHTABLEANIMATION_H
#define HASHTABLEANIMATIONFINAL_HASHTABLEANIMATION_H
#include "GUIComponent.h"
#include "Button.h"
#include "TextBox.h"
#include "NodeGraphic.h"
#include "RowBox.h"


class HashTableAnimation : public GUIComponent {

private:
    int CAPACITY = 11;

    RowBox indexBoxArray[11];
    float defaultIndexBoxSpacing = 8.0;
    sf::Vector2f defaultFirstBoxPos = {25,15};

    std::vector<std::pair<int, std::string>> hashTable[11];

    std::vector<NodeGraphic> node_graphics[11];

    TextBox keyBox;
    TextBox valueBox;

    Button addButton;
    Button removeButton;


    int hash(int key);



public:
    HashTableAnimation();

    virtual void eventHandler(sf::RenderWindow& window, sf::Event event);
    virtual void update();
    virtual void draw(sf::RenderTarget &window, sf::RenderStates states) const;


};


#endif //HASHTABLEANIMATIONFINAL_HASHTABLEANIMATION_H
