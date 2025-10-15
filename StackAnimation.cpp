

#include "StackAnimation.h"

StackAnimation::StackAnimation() {
    pushText.setPosition({450, 675});
    pushText.setLabel("Data:");

    Position::right(pushText, pushToStackButton, 5.0);
    pushToStackButton.setText("PUSH");
    pushToStackButton.setDefaultColor(sf::Color(35, 109, 235));
    pushToStackButton.setClickColor(sf::Color(157, 186,235));

    Position::right(pushToStackButton, popTheStackButton, 5.0);
    popTheStackButton.setText("POP");
    popTheStackButton.setDefaultColor(sf::Color(35, 109, 235));
    popTheStackButton.setClickColor(sf::Color(157, 186,235));

    warningMessage.setFont(Fonts::getFont(ARIAL));
    warningMessage.setString("Stack Overflow!");
    warningMessage.setFillColor(warningMessageColor);
    warningMessage.setCharacterSize(warningMessageSize);
    warningMessage.setPosition({410, leftWall.getPosition().y + 30});

    leftWall.setSize(defaultWallSize);
    leftWall.setPosition(defaultLeftWallPos);
    leftWall.setFillColor(DefaultWallColor);

    rightWall.setSize(defaultWallSize);
    rightWall.setPosition({leftWall.getPosition().x + 150, leftWall.getPosition().y});
    rightWall.setFillColor(DefaultWallColor);

    bottom.setSize({165,15});
    bottom.setPosition(leftWall.getPosition().x,
                       leftWall.getPosition().y + leftWall.getGlobalBounds().height);
    bottom.setFillColor(DefaultWallColor);

}

void StackAnimation::eventHandler(sf::RenderWindow &window, sf::Event event) {
    pushText.eventHandler(window, event);
    pushToStackButton.eventHandler(window, event);
    if(pushToStackButton.getState(CLICKED)){
        std::string stringToAdd = pushText.getString();
        stack.push_back(stringToAdd);
        box_graphics.emplace_back();
        for(int i = 0; i < stack.size(); i++){
            box_graphics[i].setText(stack[i]);
        }
    }
    popTheStackButton.eventHandler(window, event);
    if(popTheStackButton.getState(CLICKED)){
        if(stack.size() > 0) {
            stack.pop_back();
            box_graphics.pop_back();
            for (int i = 0; i < stack.size(); i++) {
                box_graphics[i].setText(stack[i]);
            }
        }
    }

}

void StackAnimation::update() {
    pushText.update();
    pushToStackButton.update();
    popTheStackButton.update();
    for(int i = 0; i < box_graphics.size(); i++){
        if(i == 0){
            box_graphics[0].setPosition({330,
                                         leftWall.getPosition().y + leftWall.getGlobalBounds().height - 50});
        }
        else if(i > 0 && i <= 6){
            Position::top(box_graphics[i - 1], box_graphics[i], 7.0);
        }
        else if(i == 7){
            box_graphics[i].setFillColor(sf::Color(249,250,9));
            Position::top(box_graphics[i - 1], box_graphics[i], 7.0);
        }
        else if(i == 8){
            box_graphics[i].setFillColor(sf::Color(250,157,9));
            Position::top(box_graphics[i - 1], box_graphics[i], 7.0);
        }
        else if(i >= 9){
            box_graphics[i].setFillColor(sf::Color::Red);
            Position::top(box_graphics[i - 1], box_graphics[i], 7.0);
        }
    }

}

void StackAnimation::draw(sf::RenderTarget &window, sf::RenderStates states) const {
    window.draw(leftWall);
    window.draw(bottom);
    window.draw(rightWall);
    window.draw(pushText);
    window.draw(pushToStackButton);
    window.draw(popTheStackButton);
    for(int i = 0; i < box_graphics.size(); i++){
        window.draw(box_graphics[i]);
    }
    if(stack.size() >= 10){
        window.draw(warningMessage);
    }

}
