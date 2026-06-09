#include <iostream>
#include <vector>
using namespace std;


class FirePlace{
public:

    int longestsubarray(vector<int>& nums, int k){
        int sz = nums.size();
        int a = 0;
        int b = 0;
        for(int i = 0; i < sz; i++){
            int x = nums.at(i);
            for (int j = i+1; j<sz; j++){
                x = x + nums.at(j);
                if(x == 15){
                    a = j-i+1;
                }
                
            }
            if(a>b){
                    b = a;
                }
        }
        return b;
    }

};

int main(){

    vector<int> arr = {10,-3, -3,1, 6,1};
    FirePlace fp;

    int x = fp.longestsubarray(arr, 0);
    cout<< "longest subarray with sum 15  "<< x;
    
    return 0;
}