//
// Created by Ryan Takeshita on 6/10/24.
//

#include "NodeGraphic.h"

NodeGraphic::NodeGraphic() {
    dataBox.setPosition({450, 300});
    dataBox.setSize(defaultDatBoxSize);
    dataBox.setFillColor(defaultDataBoxColor);

    leftArrowBody.setSize(defaultArrowBodySize);
    leftArrowBody.setFillColor(defaultArrowColor);
    leftArrowBody.setPosition({0,0});
    Position::centerLeft(dataBox, leftArrowBody);

    rightArrowBody.setSize(defaultArrowBodySize);
    rightArrowBody.setFillColor(defaultArrowColor);
    rightArrowBody.setPosition({0,0});
    Position::centerRight(dataBox, rightArrowBody);

    leftArrowHead.setPointCount(3);
    leftArrowHead.setRadius(defaultArrowHeadRadius);
    leftArrowHead.setFillColor(defaultArrowColor);
    leftArrowHead.rotate(-90);
    Position::left(leftArrowBody, leftArrowHead, -5.0);
    leftArrowHead.setPosition({leftArrowHead.getPosition().x,
                               leftArrowHead.getPosition().y + 15});

    rightArrowHead.setPointCount(3);
    rightArrowHead.setRadius(defaultArrowHeadRadius);
    rightArrowHead.setFillColor(defaultArrowColor);
    rightArrowHead.rotate(90);
    Position::right(rightArrowBody, rightArrowHead, 8.0);
    rightArrowHead.setPosition({rightArrowHead.getPosition().x,
                               rightArrowHead.getPosition().y - 5});

    text.setFont(Fonts::getFont(ARIAL));
    text.setFillColor(defaultTextColor);
    text.setCharacterSize(defaultTextSize);
    Position::centerTextNew(dataBox, text);
}

void NodeGraphic::setText(const std::string& strng){
    text.setString(strng);
}

void NodeGraphic::setPosition(sf::Vector2f pos){
    dataBox.setPosition(pos);
    Position::centerRight(dataBox, rightArrowBody);
    Position::centerLeft(dataBox, leftArrowBody);
    Position::left(leftArrowBody, leftArrowHead, -5.0);
    leftArrowHead.setPosition({leftArrowHead.getPosition().x,
                               leftArrowHead.getPosition().y + 15});
    Position::right(rightArrowBody, rightArrowHead, 8.0);
    rightArrowHead.setPosition({rightArrowHead.getPosition().x,
                                rightArrowHead.getPosition().y - 5});
    Position::centerTextNew(dataBox, text);
}

sf::FloatRect NodeGraphic::getGlobalBounds() const{
    return dataBox.getGlobalBounds();
}

void NodeGraphic::draw(sf::RenderTarget &window, sf::RenderStates states) const {
    window.draw(dataBox);
    window.draw(leftArrowBody);
    window.draw(rightArrowBody);
    window.draw(leftArrowHead);
    window.draw(rightArrowHead);
    window.draw(text);

}
