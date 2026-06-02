#include <iostream>
#include <vector>
using namespace std;

class RemoveDuplicate{
public:
    vector<int> duplicateremove(vector<int> &arr){
        int sz  = arr.size();
        int j  = 1;
        int i = 0;
        while (j<sz){
            

            if (arr.at(j) != arr.at(i)){
                i++;
                arr.at(i) = arr.at(j);
                
            }
            // unique.erase(arr.begin()+ arr.at(j));
            j++;
        } 
            return arr;
    }
};

int main(){
    vector<int> arr= {4,4,6,8,8,12,12,34};
    RemoveDuplicate correct;
    vector<int> x = correct.duplicateremove(arr);
    for (int v :x) cout<< v<< "\t";
    
    return 0;
}