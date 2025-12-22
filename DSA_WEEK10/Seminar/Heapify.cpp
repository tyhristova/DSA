#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void siftUp(vector<int>& arr, int currentIndex) {
    int parentIndex = (currentIndex - 1) / 2;

    while(currentIndex > 0 && arr[currentIndex] > arr[parentIndex]) {
        swap(arr[currentIndex], arr[parentIndex]);
        currentIndex = parentIndex;
        parentIndex = (currentIndex - 1) / 2;
    }
}

void siftDown(vector<int>& arr, int currentIndex) {
    int largestIndex = currentIndex;
    int leftIndex = currentIndex * 2 + 1;
    int rightIndex = currentIndex * 2 + 2;

    if(leftIndex < arr.size() && arr[leftIndex] > arr[largestIndex]) {
        largestIndex = leftIndex;
    }

    if(rightIndex < arr.size() && arr[rightIndex] > arr[largestIndex]) {
        largestIndex = rightIndex;
    }

    if(largestIndex != currentIndex) {
        swap(arr[currentIndex], arr[largestIndex]);
        siftDown(arr, largestIndex);
    }
}

void builtHeap(vector<int>& arr) {
    for(int i = arr.size(); i >= 0; i--) {
        siftDown(arr, i);
    }
}