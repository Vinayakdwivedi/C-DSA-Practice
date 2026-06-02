#include <iostream>
using namespace std;
#include <vector>

// int main(){
//     vector<int> vec;
//     cout << "Enter the size of the vector you want";
//     int sz;
//     cin >> sz;
//     int a;
//     for(int i= 0; i <sz; i++){
//         cin >> a;
//         vec.push_back(a);
//     }
//     for(int x: vec){
//         cout << x << " ";
//     }
//     vec.insert(vec.begin() +3, 13);
//     for(int y: vec){
//         cout << y<< " ";
//     }
//     return 0; 
// }


int main(){
    vector<int> nums = {3,2,4};
    int target = 6;
    int size = nums.size();
    for(int i = 0; i < 2; i++){
        for (int j = 1; j < 3; j++){
            if (nums[i]+nums[j]==target){
                cout << i << j;
            }
            else{
                { }
            }
        }
    }
    return{ };

}