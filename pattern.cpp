// #include<iostream>
// using namespace std;

// int main(){

//     int n;
//     cout << "enter the pattern no : " << endl;
//     cin >> n;
//      int cnt = 1;
//     for(int i = 0;i<n;i++){
       
//         for(int j = 0 ;j< i+1;j++){
            
//             cout << cnt;
            
//         }
//         cout << endl;
//         cnt++;
//     }
//     return 0;
// }


// #include<iostream>
// using namespace std;

// int main(){

//     int n;
//     cout << "enter the pattern no : " << endl;
//     cin >> n;
//     //  int cnt = 1;
//     for(int i = 0;i<n;i++){
       
//         for(int j = i+1 ;j<=n;j++){
            
//             cout << "*";
            
//         }
//         cout << endl;
//         // cnt++;
//     }
//     return 0;
// }



// PYRAMID PATTERN 
// #include<iostream>
// using namespace std;

// int main(){

//     int n;
//     cout << "enter the pattern no : " << endl;
//     cin >> n;
//     //  int cnt = 1;
//     for(int i = 0;i<n;i++){
       
//         for(int j = i+1 ;j<=n;j++){
            
//             cout << " ";
            
//         }
//         for(int j=0;j< i+1;j++){
//             cout << "*";
//         }

//         for(int j =0;j<=4-i;j++){
//             cout << "1";
//         }
//         // cout << endl;
//         // for(int j =0;j<i+2;j++){
//         //     cout << "*";
//         // }
//         cout << endl;
//         // cnt++;
//     }
//         // for(int j = 1 ;j<=n;j++){

        // }



        //     for(int j = i+1 ;j<=n;j++){
            
        //     cout << " ";
            
        // }
    // for(int i = 0 ;i<n ;i++){
 
        
    // }
//     return 0;
// }



// INVERSE PYRAMID 


// #include<iostream>
// using namespace std;

// int main(){
//     int n;
//     cout << "enter the no : " << endl;
//     cin >> n;

//     for(int i=0;i<n;i++){
//         for(int j= 0;j<i;j++){
//             cout << " ";
//         }
//         for(int j= 0 ; j < (n+2)-2*i ;j++){
//             cout << "*";
//         }
//         for(int j= 0;j<i;j++){
//             cout << " ";
//         }
//         cout << endl;

//     }
//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){

//     int n;
//     cout << "enter the no : ";
//     cin >> n;

//     for(int i=0;i<=int(n/2);i++){

//         for(int j =0;j<n-i-3;j++){
//             cout << " ";
//         }
//         for(int j = 0 ; j<n+2*i-4;j++){

//             cout << "*";
//         }

//         for(int j =0;j<n-i-3;j++){
//             cout << " ";
//         }
//         cout << endl;

//     }

//     return 0;
// }


// 1
// 01
// 0101
// 1010
// 10101

// #include<iostream>
// using namespace std;

// int main(){

//     int n;
//     cout << "enter the no of rows : " << endl;
//     cin >> n;
//     int bit = 1 ;
//     for(int i =0 ;i<n;i++){
//         for(int j=0;j<i+1;j++){
//             cout << bit;
//             bit = !bit;

//         }
//         cout << endl;
//     }
//     return 0;
// }


// #include<iostream>
// using namespace std;

// int main()
// {
//     int n;
//     cout << "enter the no of rows : " << endl;
//     cin >> n;

//     for(int i = 0;i<n;i++){
        
//         for(int j=0;j<i+1;j++){
//             // int numset1 = 1;
//             cout << j+1;
//         }
//         for(int j=0;j<n+2-2*i;j++){
//             cout << " ";
//         }
//         for(int j=0;j<i+1;j++){
//             int numset2 = j+1;
//             cout << numset2;
//             numset2--;
//         }
//         cout << endl;

//     }

//     return 0;
// }



// #include<iostream> 
// using namespace std;

// int main(){

//     int n;
//     cout << "enter the no of rows  : " << endl;
//     cin >> n;
    

//     int num =1;
//     for(int i=0;i<n;i++){

        
//         for(int j= 0;j<i+1;j++){
            
//             cout << num;
//             num++;
//         }
       
//         cout << endl;
//     }

//     return 0;
// }


// #include<iostream>
// using namespace std;

// int main(){

//     int n;
//     cout << "enter the no of rows : ";
//     cin >> n;

//     char ch = 'A';
//     for(int i =0;i<n;i++){
//         for(int j =0;j<i+1;j++){
//             cout << char(int(ch) + j);
//         }
//         cout << endl;
//     }
//     return 0;
// }


// #include<iostream>
// using namespace std;

// int main(){

//     int n;
//     cout << "enter the no of rows : ";
//     cin >> n;

