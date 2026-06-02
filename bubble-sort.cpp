#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> arr = {37,94,58,12,34,55};
    int sz= arr.size();
    for (int i= 0; i<sz-i; i++){
        for (int j =0; j<sz-1; j++){
            if (arr[j] > arr[j+1]){
                int p = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = p;
            }
        }
    }
    for (int i = 0; i<sz; i++){
        cout<< arr[i];
        cout<< "\t";
    }
    return 0;
}