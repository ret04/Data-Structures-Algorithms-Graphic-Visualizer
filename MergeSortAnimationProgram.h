//
// Created by Ryan Takeshita on 5/24/24.
//

#ifndef MERGESORTANIMATION_MERGESORTANIMATIONPROGRAM_H
#define MERGESORTANIMATION_MERGESORTANIMATIONPROGRAM_H
#include <SFML/Graphics.hpp>
#include "DataBar.h"
#include "PositionForMergeSort.h"
#include "MergeSort.h"


class MergeSortAnimationProgram {

    DataBar data[511];

private:
    void initializeData(DataBar data[], sf::RenderWindow &window);
    void updateDataBarGraphic(DataBar data[], sf::RenderWindow &window);
    void drawAllBars(sf::RenderWindow &window);
    void drawBarsInRange(DataBar array[], int range, sf::RenderWindow &window);

    void merge_sort(DataBar data[], int n, sf::RenderWindow& window);
    void merge(DataBar array[], int n1, int n2, sf::RenderWindow& window);

public:
    void run();

};


#endif //MERGESORTANIMATION_MERGESORTANIMATIONPROGRAM_H
