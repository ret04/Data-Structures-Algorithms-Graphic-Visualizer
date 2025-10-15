//
// Created by Ryan Takeshita on 6/12/24.
//

#include "RowBox.h"

RowBox::RowBox() {

    box.setSize(defaultIndexBoxSize);
    box.setFillColor(defaultIndexBoxColor);

    indexText.setFont(Fonts::getFont(ARIAL));
    indexText.setFillColor(defaultIndexTextColor);
    indexText.setCharacterSize(defaultIndexTextSize);

}

void RowBox::setText(const std::string &labl) {
    indexText.setString(labl);
}

void RowBox::setPosition(sf::Vector2f pos) {
    box.setPosition(pos);
    Position::centerTextNew(box, indexText);

}

sf::FloatRect RowBox::getGlobalBounds() const {
    return box.getGlobalBounds();
}

void RowBox::setFillColor(sf::Color color){
    box.setFillColor(color);
}


void RowBox::draw(sf::RenderTarget &window, sf::RenderStates states) const {
    window.draw(box);
    window.draw(indexText);

}
