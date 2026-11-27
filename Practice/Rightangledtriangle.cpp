#include<iostream>
using namespace std;

void print(int N){
    for(int i=0;i<N;i++){
        for(int j =0;j<=i;j++){
            cout<<"* ";
        }
        cout<<endl;
    }
}
int main(){
    print(5);
}