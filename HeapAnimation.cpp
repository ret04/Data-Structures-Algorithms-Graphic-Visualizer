//
// Created by Ryan Takeshita on 6/11/24.
//

#include "HeapAnimation.h"

HeapAnimation::HeapAnimation() {
    dataTextBox.setPosition({450, 675});
    dataTextBox.setLabel("Data:");

    Position::right(dataTextBox, pushToHeapButton, 5.0);
    pushToHeapButton.setText("Push Heap");
    pushToHeapButton.setDefaultColor(sf::Color(35, 109, 235));
    pushToHeapButton.setClickColor(sf::Color(157, 186,235));

    Position::right(pushToHeapButton, popTopButton, 5.0);
    popTopButton.setText("Pop Heap");
    popTopButton.setDefaultColor(sf::Color(227, 93, 125));
    popTopButton.setClickColor(sf::Color(235, 166,182));

}

void HeapAnimation::eventHandler(sf::RenderWindow &window, sf::Event event) {
    dataTextBox.eventHandler(window, event);
    pushToHeapButton.eventHandler(window, event);
    if(pushToHeapButton.getState(CLICKED)){
        int intToAdd = std::stoi(dataTextBox.getString());
        if(heap.empty()){
            heap.push_back(intToAdd);
            std::cout << intToAdd << " ";
            tree_node_graphics.emplace_back();

            std::string stringOfData = std::to_string(heap[0]);
            tree_node_graphics[0].setText(stringOfData);

        }
        else{
            heap.push_back(intToAdd);
            std::make_heap(heap.begin(), heap.end());
            std::cout << intToAdd << " ";
            tree_node_graphics.emplace_back();

            for(int i = 0; i < heap.size(); i++){
                std::string stringOfData = std::to_string(heap[i]);
                tree_node_graphics[i].setText(stringOfData);
            }
        }
    }

    popTopButton.eventHandler(window, event);
    if(!heap.empty()){
        if(popTopButton.getState(CLICKED)){
            std::pop_heap(heap.begin(), heap.end());
            tree_node_graphics.pop_back();
            heap.pop_back();
        }

        for(int i = 0; i < heap.size(); i++){
            std::string stringOfData = std::to_string(heap[i]);
            tree_node_graphics[i].setText(stringOfData);
        }
    }



}

void HeapAnimation::update() {
    dataTextBox.update();
    pushToHeapButton.update();
    popTopButton.update();
    if(!heap.empty()){
        if(heap.size() <= 4) {
            tree_node_graphics[0].setPosition(defaultNodeStartPosition);
            if (heap.size() > 1) {
                for (int i = 0; i < tree_node_graphics.size(); i++) {
                    int leftChildIndex = (2 * i) + 1;
                    int rightChildIndex = (2 * i) + 2;
                    if (heap.size() > leftChildIndex) {
                        Position::leftBelowBranch(tree_node_graphics[i], tree_node_graphics[leftChildIndex]);
                    }
                    if (heap.size() > rightChildIndex) {
                        Position::rightBelowBranch(tree_node_graphics[i], tree_node_graphics[rightChildIndex]);
                    }
                    if (heap.size() == 5) {
                        tree_node_graphics[1].setPosition({tree_node_graphics[1].getPosition().x - 60,
                                                           tree_node_graphics[1].getPosition().y});
                        tree_node_graphics[2].setPosition({tree_node_graphics[1].getPosition().x + 60,
                                                           tree_node_graphics[1].getPosition().y});
                    }
                }
            }
        }
        else{
            tree_node_graphics[0].setPosition(defaultNodeStartPosition);
            Position::leftBelowBranch(tree_node_graphics[0], tree_node_graphics[1]);
            Position::rightBelowBranch(tree_node_graphics[0], tree_node_graphics[2]);
            tree_node_graphics[1].setPosition({tree_node_graphics[1].getPosition().x - 40,
                                               tree_node_graphics[1].getPosition().y});
            tree_node_graphics[2].setPosition({tree_node_graphics[2].getPosition().x + 40,
                                               tree_node_graphics[2].getPosition().y});
            if (heap.size() > 1) {
                for (int i = 1; i < tree_node_graphics.size(); i++) {
                    int leftChildIndex = (2 * i) + 1;
                    int rightChildIndex = (2 * i) + 2;
                    if (heap.size() > leftChildIndex) {
                        Position::leftBelowBranch(tree_node_graphics[i], tree_node_graphics[leftChildIndex]);
                    }
                    if (heap.size() > rightChildIndex) {
                        Position::rightBelowBranch(tree_node_graphics[i], tree_node_graphics[rightChildIndex]);
                    }
                }
            }
        }
//            if(i == 0){
//                tree_node_graphics[0].setPosition(defaultNodeStartPosition);
//                if(heap.size() >= 2){
//                    int leftChildIndex = (2 * 0) + 1;
//                    Position::leftBelowBranch(tree_node_graphics[0], tree_node_graphics[leftChildIndex]);
//
//                    if(heap.size() >= 3){
//                        int rightChildIndex = (2 * 0) + 2;
//                        Position::rightBelowBranch(tree_node_graphics[0], tree_node_graphics[rightChildIndex]);
//                    }
//                }
//            }
    }

}

void HeapAnimation::draw(sf::RenderTarget &window, sf::RenderStates states) const {
    window.draw(pushToHeapButton);
    window.draw(popTopButton);
    window.draw(dataTextBox);
    if(heap.size() > 1){
        int VertexArraySize = (heap.size() -1) * 2 ;
        sf::VertexArray lines(sf::Lines, VertexArraySize);
        for(int i = (tree_node_graphics.size() - 1); i > 0 ; i--){
            lines.append(sf::Vertex(tree_node_graphics[i].getCenterPosition(), sf::Color::Black));
            lines.append(sf::Vertex(tree_node_graphics[(i - 1)/2].getCenterPosition(), sf::Color::Black));
        }
        window.draw(lines);
        lines.clear();
    }
//    if(heap.size() > 1){
//        int VertexArraySize = heap.size();
//        sf::Vertex vertexArray[VertexArraySize];
//        vertexArray[0].position = tree_node_graphics[0].getCenterPosition();
//        for(int i = 1; i < VertexArraySize; i++){
//            vertexArray[i].position = tree_node_graphics[1].getCenterPosition();
//            vertexArray[i].color = sf::Color::Black;
//        }
//        if(VertexArraySize % 2 == 0){
//            window.draw(vertexArray,VertexArraySize, sf::Lines);
//        }
//    }

    for(int i = 0; i < tree_node_graphics.size(); i++){
        window.draw(tree_node_graphics[i]);
    }

}
