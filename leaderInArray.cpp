#include<iostream>
using namespace std;

int main(){

    int n;
    cout << "enter the no of elements : " << endl;
    cin >> n;
    int arr[n];
    int cnt[n] = {0};

    for(int i =0 ;i< n;i++){
        cin >> arr[i];
    }

    for(int i =0 ;i<n;i++){
        for(int j=i;j<n;j++){
            if(arr[i]<arr[j]){
                cnt[i] += 1;
                break;
            }
        }
    }
    for(int i = 0; i<n;i++){
        if(cnt[i] == 0){
            cout << arr[i] << " is Leader " << endl;
        }
    }

    return 0;
}