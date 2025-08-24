//
//  SortingAlgos.cpp
//  LearningCPP
//
//  Created by Tushar Patil on 24/08/25.
//

#include "SortingAlgos.hpp"
#include<iostream>
#include <vector>
// In context of ascending only
using namespace std;
// Select smallest and place them in the correct position
void selectionSort(vector<int>& arr){
    size_t n = arr.size();
    for(int i = 0;i<n;i++){
        int mini = i;
        for(int j = i;j<n;j++){
            if(arr[j] < arr[mini]){
                mini = j;
            }
        }
        int temp = arr[mini];
        arr[mini] = arr[i];
        arr[i] = temp;
    }
}
void bubbleSort(vector<int>& arr){
    size_t n = arr.size();
    for(int i = 0;i<n;i++){
        bool swapped = false;
        for(int j = 0;j<n-i-1;j++){
            if(arr[j] > arr[j + 1]){
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = true;
            }
        }
        if(swapped == false) break;
    }
}

void insertionSort(vector<int>& arr){
    for(int i = 1;i<arr.size();i++){
        int temp = arr[i];
        int j = i - 1;
        
        while(j >= 0 && arr[j] > temp){
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = temp;
    }
}

void merge(vector<int>& arr, int start, int mid, int end){
    vector<int> temp(end-start + 1);
    int left = start;
    int right = mid + 1;
    int index = 0;
    while(left <= mid && right <= end){
        if(arr[left] <= arr[right]){
            temp[index++] = arr[left++];
        } else {
            temp[index++] = arr[right++];
        }
    }
    
    while(left <= mid){
        temp[index++] = arr[left++];
    }
    while(right <= end){
        temp[index++] = arr[right++];
    }
    
    for(int i = start;i<=end;i++){
        arr[i] = temp[i - start];
    }
}
void mergeSort(vector<int>& arr,int start, int end){
    if(start >= end) return;
    int mid = start + (end - start)/2;
    mergeSort(arr,start,mid);
    mergeSort(arr,mid + 1, end);
    merge(arr,start,mid,end);
}

void quickSort(vector<int>& arr){
    
}

