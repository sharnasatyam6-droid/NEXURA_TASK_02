#include<iostream>
using namespace std;

int main(){
    int n, i = 0;
    cout<<"Enter the number of elements in the array: ";
    cin>>n;
    int array[n];
    for(i; i < n; i++){
        cout<<"Enter the "<<i + 1<<"element of the array: ";
        cin>>array[i];
    };
    i = n - 1;
    for(i; i >= 0; i--){
        cout<<array[i]<<endl;
    }
    return 0;
}