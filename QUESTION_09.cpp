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
    cout<<"The original matrix is"<<endl;
    for(i; i < row; i++){
        j = 0;
        for(j; j < column; j++){
            cout<<matrix[i][j];
            cout<<" ";
        }
        cout<<endl;
    }
    int transpose[column][row];
    i = 0;
    j = 0;
    for(i; i < row; i++){
        j = 0;
        for(j; j < column; j++){
            transpose[j][i] = matrix[i][j];
        }
    }
    i = 0;
    cout<<"The Transpose matrix is"<<endl;
    for(i; i < column; i++){
        j = 0;
        for(j; j < row; j++){
            cout<<transpose[i][j];
            cout<<" ";
        }
        cout<<endl;
    }  
    return 0;
}