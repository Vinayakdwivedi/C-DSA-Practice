#include <iostream>
#include <vector>
using namespace std;

class Rotation{
public:
    vector<int> leftrot(vector<int> &arr, int x){
        int sz= arr.size();
        
        
        for (int j = 0; j<x; j++){
            int y = 0;
            int temp = arr.at(0);
            for (int i =1; i<sz; i++){
                arr.at(y) = arr.at(i);            
                y++;
            }
            arr.at(sz-1) = temp;
        }
        
        return arr;

    }
};

int main(){
    vector<int> arr = {3, 5, 6, 5, 4, 2};
    Rotation rot;
    vector<int> x = rot.leftrot(arr, 3);
    for (int v: x) cout<< v<< " ";
    return 0;
}