#include <iostream>
#include <vector>
using namespace std;

class Solution{
public:
    int Missing(vector<int> arr){
        int sz = arr.size();
        int hash[sz] = {0};
        hash[0] = 1;
        for (int i =0; i<sz; i++){
            hash[arr[i]] += 1;
        }
        for (int i = 0; i<sz; i++){
            if (hash[i] ==0){
                cout<< "missing value is"<< i;
            }
        }
    }
};

int main(){
    vector<int> arr= {3,2,1,2,6,5,9};
    Solution sol;
    sol.Missing(arr);
    
       

    return 0;
}