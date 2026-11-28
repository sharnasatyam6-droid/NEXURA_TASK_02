#include<iostream>
using namespace std;

int main(){
    int n, i = 0, j = 0, element, count = 0;
    cout<<"Enter the number of elements in the array: ";
    cin>>n;
    float array[n];
    float unique[n];
    for(i; i < n; i++){
        cout<<"Enter the "<<i + 1<<" element of the array: ";
        cin>>array[i];
    };
    i = 0;
    for(i; i < n; i++){
        bool found = false;
        for(j; j < i; j++){
            if(array[j] == array[i] ){
                found = true;
                element = array[i];
            }
        }
        if(!found){
            unique[count] = array[i];
            count++;
        }
        j = 0;
    }
    i = 0;
    for(i; i < count; i++){
        cout<<unique[i]<<endl;
    }
    return 0;
}