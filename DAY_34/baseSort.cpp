#include <bits/stdc++.h>
using namespace std;

//bubblesort
void bubbleSort(int A[], int n) {
    for(int i=0; i < n; i++){
        for(int j=0; j < n-i-2; j++){
            if(A[j] > A[j+1]) swap(A[j], A[j+1]);
        }
    }
}

//insertionsort
void insertionSort(int a[], int n){
    for(int i=1; i < n; i++){
        int key = a[i];
        int j = i-1;
        while(j >=0 && a[j] > key){
            a[j+1] = a[j];
            j--;
        }
        a[j+1] = key
    }
}

//selectionsort
void selectionSort(int a[], int n){
    for (int i=0; i < n; i++){
        int minIndex = i;
        for(int j = i +1; j < n; j++){
            if(a[j] > arr[minIndex]) minIndex = j;
        }
        swap(a[j], minIndex);
    }
}

//mergeSort

void mergeSort(int a[], int s, int end){
    if(s < e) {
        int mid = (s + e) /2;
        mergeSort(a, s, mid);
        mergeSort(a, mid + 1, e);
        merge(a, s, mid, e);
    }
}

void merge(int a, int s, int m, int e){
    int i = s;
    int j = mid + 1;
    int k = 0;

    int size = e - s + 1;
    int *temp = new int[size];

    while(i <= mid && j<=e){
        if(a[i] <= a[j])
            temp[k++] = a[i++];
        else 
            temp[k++] = a[j++];
        
    }

    while(j <= e) temp[k++] = a[j++];
    while(i <= mid) temp[k++] = a[i++];

    for(int p=0; p < k; p++){
        a[s+p] = temp[p];
    }
}

//quicksort

void quickSort(int a, int s, int e){
    if(s < e){
        int mid = partitionArr(a, s, e);
        quickSort(a, s, mid - 1);
        quickSort(a, mid + 1, e);
    }
}

void partitionArr(int a, int s, int e){
    int pivot = a[e];
    int i = s - 1;

    for(int j = s; j < e; j++){
        if(a[j] < pivot){
            i++;
            swap(a[i], a[j]);
        }
    }

    swap(a[i + 1], a[e]);
}