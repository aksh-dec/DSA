#include<iostream>
using namespace std;
void spiralPrint(int matrix[][3],int row,int col){
    int count=0;
    int total= row*col;
    int startingRow=0;
    int startingCol=0;
    int endingRow= row-1;
    int endingCol=col-1;
    while(count<total){
        //print starting row
        for(int index=startingCol;count<total && index<=endingCol;index++){
            cout<<matrix[startingRow][index]<<" ";
            count++;
        }
        startingRow++;
        //print ending column
        for(int index=startingRow;count<<total && index<=endingRow;index++){
          cout<<matrix[index][endingCol]<<" ";
           count++ ;
        }
        endingCol--;
        //print ending row
        for(int index=endingCol;count<total && index>=startingCol;index--){
           cout<<matrix[endingRow][index]<<" ";
           count++;
        }
        endingRow--;
        //print starting column
        for(int index=endingRow;count<total && index>=startingRow;index--){
            cout<<matrix[index][startingCol]<<" ";
            count++;
        }
        startingCol++;
    }
}
int main(){
    int arr[3][3];
    cout<<"enter array"<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cin>>arr[i][j];
        }
    }
    //printing
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    spiralPrint(arr,3,3);
    return 0;
}