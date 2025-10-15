//
// Created by Ryan Takeshita on 5/16/24.
//

#include "TextBox.h"

void TextBox::setupBox(sf::Vector2f backPos, sf::Vector2f backSize){
    back_box.setPosition(backPos);
    back_box.setSize(backSize);
    back_box.setFillColor(back_box_color);

    front_box.setPosition(0,0);
    front_box.setSize({back_box.getSize().x - 5, back_box.getSize().y - 5});
    front_box.setFillColor(front_box_color);
    Position::center(back_box, front_box);

}

void TextBox::setupText(){
    text.setFont(Fonts::getFont(ARIAL));
    text.setPosition({0,0});
    text.setCharacterSize(24);
    text.setFillColor(text_color);
    Position::rightWardText(front_box, text);
}

void TextBox::setupCursor(){
    cursor.setSize({2.0,front_box.getGlobalBounds().height - 5});
    cursor.setPosition({0,0});
    cursor.setFillColor(cursor_color);
    Position::rightWardText(text, cursor, cursor_offset);
}

void TextBox::setupLabel(const std::string& lab){
    label.setFont(Fonts::getFont(ARIAL));
    label.setString(lab);
    label.setPosition({0,0});
    label.setCharacterSize(24);
    label.setFillColor(text_color);
    Position::left(back_box, label, label_offset);
}

TextBox::TextBox(){
    setupBox({300, 300}, default_back_size);
    setupText();
    setupCursor();
    setupLabel("Default:");

}

TextBox::TextBox(sf::Vector2f position){
    setupBox(position, default_back_size);
    setupText();
    setupCursor();
    setupLabel("Default:");

}

TextBox::TextBox(sf::Vector2f position, const std::string& labl){
    setupBox(position, default_back_size);
    setupText();
    setupCursor();
    setupLabel(labl);

}

void TextBox::setPosition(sf::Vector2f position){
    back_box.setPosition(position);
    Position::center(back_box, front_box);
    Position::rightWardText(front_box, text);
    Position::left(back_box, label, label_offset);
}

void TextBox::setLabel(const std::string& labl){
    label.setString(labl);
}

sf::FloatRect TextBox::getGlobalBounds() const{
    return back_box.getGlobalBounds();
}

std::string TextBox::getString(){
    return string;
}

void TextBox::clearString(){
    string = "";
}

void TextBox::eventHandler(sf::RenderWindow& window, sf::Event event){
    if(MouseEvents::isClicked(front_box, window)){
            activated = !activated;
    }
    if(activated){
        if(event.type == sf::Event::KeyPressed){
            if((event.key.scancode == sf::Keyboard::Scan::Backspace) && (!string.empty())){
                string.pop_back();
                std::cout << string << " ";
            }
            else if(event.key.scancode != sf::Keyboard::Scan::Backspace){
                std::string keyPressed = sf::Keyboard::getDescription(event.key.scancode);
                string.append(keyPressed);
                std::cout << string << " ";
            }
        }
    }
}
void TextBox::update(){
    text.setString(string);
    Position::rightWardText(text, cursor, text.getGlobalBounds().width);
}

void TextBox::draw(sf::RenderTarget &window, sf::RenderStates states) const{
    window.draw(back_box);
    window.draw(front_box);
    window.draw(text);
    window.draw(label);
    if(activated){
        window.draw(cursor);
    }
}