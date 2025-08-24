//
//  RecursionEx.cpp
//  LearningCPP
//
//  Created by Tushar Patil on 23/08/25.
//

#include "RecursionEx.hpp"
#include <iostream>
#include <string>

using namespace std;
// print name
void printName(int i, int n){
    if (i>n){
        return;
    }
    cout << "Tushar" << endl;
    printName(i + 1, n);
}
void reverseBacktrack(int i, int n){
    if(i == n){
        return;
    }
    reverseBacktrack(i + 1, n);
    cout << "Tushar " << i << endl;
}
void sumOfFirstNNumbers(int i, int n){
    
}

int fact(int n){
    if(n < 1) {
        return 1;
    }
    return n * fact(n - 1);
}

void reverseArray(int arr[],int left,int right){
    if(left >= right){return;}
    int temp = arr[left];
    arr[left] = arr[right];
    arr[right] = temp;
    reverseArray(arr, left + 1, right - 1);
}
bool palindrome(std::string s, int i){
    if(i >= s.size()/2){
        return true;
    }
    if(s[i] != s[s.size() - i - 1]){
        return false;
    }
    return palindrome(s, i + 1);
}
