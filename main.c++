#include <iostream>
#include <string>
using namespace std;

void addMatrix(int m1[10][10],int m2[10][10],int rNum,int cNum){
    //Add up each of the matrices
    int newMat[10][10];
    for(int i=0;i < rNum;i++){
        for(int j=0;j < cNum;j++){
            newMat[i][j] = m1[i][j]+m2[i][j];
        }
    }
    //print Out the new Matrix
    for(int i=0;i < rNum;i++){
        for(int j=0;j < cNum;j++){
            cout << newMat[i][j] << " "; // c1 c2 c3 c4
        }
    }
}
int main(){
    //square matrix
    int r=3, c=4;
    int A[10][10] = {
        {1,2,3,4}, //0x0 1x0
        {5,6,7,8},
        {9,10,11,0}  //0x1 1x1
    };
    int B[10][10] = {
        {0,1,2,3},
        {6,0,0,5},
        {7,8,9,0}
    };
    /*
    1 3 5 7
    11 6 7 13
    16 18 20 0
    */
    addMatrix(A,B,r,c);
    int exit_call = 0;
    cout << "\n Press Enter to Exit \n";
    cin >> exit_call;
    return 0;
}

