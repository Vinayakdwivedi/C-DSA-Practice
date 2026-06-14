#include <iostream>
#include <vector>
using namespace std;

class Solution{
    int subarraysum(vector<int> nums){
        int sz = nums.size();
        int maxi = __WINT_MIN__;
        int sum = 0;
        for (int i = 0; i<sz; i++){
            sum = sum + nums[i];

            if (sum > maxi){
                maxi = sum;
            }
            
            if (sum < 0){
                sum =0;
            }
        }
        return maxi;

    }


};

int main(){
    
    return 0;
}