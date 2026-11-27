#include<iostream>
using namespace std;

void transpose(int arr[2][2]){
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            cout<< arr[j][i]<<" ";
        }
        cout<<endl;
    }
}

void print(int arr[2][2]){
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            cout << arr[j][i]<<" ";
        }
        cout<<endl;
    }
}

void determinant(int arr[2][2]){
    int det = (arr[0][0] * arr[1][1]) - (arr[0][1] * arr[1][0]);
    cout << "Determinant: " << det << endl;
}
void determinantnew(int arr1[3][3]){
    int det1 = arr1[0][0] * (arr1[1][1] * arr1[2][2] - arr1[1][2] * arr1[2][1]) -
               arr1[0][1] * (arr1[1][0] * arr1[2][2] - arr1[1][2] * arr1[2][0]) +
               arr1[0][2] * (arr1[1][0] * arr1[2][1] - arr1[1][1] * arr1[2][0]);

               cout << "Determinant: " << det1 << endl;

               if(det1 == 0){
                 cout << "Not inverse";
               }else{
                cout << "Inverse";
               }
}

int main(){
    int arr1[3][3] ={1,2,3,4,5,6,7,8,9};
    int arr[2][2] ={1,2,3,4};
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            cout<< arr[i][j]<<" ";

        }
            cout<<endl;

    }
    print(arr);
    transpose(arr);
    determinant(arr);
    determinantnew(arr1);
    
    }
