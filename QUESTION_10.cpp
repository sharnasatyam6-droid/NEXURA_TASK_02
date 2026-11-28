#include<iostream>
using namespace std;

int main(){
    int count = 0, i = 0;
    string S = "";
    cout<<"Enter your string: ";
    getline(cin, S);
    for(i; i < S.length(); i++){
        if(S[i] == ' '){
            count++;
        }
    }
    cout<<"The number of words in the given sentence is "<<count + 1;
    return 0;
}