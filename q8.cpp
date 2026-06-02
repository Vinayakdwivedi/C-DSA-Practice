#include <iostream>
#include <vector>
#include <set>
using namespace std;

class Solution{
public:
    set<int> Union(vector<int>&arr1, vector<int>&arr2){
        int sz1 = arr1.size();
        int sz2 = arr2.size();
        set<int> un;
        for(int i = 0 ; i<sz1; i++){
            un.insert( arr1.at(i));
        }
        for(int i = 0; i<sz2; i++){
            un.insert(arr2.at(i));
        }
        return un;
    }

};

int main(){
    vector<int> arr1= {1,2,3,4,5};
    vector<int> arr2= {3,4,5,6,7};
    
    Solution sol;
    set<int> arr = sol.Union(arr1, arr2);
    for (int v: arr) cout<<v<<" ";
    
    return 0;
}