#include <iostream>
#include <vector>
using namespace std;

class ZeroChange{
public:
    // vector<int> shiftzero(vector<int> arr){
    //     int sz = arr.size();
    //     int j = 0;
    //     for (int i = 1; i<sz; i++){
    //         if (arr.at(i)==0){
    //             j = i;
    //             break;
    //         }
        
    //     }
    //     for (int i = j+1; i<sz; i++){
    //         if (arr.at(i) != 0){
    //             swap(arr.at(i), arr.at(j));
    //         }
    //         j++;
    //     }
    //     return arr;
    // }
    void shiftzero(vector<int>& nums) {
        // Pointer to the first zero
        int j = -1;

        // Find the first zero
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == 0) {
                j = i;
                break;
            }
        }

        // If no zero found, return
        if (j == -1) return;

        // Start from the next index of first zero
        for (int i = j + 1; i < nums.size(); i++) {
            // If current element is non-zero
            if (nums[i] != 0) {
                // Swap with nums[j]
                swap(nums[i], nums[j]);
                // Move j to next zero
                j++;
            }
        }
    }
};

int main(){
    vector<int> arr = {3, 5, 0, 0, -6, 5, -4, 2};
    ZeroChange rot;
    rot.shiftzero(arr);
    for (int v: arr) cout<< v<< " ";
    return 0;
}