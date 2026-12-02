#include<iostream>
using namespace std;

int main(){

int n;
cout << "enter the array elements : " << endl;
cin >> n;

int arr[n];
int arr2[n] = {0};

for(int i =0;i<n;i++){
cin >> arr[i];
// cout << " ";
}

arr2[n] = 0;

for(int i = 0;i<n;i++)
{
for(int j = i ;j<n;j++){
if(arr[i] == arr[j]){
arr2[i] += 1;
}

}

}

for(int i =0;i<n ;i++){

if(arr2[i]>(n/2)){
cout << "element was " << arr[i] << " occurs " << arr2[i] << " times" << endl;

}
}


return 0;
}
