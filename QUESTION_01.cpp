#include<iostream>
using namespace std;

int main(){
    float sum = 0, average;
    int n, i = 0;
    cout<<"Enter the number of elements in the array: ";
    cin>>n;
    int array[n];
    for(i; i < n; i++){
        cout<<"Enter element "<<i + 1<<" of the array: ";
        cin>>array[i];
    }
    i = 0;
    while(i != n){
        sum = sum + array[i];
        i++;
    }
    cout<<"The sum of array elements is "<<sum<<endl;
    average = sum/n;
    cout<<"The average of array elements is "<<average<<endl;
    return 0;
}