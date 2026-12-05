#include<iostream>
#include<vector>
using namespace std;

int main(){
    
    int n;

    int arr[n];
    
    vector<int> posV;
    vector<int> negV;
    vector<int> resV;

    cout << "enter the no elements in array : " << endl;
    // NOTE SHOULD BE TAKEN THAT IT SHOULD BE EVEN 
    cin >> n;

    for(int i=0;i< n;i++){
        cin >> arr[i];
    }

    for(int i =0;i<n;i++){

        if(arr[i] > 0){
            posV.push_back(arr[i]);
        }
        else{
            negV.push_back(arr[i]);
        }
    }

    for(int i =0 ;i<n/2;i++){
        resV.push_back(posV[i]);
        resV.push_back(negV[i]);
    }
    
    for(int i=0;i<n;i++){
        cout << resV[i] << " ,";
    }

    return 0;
}