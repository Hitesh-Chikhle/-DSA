#include<iostream>
using namespace std;

int main(){
    int n;
    cout << "enter the no of rows/columns in matrix" << endl;
    cin >> n;


    int mat[n][n];
    int mat2[n][n];
    for(int i =0 ;i<n;i++){
        for(int j =0;j<n;j++){
            cin >> mat[i][j];
        }
        cout << endl;
        
    }

    for(int i =0 ;i<n;i++){
        for(int j =0;j<n;j++){
            cout << mat[i][j];
            cout << "\t";
        }
        cout << endl;
        
    }
cout << endl;

for(int i =0 ;i<n;i++){
    for(int j=n-i-1;j>=0;j--){
        mat2[0][j] = mat[i][0];
        mat2[1][j] = mat[i][1];
        mat2[2][j] = mat[i][2];
        mat2[3][j] = mat[i][3];
    }
}

    for(int i =0 ;i<n;i++){
        for(int j =0;j<n;j++){
            cout << mat2[i][j];
            cout << "\t";
        }
        cout << endl;
        
    }


    
    return 0;
}