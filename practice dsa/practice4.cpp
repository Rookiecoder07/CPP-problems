#include <bits/stdc++.h>
using namespace std;

int Binarysearch(int arr[],int target,int start,int end){
    if(start>end){
        return -1;
    }
    int mid = (start + end)/2;
    if(arr[mid]== target){
        return mid;
    }else if(arr[mid] > target){
        return Binarysearch(arr,target,start,mid-1);
    }else if(arr[mid] < target){
        return Binarysearch(arr,target,mid+1,end);
    }
    return -1;
}

int main(){
    int arr[]={1,3,6,8,9,12};
    Binarysearch(arr,6,0,5);
    return 0;
}
