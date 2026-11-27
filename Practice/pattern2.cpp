#include<iostream>
using namespace std;

void print(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(j%2==0){
                cout<<"* ";
            }
            else{
                cout<<"$ ";
            }
        }
        cout<<endl;
    }
}

int main(){

    print(5);
}