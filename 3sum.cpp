// ====>>>>> THIS IS MY SOLUTION <<<<<<===========

#include<bits/stdc++.h>
#include<iostream>

using namespace std;

int main(){

    vector<int> arr;
    int n;
    cout << "enter the no of elements in arr : " << endl;
    // cin >> n;
    cin >> n;
    arr.resize(n);

    for(int i =0;i<n;i++){
        cin >> arr[i];
    }



    set<vector<int>> res;
    vector<int> store;
    for(int i =0;i<n;i++){

        for(int j=i+1;j<n;j++){
            for(int k =j+1;k<n;k++){

                if(arr[i] + arr[j] + arr[k] == 0 ){
                    store.push_back(arr[i]);
                    store.push_back(arr[j]);
                    store.push_back(arr[k]);
                    sort(store.begin(), store.end());
                    res.insert(store);
                    store.clear();
                }
            }
        }
    }

for(auto row : res){
    for(int x : row){
        cout << x << " ";
    }
    cout << endl;
}

// if(res.empty()){
//     cout << "NO UNIQUE TRIPLET";
// }

    return 0;
}