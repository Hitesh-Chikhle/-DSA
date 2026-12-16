#include<iostream>
using namespace std;

int main(){

    int n, r, val;
    cout << "enter the values of n and r respectively : ";
    cin >> n;
    cin >> r;
    int cnt = 0;
    for(int i = r;i<=1;i--){
        val = val*(n-cnt)/r;
        cout << val;
    }

//  cout << val;   
    return 0;
}