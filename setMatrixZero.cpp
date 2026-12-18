#include<iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter the no of rows and columns : " << endl;
    cin >> n;
    int a[n][n];
    int b[n][n];

for(int i = 0; i < n; i++) {
    for(int j = 0; j < n; j++) {
        b[i][j] = 1;
    }
}

    for(int i=0;i<n;i++){
        for(int j =0;j<n;j++){
            cin >> a[i][j];
        }
    }

cout << endl;

    for(int i=0;i<n;i++){
        for(int j =0;j<n;j++){
            cout << a[i][j] << "\t";
        }
        cout << endl;
    }


    for(int i=0;i<n;i++){
        for(int j =0;j<n;j++){
            if(a[i][j] == 0){
                for(int k =0;k<n;k++){
                    b[i][k] = 0;
                    b[k][j] = 0;
                }
            }
        }
        
    }



    cout << endl;

    for(int i=0;i<n;i++){
        for(int j =0;j<n;j++){
            cout << b[i][j] << "\t";
        }
        cout << endl;
    }


    return 0;
}