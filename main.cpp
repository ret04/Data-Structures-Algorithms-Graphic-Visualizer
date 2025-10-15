#include <iostream>
#include "MergeSortAnimationProgram.h"
#include "LinkedListAnimation.h"
#include "HeapAnimation.h"
#include "HashTableAnimation.h"
#include "StackAnimation.h"
#include "Portfolio.h"

int main() {
    sf::RenderWindow window({1024, 720, 32},
                            "Data Structures Animation Portfolio");
    window.setFramerateLimit(30);

    TextBox directory;
    directory.setPosition({5, 675});
    Button goButton;
    goButton.setText("GO");
    goButton.setSize({100, 35});
    goButton.setDefaultColor(sf::Color(61, 196, 101));
    goButton.setClickColor(sf::Color(87, 217, 125));
    Position::right(directory, goButton, 5.0);

    LinkedListAnimation linkedListAnimation;
    HeapAnimation heapAnimation;
    HashTableAnimation hashTableAnimation;
    StackAnimation stackAnimation;

    Portfolio animations;
    int programID = 1;
    animations.loadProgram(linkedListAnimation);
    animations.loadProgram(heapAnimation);
    animations.loadProgram(hashTableAnimation);
    animations.loadProgram(stackAnimation);


    while(window.isOpen()){
        sf::Event event;
        while(window.pollEvent(event)){
            if(sf::Event::Closed == event.type){
                window.close();
            }
            directory.eventHandler(window, event);
            (animations.getProgram(programID))->eventHandler(window, event);
            directory.update();
            (animations.getProgram(programID))->update();
            goButton.eventHandler(window, event);
            if(goButton.getState(CLICKED)){
                if(directory.getString() == "LIST"){
                    programID = 0;
                }
                else if(directory.getString() == "HEAP"){
                    programID = 1;
                }
                else if(directory.getString() == "MAP"){
                    programID = 2;
                }
                else if(directory.getString() == "STACK"){
                    programID = 3;
                }
            }
            goButton.update();
        }
        window.clear(sf::Color(180, 248,255));
        window.draw(directory);
        window.draw(goButton);
        window.draw(*animations.getProgram(programID));
        window.display();
    }

    if(!window.isOpen()){
        MergeSortAnimationProgram mergeSort;
        mergeSort.run();
    }

}
