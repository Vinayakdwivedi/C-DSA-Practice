#include <iostream>
#include <vector>
using namespace std;

class Search{
public:
    int Linear(vector<int> arr, int x){
        int sz = arr.size();
        for (int i= 0; i<sz; i++){
            if (x == arr.at(i)){
                return i;
            }
            
        }
        return -1;
    }
};

int main(){
    vector<int> arr = {2,5,7,4,67,8,5,69};
    Search search;
    cout<< search.Linear(arr, 9);


    return 0;
}