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
    float largest = array[0], smallest = array[0];
    i = 0;
    for(i; i < n; i++){
        if(array[i] > largest){
            largest = array[i];
        };
        if(array[i] < smallest){
            smallest = array[i];
        };
    };
    cout<<"Largest = "<<largest<<endl;
    cout<<"Smallest = "<<smallest<<endl;
    return 0;
}