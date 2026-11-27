#include<iostream>
#include<vector>
using namespace std;

void multiplymatrix(vector<int> &res, int arr1[2][2], int arr2[2][2]){
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            res.push_back(arr1[i][0] * arr2[0][j] + arr1[i][1] * arr2[1][j]);
        }
    }
}

int main(){
    int arr1[2][2] = {1,2,3,4};
    int arr2[2][2] = {5,6,7,8};
    vector<int> res;
    multiplymatrix(res, arr1, arr2);
    cout << "Result of matrix multiplication: ";
    for(int i=0; i<res.size(); i++){
        cout << res[i] << " ";
    }
}