#include <iostream>
#include <vector>
using namespace std; 

int main(){
    vector<int> arr = {53,67,78,24,97,64,47,25};
    int sz= arr.size();

    for (int i = 0; i<sz; i++){
        int min = i;
        for (int j = i+1; j<sz; j++){
            if (arr.at(min)> arr.at(j)){
                min = j;
            }
        }
        int temp = arr.at(min);
        arr.at(min) = arr.at(i);
        arr.at(i) = temp;
    }
    for (int i = 0 ; i<sz; i++){
        cout<< arr.at(i);
        cout << "\t";
    }

}