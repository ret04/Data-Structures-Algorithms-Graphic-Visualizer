//
// Created by Ryan Takeshita on 6/10/24.
//

#include "LinkedListAnimation.h"


LinkedListAnimation::LinkedListAnimation() {
    textBox.setPosition({450, 675});
    textBox.setLabel("Data:");

    Position::right(textBox, pushBackButton, 5.0);
    pushBackButton.setText("Push Back");
    pushBackButton.setDefaultColor(sf::Color(35, 109, 235));
    pushBackButton.setClickColor(sf::Color(157, 186,235));

    Position::top(pushBackButton, pushFrontButton, 5.0);
    pushFrontButton.setText("Push Front");
    pushFrontButton.setDefaultColor(sf::Color(35, 109, 235));
    pushFrontButton.setClickColor(sf::Color(157, 186,235));

    Position::right(pushBackButton, popBackButton, 5.0);
    popBackButton.setText("Pop Back");
    popBackButton.setDefaultColor(sf::Color(227, 93, 125));
    popBackButton.setClickColor(sf::Color(235, 166,182));

    Position::right(pushFrontButton, popFrontButton, 5.0);
    popFrontButton.setText("Pop Front");
    popFrontButton.setDefaultColor(sf::Color(227, 93, 125));
    popFrontButton.setClickColor(sf::Color(235, 166,182));

}

void LinkedListAnimation::printList(){
    if(!linked_list.empty()){
        for (std::list<std::string>::iterator itr=linked_list.begin(); itr != linked_list.end(); ++itr)
            std::cout << ' ' << *itr;
    }
}

void LinkedListAnimation::eventHandler(sf::RenderWindow &window, sf::Event event) {
    textBox.eventHandler(window, event);

    pushBackButton.eventHandler(window, event);
    if(pushBackButton.getState(CLICKED)){
        std::string dataToPush = textBox.getString();
        linked_list.push_back(dataToPush);
        node_list.emplace_back();

        int counter = 0;
        for (std::list<std::string>::iterator itr=linked_list.begin(); itr != linked_list.end(); ++itr) {
            node_list[counter].setText(*itr);
            counter++;
        }
    }

    pushFrontButton.eventHandler(window, event);
    if(pushFrontButton.getState(CLICKED)){
        std::string dataToPush = textBox.getString();
        linked_list.push_front(dataToPush);
        node_list.emplace_back();

        int counter = 0;
        for (std::list<std::string>::iterator itr=linked_list.begin(); itr != linked_list.end(); ++itr) {
            node_list[counter].setText(*itr);
            counter++;
        }
    }

    popFrontButton.eventHandler(window, event);
    if(popFrontButton.getState(CLICKED)){
        if(!linked_list.empty()){
            linked_list.pop_front();
            node_list.pop_back();
            int counter = 0;
            for (std::list<std::string>::iterator itr=linked_list.begin(); itr != linked_list.end(); ++itr) {
                node_list[counter].setText(*itr);
                counter++;
            }
        }
    }

    popBackButton.eventHandler(window, event);
    if(popBackButton.getState(CLICKED)){
        if(!linked_list.empty()){
            linked_list.pop_back();
            node_list.pop_back();
            int counter = 0;
            for (std::list<std::string>::iterator itr=linked_list.begin(); itr != linked_list.end(); ++itr) {
                node_list[counter].setText(*itr);
                counter++;
            }
        }
    }

}

void LinkedListAnimation::update() {
    textBox.update();
    pushBackButton.update();
    pushFrontButton.update();
    popFrontButton.update();
    popBackButton.update();
    if(!linked_list.empty()){
        for(int i = 0; i < node_list.size(); i++){
            if(i == 0){
                node_list[0].setPosition(nodeStartPosition);
            }
            else{
                Position::right(node_list[i-1], node_list[i], nodeDefaultSpacing);
            }
        }
    }


}

void LinkedListAnimation::draw(sf::RenderTarget &window, sf::RenderStates states) const {
    window.draw(pushBackButton);
    window.draw(pushFrontButton);
    window.draw(popFrontButton);
    window.draw(popBackButton);
    window.draw(textBox);
    for(int i = 0; i < node_list.size(); i++){
        window.draw(node_list[i]);
    }

}
