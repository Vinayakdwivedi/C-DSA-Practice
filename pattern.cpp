#include <iostream>
using namespace std;

int main(){
    int a = 8;
    // int a ;
    // int half = a/2;
    // cout << half;
    // cout << "enter no. of stars you want" << endl;
    // cin >> a;
    // for (int i=0; i<=a; i++){
    //      for (int k=0 ; k<a-i ; k++)
    //     {
    //         cout << " ";
    //     }
       
    //     for (int j=0; j<=i; j++){
    //         cout << "*" ;
    //     }

    //     for(int l=i; l>0; l--){
    //         cout << "*";
    //     }
                
       
    //     cout << endl; 
    // }

    
    //star pyramid

    // for (int i =0; i < a; i++){
    //     for (int j =0 ; j <=i; j++){
    //         cout << "*";
    //     }
    // }

    // number pyramid

    // for (int i =0; i < a; i++){
    //     int x=1;
    //     for (int j = 0; j<= i; j++){
    //         cout<< x;
    //         x++;
    //     }
    //     cout << endl;
    // }

    // same no. row pyramid

    // int x=1;
    // for(int i= 0; i<a ; i++){
        
    //     for (int j = 0; j<=i; j++){
    //         cout <<x;
    //     }
    //     x++;
    //     cout<< endl;
    // }

    // star down pyramid

    // for (int i = 0; i<a; i++){
    //     for (int j = a; j>i; j--){
    //         cout << "*";
    //     }
    //     cout<< endl;
    // }

    // number down pyramid

    // for (int i= 0; i<a; i++){
    //     int x =1;
    //     for (int j = a; j>i; j--){
    //         cout << x;
    //         x++;
    //     }
    //     cout << endl;
    // }
    
    // real pyramid in center

    // for (int i=0; i<a; i++){
    //     for (int j=a; j>i; j--){
    //         cout << " ";
    //     }
    //     for (int j =0; j < i; j++){
    //         cout<< "*";
    //     }
    //     for (int j =1; j<i; j++){
    //         cout << "*";
    //     }
    //     cout<<endl;
    // }

    // real pyramid upside down

    // for (int i= 0; i<a; i++){
    //     for (int j=0; j<i; j++){
    //         cout<< " ";
    //     }
    //     for (int j=a; j>i+1; j--){
    //         cout<< "*";
    //     }
    //     for (int j=a; j>i; j--){
    //         cout<< "*";
    //     }
    //     cout<< endl;
    // }

    // star daimond 

    // for (int i = 0; i<a; i++){
    //     for (int j=a; j>i; j--){
    //         cout<< " ";
    //     }
    //     for (int j=0; j<i; j++){
    //         cout << "*";
    //     }
    //     for (int j=1; j<i; j++){
    //         cout << "*";
    //     }
        
    //     cout << endl;
        
    // }
    // for (int i= 0; i<a; i++){
    //     for (int j=0; j<i; j++){
    //         cout << " ";
    //     }
    //     for (int j=a; j>i+1; j--){
    //         cout<< "*";
    //     }
    //     for (int j=0; j>i; j--){
    //         cout<< "*";
    //    }
    //    for (int j= a; j>i; j--){
    //     cout << "*";
    //    }
    //    cout<< endl;

    // }
//        *
//       ***
//      *****
//     *******
//    *********
//   ***********
//  *************
// ***************
//  *************
//   ***********
//    *********
//     *******
//      *****
//       ***
//        *

    
    // horizontal pyramid star

    // for (int i= 0; i<a; i++){
    //     for (int j=0; j<=i; j++){
    //         cout<< "*";
    //     }
    //     cout<< endl;
    // }
    // for (int i= 1; i<a; i++){
    //     for (int j=a; j>i; j--){
    //         cout<< "*";
    //     }
    //     cout<< endl;
    // }
// *
// **
// ***
// ****
// *****
// ******
// *******
// ********
// *******
// ******
// *****
// ****
// ***
// **
// *

 // 0101 pattern
    // int x = 0;
    // for (int i= 0; i<a; i++){
    //     if (i%2==0){
    //             x=1;
    //         }
    //     for (int j=0; j<=i; j++){
            
    //         if (x==0){
    //             cout<<x;
    //             x++;
    //         }
    //         else {
                
    //             cout<<x;
    //             x--;
    //         }
    //     }
    //     cout<< endl;
    // }
// 1
// 01
// 101
// 0101
// 10101
// 010101
// 1010101
// 01010101

    
    // for(int i= 0; i<a; i++){
    //     int x=1;
    //     int y=i;
    //     for (int j=1; j<=i; j++){
    //         cout<<x;
    //         x++;
    //     }
    //     for (int j=a; j>i; j--){
    //         cout<<" ";
    //     }
    //     for (int j=a; j>=i; j--){
    //         cout<<" ";
    //     }
    //     for (int j=1; j<=i; j++){
    //         cout<<y;
    //         y--;
    //     }
    //     cout<< endl;
    // }
// 1               1
// 12             21
// 123           321
// 1234         4321
// 12345       54321
// 123456     654321
// 1234567   7654321

//     int a = 15;
//     int x = 1;
//     for (int i = 0; i<a; i++){
//         for (int j= 0; j<=i; j++){
//             if (x==a){
//                 break;
//             }
            
//             cout<<x;
//             cout<< " ";
//             x++;
                        
//         }
//         if (x==a){
//                 break;
//             }
//         cout<<endl;
//         // cout<<endl;
// }

// 1 
// 2 3 
// 4 5 6 
// 7 8 9 10 
// 11 12 13 14 

    
//     for (int i= 0; i<a ; i++){
//         char x = 'A';
//         for (int j= a; j>i ; j--){
//             cout<<x;
//             x++;
//         }
//         cout<<endl;
//     }
// ABCDEFGH
// ABCDEFG
// ABCDEF
// ABCDE
// ABCD
// ABC
// AB
// A

//     char x = 'A';
//     for (int i = 0; i<a; i++){
        
//         for (int j = 0; j<=i; j++){
//             cout<<x;
//         }
//         cout<< endl;
//         x++;
//     }
// A
// BB
// CCC
// DDDD
// EEEEE
// FFFFFF
// GGGGGGG
// HHHHHHHH

//     for (int i= 0; i<a; i++){
//         char x = 'A';
//         for (int j = a; j>i; j--){
//             cout << " ";
//         }
//         for (int j= 0; j<=i; j++){
//             cout<< x;
//             x++;
//         }
//         for (int j= 1; j<=i; j++){
//             cout<< x;
//             x++;
//         }
//         cout<< endl;
//     }
//         A
//        ABC
//       ABCDE
//      ABCDEFG
//     ABCDEFGHI
//    ABCDEFGHIJK
//   ABCDEFGHIJKLM
//  ABCDEFGHIJKLMNO


    // for (int i = 0; i<a; i++){
    //     char x = 'E'-i;
    //     for (int j = 0; j<=i; j++){
    //         if (x=='A'-1){
    //             break;
    //         }
    //         cout << x;
    //         x++;
    //     }
    //     if (x=='A'-1){
    //             break;
    //         }
    //     cout<<endl;
    // }
// E
// DE
// CDE
// BCDE
// ABCDE


//     for (int i = 0; i<a; i++){
//         for (int j= a; j>i; j--){
//             cout<<"*";
//         }
//         for (int j = 0; j<i; j++){
//             cout<< " ";
//         }
//         for (int j = 0; j<i; j++){
//             cout<< " ";
//         }
//         for (int j = a; j>i; j--){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
//     for (int i= 0; i<a; i++){
//         for (int j =0; j<i; j++){
//             cout<< "*";
//         }
//         for (int j = a; j>i; j--){
//             cout<< " ";
//         }
//         for (int j= a; j>i; j--){
//             cout<< " ";
//         }
//         for (int j = 0; j<i; j++){
//             cout<<"*";
//         }   
//         cout<< endl;
//     }
// ****************
// *******  *******
// ******    ******
// *****      *****
// ****        ****
// ***          ***
// **            **
// *              *
                
// *              *
// **            **
// ***          ***
// ****        ****
// *****      *****
// ******    ******
// *******  *******


    // for (int i= 0; i<=a; i++){
    //     for (int j =0; j<=i; j++){
    //         cout<<"*";
    //     }
    //     for (int j=a; j>i; j--){
    //         cout<<" ";

    //     }
    //     for (int j=a; j>i; j--){
    //         cout<<" ";
    //     }
    //     for (int j=0; j<=i; j++){
    //         cout <<"*";
    //     }
    //     cout<< endl;
    // }
    // for (int i=0; i<a; i++){
    //     for (int j=a-1; j>=i; j--){
    //         cout<<"*";
    //     }
    //     for (int j=0; j<=i; j++){
    //         cout<<" ";
    //     }
    //     for (int j=1; j<=i+1; j++){
    //         cout<<" ";
    //     }
    //     for (int j=a-1; j>=i; j--){
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }

// *                *
// **              **
// ***            ***
// ****          ****
// *****        *****
// ******      ******
// *******    *******
// ********  ********
// ******************
// ********  ********
// *******    *******
// ******      ******
// *****        *****
// ****          ****
// ***            ***
// **              **
// *                *


//     for(int i= 0; i<a; i++){
//         for(int j = 0; j<a; j++){
//             if (i == 0 || j == 0 || i == a-1 || j == a-1){
//                 cout<<"*";
//             }
//             else{
//                 cout<< " ";
//             }
//         }
//         cout<<endl;
//     }
// ********
// *      *
// *      *
// *      *
// *      *
// *      *
// *      *
// ********

    for (int i = 0; i<a; i++){
        for (int j = 0; j<=i; j++){
            cout<<a-j;
            if(j==i || j< a-i){
                cout<< a-i;
            }
            else if (j>=a-i){
                for (int x=i-1; x>=0; x--){
                    cout<<a-x;
                }
            }
        }
        cout<<endl;
    }

}
