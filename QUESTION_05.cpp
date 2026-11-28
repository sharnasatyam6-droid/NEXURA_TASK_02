#include<iostream>
using namespace std;

int main(){
    int row, column, i = 0, j = 0, element;
    cout<<"Enter number of rows: ";
    cin>>row;
    cout<<"Enter number of columns: ";
    cin>>column;
    int matrix[row][column];
    for(i; i < row; i++){
        j = 0;
        for(j; j < column; j++){
            cout<<"Enter you element for a"<<i + 1<<j + 1<<": ";
            cin>>element;
            matrix[i][j] = element;
        }
    }
    i = 0;
    for(i; i < row; i++){
        j = 0;
        for(j; j < column; j++){
            cout<<matrix[i][j];
            cout<<" ";
        }
        cout<<endl;
    }
    return 0;
}