#include<iostream>
#include<string>
using namespace std;

int main(){
    int j = 0, num, count_vowles = 0, count_consonants = 0;
    string S = "";
    std::cout<<"Enter your string: ";
    cin>>S;
    num = S.length();
    for(j; j < num; j++){
        if(S[j] == 'a' || S[j] == 'A' || S[j] == 'e' || S[j] == 'E' || S[j] == 'i' || S[j] == 'I' || S[j] == 'o' || S[j] == 'O' || S[j] == 'u' || S[j] == 'U'){
            count_vowles++;
        }
        else if(S[j] == '0' || S[j] == '1' || S[j] == '2' || S[j] == '3' || S[j] == '4' || S[j] == '5' || S[j] == '6' || S[j] == '7' || S[j] == '8' || S[j] == '9'){
        }
        else{
            count_consonants++;
        };
    };
    std::cout<<"Number of consonants in the string S "<<S<<" is "<<count_consonants<<endl;
    std::cout<<"Number of vowels in the string S "<<S<<" is "<<count_vowles<<endl;
    return 0;
}