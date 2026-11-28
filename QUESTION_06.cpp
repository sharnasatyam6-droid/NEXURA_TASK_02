#include<iostream>
using namespace std;

int main(){
    int n, i = 0;
    bool found = false;
    cout<<"Enter the number of elements in the array: ";
    cin>>n;
    float array[n];
    for(i; i < n; i++){
        cout<<"Enter the "<<i + 1<<" element of the array: ";
        cin>>array[i];
    };
    float largest = array[0];
    i = 0;
    for(i; i < n; i++){
        if(array[i] > largest){
            largest = array[i];
        }   
    }
    i = 0;
    float sec_largest;
    for(i; i < n; i++){
        if(array[i] < largest && (found == false || array[i] > sec_largest)){
            sec_largest = array[i];
            found = true;
        }
    }
    cout<<"Largest number is: "<<largest<<endl;
    if(found){
        cout<<"Second Largest number is: "<<sec_largest;
    }
    else{
        cout<<"No distinct second-largest element found."<<endl;
    }
    
    return 0;
}