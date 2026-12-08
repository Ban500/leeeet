//
//  main.cpp
//  Quicksort
//
//  Created by Thitima Srivatanakul on 12/3/18.
//  Copyright © 2018 Thitima Srivatanakul. All rights reserved.
//

#include <iostream>
#include <vector>
using namespace std;

void displayVector(const vector<int> & vec){
    for(int i=0 ; i< vec.size(); i++){
        cout <<  vec.at(i) << " ";
    }
    cout << endl;
}


int Partition(vector<int> &numbers, int lowIndex, int highIndex) {
    int temp, midpoint, pivot;
    midpoint = lowIndex + (highIndex - lowIndex) / 2;
    pivot = numbers.at(midpoint);
    bool done;

    while (!done) {
        while (numbers.at(lowIndex) < pivot) {
            lowIndex++;
        }

         while (numbers.at(highIndex) > pivot) {
            highIndex--;
        }

        if (lowIndex >= highIndex) {
            done = true;
        } else {
            temp = numbers.at(lowIndex);
            numbers.at(lowIndex) = numbers.at(highIndex);
            numbers.at(highIndex) = temp;

            highIndex--;
            lowIndex++;
        }
    }

    return highIndex;
    
}

void quicksort(vector<int> & numbers, int lowIndex, int highIndex){
    int lowEndIndex;
    if (lowIndex >= highIndex){
      return;
    }
    lowEndIndex = Partition(numbers, lowIndex, highIndex);
    quicksort(numbers, lowIndex, lowEndIndex);
    quicksort(numbers, lowEndIndex + 1, highIndex);
}


int main() {

    vector<int> myVec {3,2,1,4, 7, 0};//{8, 1, 4, 9, 0, 3, 5, 2, 7, 6}; //{3,2, 5, 9, 4, 7, 8, 10, 17, 11, 1, 13, 34, 100, 32, 27, 29, 55, 68, 43, 31};{45, 23, 12, 68, 84, 52, 25, 77, 92, 50};//
    cout << "UNSORTED : " << endl;
    displayVector(myVec);
    quicksort(myVec, 0, (int)myVec.size()-1);
    cout << "SORTED : " << endl;
    displayVector(myVec);
    cout <<endl;

    myVec ={45, 23, 12, 68, 50, 52, 25, 77, 92, 84};
    cout << "UNSORTED : " << endl;
    displayVector(myVec);
    quicksort(myVec, 0, (int)myVec.size()-1);
    cout << "SORTED : " << endl;
    displayVector(myVec);
    cout << endl;

    myVec ={8, 1, 4, 9, 0, 3, 5, 2, 7, 6};
    cout << "UNSORTED : " << endl;
    displayVector(myVec);
    quicksort(myVec, 0, (int)myVec.size()-1);
    cout << "SORTED : " << endl;
    displayVector(myVec);
    cout << endl;

    myVec = {3,2, 5, 9, 4, 7, 8, 13, 10, 17, 11, 1, 13, 34, 100, 32, 27, 29, 55, 68, 43, 31};
    cout << "UNSORTED : " << endl;
    displayVector(myVec);
    quicksort(myVec, 0, (int)myVec.size()-1);
    cout << "SORTED : " << endl;
    displayVector(myVec);
    cout << endl;    

    return 0;
}