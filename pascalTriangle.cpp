
// 5
// 1 
// 1 1 
// 1 2 1 
// 1 3 3 1 
// 1 4 6 4 1 

#include<iostream>
using namespace std;

int main(){

    int n;
    cout << "enter the no of rows of pascal triangle : " << endl;
    cin >> n;
    n += 1;

    int ans = 1 ;
    // cout << ans << " ";


    for(int i =1;i<n;i++){

            // int ans = 1 ;
            cout << ans << " ";

        for(int j=1;j<i;j++){
            ans *= (i-j);
            ans /= (j);
            cout << ans << " ";
        }
        cout << endl;
    }


    return 0;
}