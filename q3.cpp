#include <iostream>
#include <vector>
using namespace std;

class CheckSorted{
public:
    string asending( vector<int> &arr){
        int sz = arr.size();
        int x = 0;
        int z= sz;
        int y = 0;
        int j = 0;
        while (j<sz-1){
            if (arr.at(j) < arr.at(j+1)){
                x++;
            }
            else if(arr.at(j)> arr.at(j+1)){
                y++;
                z--;
            }
            j++;       
        }
        if (x == sz-1){
            return "the array is ordered in ascending order";
        }
        else if(y == sz-1) {
            return "array is sorted in descending order";
        }
        else{
            return "array is not ordered";
        }
    }
};

int main(){
    vector<int> arr = {9,8,7,6,5,4,3,2};
    CheckSorted check;
    cout << check.asending(arr);

    return 0;
}