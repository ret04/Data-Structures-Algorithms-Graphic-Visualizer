//
// Created by Ryan Takeshita on 6/11/24.
//

#include "TreeNodeGraphic.h"

TreeNodeGraphic::TreeNodeGraphic() {
    circle.setRadius(defaultRadius);
    circle.setOutlineThickness(defaultOutlineThickness);
    circle.setOutlineColor(defaultOutlineColor);

    dataText.setFont(Fonts::getFont(ARIAL));
    dataText.setFillColor(defaultTextColor);
    dataText.setCharacterSize(defaultTextSize);
    Position::centerTextNew(circle, dataText);


}

void TreeNodeGraphic::setPosition(sf::Vector2f pos) {
    circle.setPosition(pos);
    Position::centerTextNew(circle, dataText);

}

sf::Vector2f TreeNodeGraphic::getPosition(){
    return circle.getPosition();
}

void TreeNodeGraphic::setText(const std::string& text){
    dataText.setString(text);
}

std::string TreeNodeGraphic::getText(){
    return dataText.getString();
}

sf::FloatRect TreeNodeGraphic::getGlobalBounds() const {
    return circle.getGlobalBounds();
}

sf::Vector2f TreeNodeGraphic::getCenterPosition() const {
    return {circle.getPosition().x + (circle.getGlobalBounds().width / 2),
            circle.getPosition().y + (circle.getGlobalBounds().height / 2)};
}

void TreeNodeGraphic::draw(sf::RenderTarget &window, sf::RenderStates states) const{
    window.draw(circle);
    window.draw(dataText);
}
