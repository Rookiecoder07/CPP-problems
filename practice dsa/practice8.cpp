#include<iostream>
#include<vector>
using namespace std;

void polymat(int arr1[], int arr2[], vector<int> &res){
        
         res.push_back(arr1[0] * arr2[0]);
         res.push_back(arr1[0] * arr2[1] + arr1[1] * arr2[0]);
         res.push_back(arr1[1] * arr2[1] + arr1[2] * arr2[0]);
         res.push_back(arr1[2] * arr2[1]);

         cout << "Result of polynomial multiplication: ";
         for(int i=0; i<res.size(); i++){
            cout << res[i] << " ";
         }
}


int main(){
    int arr1[3] = {1,2,3};
    int arr2[2] = {2,3};
    vector<int> res;
    polymat(arr1, arr2, res);
} 