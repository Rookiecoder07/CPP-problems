// #include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){

    int arr[]= {1,2,3,4,5};
    int n = sizeof(arr)/sizeof(arr[0]);
     cout<<"Array elements :";
    for(int i = 0; i<n; i++){
        cout<< arr[i] << " ";
        
    }
    reverse(arr,arr+n);
    cout << "\nReversed array:";
    for(int i =0; i<n; i++){
        cout << arr[i] << " ";
    }
}