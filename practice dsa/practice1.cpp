#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr ={4,5,6,9,2};
    int n = arr.size();
    int largest = arr[0];
    int secondlargest = arr[0];

    for(int i = 1; i<n; i++){
        
            if(arr[i]> largest){
              secondlargest = largest;
                largest = arr[i];
            }else if(arr[i]>secondlargest && arr[i]!=largest){
                secondlargest = arr[i]; 
            }else if(arr[i]==largest){
            largest=arr[0];
               
            }
            
       
    }
           cout<< "Largest element in array:" << largest <<endl;
            cout << "Secondlargest element in array:" << secondlargest;
}