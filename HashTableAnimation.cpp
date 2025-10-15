//
// Created by Ryan Takeshita on 6/12/24.
//

#include "HashTableAnimation.h"

int HashTableAnimation::hash(int key) {
    return key % 11;

}

HashTableAnimation::HashTableAnimation() {
    valueBox.setPosition({450, 690});
    valueBox.setLabel("Value:");

    Position::top(valueBox, keyBox, 5.0);
    keyBox.setLabel("Key:");

    Position::right(valueBox, addButton, 5.0);
    addButton.setText("Add");
    addButton.setDefaultColor(sf::Color(35, 109, 235));
    addButton.setClickColor(sf::Color(157, 186,235));

    Position::right(addButton, removeButton, 5.0);
    removeButton.setText("Remove");
    removeButton.setDefaultColor(sf::Color(227, 93, 125));
    removeButton.setClickColor(sf::Color(235, 166,182));

    for(int i = 0; i < 11; i++){
        if(i == 0){
            indexBoxArray[i].setPosition(defaultFirstBoxPos);
            std::string intAsText = std::to_string(i);
            indexBoxArray[i].setText(intAsText);
        }
        else{
            std::string intAsText = std::to_string(i);
            indexBoxArray[i].setText(intAsText);
            Position::bottom(indexBoxArray[i-1], indexBoxArray[i], defaultIndexBoxSpacing);
        }
    }


}

void HashTableAnimation::eventHandler(sf::RenderWindow &window, sf::Event event) {
    keyBox.eventHandler(window, event);
    valueBox.eventHandler(window, event);
    addButton.eventHandler(window, event);
    if(addButton.getState(CLICKED)){
        int keyForPair = std::stoi(keyBox.getString());
        std::string stringForPair = valueBox.getString();
        int hashValue = hash(keyForPair);

        hashTable[hashValue].emplace_back(keyForPair, stringForPair);
        node_graphics[hashValue].emplace_back();

        std::sort(hashTable[hashValue].begin(),hashTable[hashValue].end());

        for(int i = 0; i < node_graphics[hashValue].size(); i++){
            node_graphics[hashValue][i].setText(hashTable[hashValue][i].second);
        }
    }
    removeButton.eventHandler(window, event);
    if(removeButton.getState(CLICKED)){
        int keyForPair = std::stoi(keyBox.getString());
        std::string stringForPair = valueBox.getString();
        int hashValue = hash(keyForPair);
        bool found = false;
        int index = 0;
        while(!found || index < hashTable[hashValue].size()){
            if(hashTable[hashValue][index].first == keyForPair){
                std::swap(hashTable[hashValue][index], hashTable[hashValue].back());
                hashTable[hashValue].pop_back();
                node_graphics[hashValue].pop_back();
                std::sort(hashTable[hashValue].begin(),hashTable[hashValue].end());
                found = true;
            }
            else{
                index++;
            }
        }
        for(int i = 0; i < node_graphics[hashValue].size(); i++){
            node_graphics[hashValue][i].setText(hashTable[hashValue][i].second);
        }
    }

}

void HashTableAnimation::update() {
    keyBox.update();
    valueBox.update();
    addButton.update();
    removeButton.update();
    for(int i = 0; i < 11; i++){
        for(int j = 0; j < node_graphics[i].size(); j++){
            if(j == 0){
                Position::right(indexBoxArray[i], node_graphics[i][j], 40.0);
            }
            else{
                Position::right(node_graphics[i][j-1],node_graphics[i][j], 70.0);
            }
        }
    }

}

void HashTableAnimation::draw(sf::RenderTarget &window, sf::RenderStates states) const {
    window.draw(addButton);
    window.draw(removeButton);
    window.draw(keyBox);
    window.draw(valueBox);
    for(int i = 0; i < 11; i++){
        window.draw(indexBoxArray[i]);
    }
    for(int i = 0; i < 11; i++) {
        for (int j = 0; j < node_graphics[i].size(); j++) {
            window.draw(node_graphics[i][j]);
        }
    }

}
