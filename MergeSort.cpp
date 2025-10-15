//
// Created by Ryan Takeshita on 5/21/24.
//

#include "MergeSort.h"


void MergeSort::merge_sort(DataBar data[], int n){
    int n1;
    int n2;
    if(n > 1){
        n1 = n / 2;
        n2 = n - n1;
        merge_sort(data, n1);
        merge_sort((data + n1), n2);
        merge(data, n1, n2);
    }
}

void MergeSort::merge(DataBar *array, int n1, int n2) {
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
        array[i].setData(temp_arr[i].getData());
    }
    delete [] temp_arr;
}
