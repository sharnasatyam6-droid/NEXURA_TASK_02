#include<iostream>
#include<string>
using namespace std;

int main(){
    string S = "";
    cout<<"Enter your string: ";
    cin>>S;
    int start = 0;
    int end = S.length() - 1;
    bool palindrome = true;
    while(start < end){
        if(S[start] != S[end]){
            palindrome = false;
            break;
        }
        else{
            end--;
            start++;
        }
    }
    if(palindrome){
        cout<<"The given string is a palindrome";
    }
    else{
        cout<<"The give string is not a plaindrome";
    }
    return 0;
}