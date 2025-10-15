//
// Created by Ryan Takeshita on 5/24/24.
//

#include "MergeSortAnimationProgram.h"

void MergeSortAnimationProgram::initializeData(DataBar data[], sf::RenderWindow &window){
    int randomData;
    float randFloat;
    for(int i = 0; i < 511; i++) {
        randomData = (rand() % (500 - 1 + 1)) + 1;
        randFloat = randomData;
        if (i == 0) {
            data[0].setData(randomData);
            data[0].setSize({2, randFloat});
            data[0].setPosition(0, window.getSize().y - data[0].getData());
            data[0].setFillColor(sf::Color::White);
        } else {
            data[i].setData(randomData);
            data[i].setSize({2, randFloat});
            PositionForMergeSort::right(data[i - 1], data[i], 0);
            data[i].setPosition(data[i].getPosition().x, window.getSize().y - data[i].getData());
            data[i].setFillColor(sf::Color::White);
        }
    }
}

void MergeSortAnimationProgram::updateDataBarGraphic(DataBar data[], sf::RenderWindow &window){
    for(int i = 0; i < 511; i++){
        if(i == 0){
            data[0].setSize({2, float(data[0].getData())});
            data[0].setPosition(0, window.getSize().y - data[0].getData());
            data[0].setFillColor(sf::Color::White);
        }
        else{
            data[i].setSize({2, float(data[i].getData())});
            PositionForMergeSort::right(data[i - 1], data[i], 0);
            data[i].setPosition(data[i].getPosition().x,window.getSize().y - data[i].getData());
            data[i].setFillColor(sf::Color::White);
        }
    }
}

void MergeSortAnimationProgram::drawAllBars(sf::RenderWindow &window){
    for(int i = 0; i < 511; i++){
        window.draw(data[i]);
    }
}

void MergeSortAnimationProgram::drawBarsInRange(DataBar array[], int range, sf::RenderWindow &window){
    for(int i = 0; i < range; i++){
        window.draw(array[i]);
    }
}

void MergeSortAnimationProgram::merge_sort(DataBar data[], int n, sf::RenderWindow& window){
    int n1;
    int n2;
    if(n > 1){
        n1 = n / 2;
        n2 = n - n1;
        merge_sort(data, n1, window);
        merge_sort((data + n1), n2, window);
        merge(data, n1, n2, window);
    }
    window.clear(sf::Color::Black);
    updateDataBarGraphic(this->data, window);
    drawAllBars(window);
    window.display();

}

void MergeSortAnimationProgram::merge(DataBar array[], int n1, int n2, sf::RenderWindow& window){
    DataBar* temp_arr = new DataBar[n1 + n2];
    int temp_pos = 0;
    int first_half_pos = 0;
    int second_half_pos = 0;

    while((first_half_pos < n1) && (second_half_pos < n2)){
        if(array[first_half_pos].getData() < (array + n1)[second_half_pos].getData()){
            temp_arr[temp_pos].setData(array[first_half_pos].getData());
            temp_pos++;
            first_half_pos++;
        }
        else{
            temp_arr[temp_pos].setData((array + n1)[second_half_pos].getData());
            temp_pos++;
            second_half_pos++;
        }
    }
    while(first_half_pos < n1){
        temp_arr[temp_pos].setData(array[first_half_pos].getData());
        temp_pos++;
        first_half_pos++;

    }
    while(second_half_pos < n2){
        temp_arr[temp_pos].setData((array + n1)[second_half_pos].getData());
        temp_pos++;
        second_half_pos++;
    }
    for(int i = 0; i < n1+n2; i++){
//        window.clear(sf::Color::Black);
//        array[i].setFillColor(sf::Color::Red);
        array[i].setData(temp_arr[i].getData());
//        updateDataBarGraphic(this->data, window);
//        drawBarsInRange(array, (n1 +n2), window);
//        window.display();
//        array[i].setFillColor(sf::Color::White);
//        drawAllBars(window);
//        window.display();
    }
    delete [] temp_arr;
}

void MergeSortAnimationProgram::run() {

    sf::RenderWindow window2({1024, 720}, "Merge Sort");
    window2.setFramerateLimit(60);
    bool sorted = false;

    initializeData(data, window2);

    //MergeSort::merge_sort(data, 511);

    //updateDataBarGraphic(data, window);

    while(window2.isOpen()){
        sf::Event event;
        while(window2.pollEvent(event)){
            if(sf::Event::Closed == event.type){
                window2.close();
            }
        }
        window2.clear(sf::Color::Black);
        drawAllBars(window2);
        window2.display();
        if(!sorted){
            merge_sort(data, 511, window2);
            sorted = true;
        }
    }

//    int randomData;
//    float randFloat;
//    DataBar data[511];
//    for(int i = 0; i < 511; i++){
//        randomData = (rand() % ( 500 - 1 + 1)) + 1;
//        randFloat = randomData;
//        if(i == 0){
//            data[0].setData(randomData);
//            data[0].setSize({2, randFloat});
//            data[0].setPosition(0, window.getSize().y - data[0].getData());
//            data[0].setFillColor(sf::Color::White);
//        }
//        else{
//            data[i].setData(randomData);
//            data[i].setSize({2, randFloat});
//            PositionForMergeSort::right(data[i - 1], data[i],0);
//            data[i].setPosition(data[i].getPosition().x,window.getSize().y - data[i].getData());
//            data[i].setFillColor(sf::Color::White);
//        }
    //}

//    MergeSort::merge_sort(data, 511);
//    for(int i = 0; i < 511; i++){
//        if(i == 0){
//            data[0].setSize({2, float(data[0].getData())});
//            data[0].setPosition(0, window.getSize().y - data[0].getData());
//            data[0].setFillColor(sf::Color::White);
//        }
//        else{
//            data[i].setSize({2, float(data[i].getData())});
//            PositionForMergeSort::right(data[i - 1], data[i],0);
//            data[i].setPosition(data[i].getPosition().x,window.getSize().y - data[i].getData());
//            data[i].setFillColor(sf::Color::White);
//        }
//    }
//
}