//     char ch = 'A';
//     int cnt = 0;
//     for(int i =0;i<n;i++){
//         cnt = 0;
//         for(int j =n-i;j>0;j--){
//             cout << char(int(ch) + cnt);
//             cnt++;
//         }
        
//         cout << endl;
//     }
//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){

//     int n;
//     cout << "enter the no of rows : ";
//     cin >> n;

//     char ch = 'A';
//     int cnt = 0;
//     for(int i =0;i<n;i++){
//         cnt = 0;
//         for(int j =n-i;j>0;j--){
//             cout << char(int(ch) + cnt);
//             cnt++;
//         }
        
//         cout << endl;
//     }
//     return 0;
// }


// #include<iostream>
// using namespace std;

// int main(){

//     int n;
//     cout << "enter the no of rows : " << endl;
//     cin >> n;
//     char ch = 'A';
//     for(int i = 0;i<n;i++){
//         for(int j =0;j< n-i-1;j++){
//             cout << " ";
//         }
//         for(int j =0;j<n+2*i-3;j++){
//             if((n+2*i-3)/2>j){
//                 cout << char(int(ch)+j);
//             }
//             else{
//                 cout << char(int(ch)-1+i);
//             }
//         }
//         for(int j =0;j< n-i-1;j++){
//             cout << " ";
//         }
//         cout << endl;
        
//     }

//     return 0;
// }


// for n = 5 ;
// E
// DE
// CDE
// BCDE
// ABCDDE

// #include<iostream>
// using namespace std;

// int main(){

//     cout << "enter the no of rows : " << endl;
//     int n;
//     cin >> n;

//     char ch = 'A';

//     for(int i =0 ;i< n;i++){
//         for(int j =0;j<i+1;j++){

//             cout << char(int(ch) + n + j - i - 1);
//         }
//         cout << endl;
//     }

//     return 0;
// }


// **********
// ****  ****
// ***    ***
// **      **
// *        *
// *        *
// **      **
// ***    ***
// ****  ****
// **********


// #include<iostream>
// using namespace std;

// int main(){

//     int n;
//     cout << "enter the no of the rows : " << endl;
//     cin >> n;
    
//     for(int i =0;i<n;i++){
//         for(int j=0;j<n-i;j++){
//             cout << "*";
//         }
//         for(int j=0;j<2*i;j++){
//             cout << " ";
//         }
//         for(int j=0;j<n-i;j++){
//             cout << "*";
//         }
//         cout << endl;        
//     }

//     for(int i =0;i<n;i++){
//         for(int j=0;j<i+1;j++){
//             cout << "*";
//         }
//         for(int j=0;j<2*n-2*i-2;j++){
//             cout << " ";
//         }
//         for(int j=0;j<i+1;j++){
//             cout << "*";
//         }
//         cout << endl;        
//     }

    
 
    
//     return 0;
// }

// *        *
// **      **
// ***    ***
// ****  ****
// **********
// ****  ****
// ***    ***
// **      **
// *        *

// #include<iostream>
// using namespace std;

// int main(){


//     int n;
//     cout << "enter the no of rows : " << endl;
//     cin >> n;

//     for(int i = 0;i<n;i++){
//         for(int j =0 ;j<i+1;j++){
//             cout << "*";
//         }
//         for(int j =0 ;j<2*n-2*i-2;j++){
//             cout << " ";
//         }
//         for(int j =0 ;j<i+1;j++){
//             cout << "*";
//         }

//         cout << endl;
//     }

//     for(int i = 0;i<n;i++){
//         for(int j =0 ;j<n-i-1;j++){
//             cout << "*";
//         }
//         for(int j =0 ;j<2*(i+1);j++){
//             cout << " ";
//         }
//         for(int j =0 ;j<n-i-1;j++){
//             cout << "*";
//         }

//         cout << endl;
//     }

//     return 0 ;

// }





// 4
// ****
// *  *
// *  *
// ****



// #include<iostream>
// using namespace std;

// int main(){

//     int n ;
//     cout << "enter the no of rows : " << endl;
//     cin >> n;


//     for(int i =0;i<(n/2);i++){
//         for(int j=0;j<(n/2)-i;j++){
//             cout << "*";
//         }
//         for(int j=0;j<2*i;j++){
//             cout << " ";
//         }
//         for(int j=0;j<(n/2)-i;j++){
//             cout << "*";
//         }
//         cout <<endl;
//     }

//     for(int i =0;i<(n/2);i++){
//         for(int j=0;j<i+1;j++){
//             cout << "*";
//         }
//         for(int j=0;j<(n/2)-2*i;j++){
//             cout << " ";
//         }
//         for(int j=0;j<i+1;j++){
//             cout << "*";
//         }
//         cout <<endl;
//     }


//     return 0 ;

// }