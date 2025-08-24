//
//  main.cpp
//  LearningCPP
//
//  Created by Tushar Patil on 19/08/25.
//

#include<iostream>
#include <string>
#include "RecursionEx.hpp"
#include "SortingAlgos.hpp"
using namespace std;

int counter = 0;



int main(int argc, const char * argv[]) {
    vector<int>arr;
    arr.push_back(20);
    arr.push_back(10);
    arr.push_back(23);
    arr.push_back(1);
    arr.push_back(1);
    mergeSort(arr,0,4);
    for(int i = 0; i< arr.size();i++){
        cout << arr[i] << ", ";
    }
    return 0;
}
