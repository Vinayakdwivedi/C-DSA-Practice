#include<iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> arr = {99, 54, 76, 33,  54, 93, 86, 20, 28};
    int sz = arr.size();

    for (int i = 1; i< sz; i++){
        int temp = arr.at(i);
        int j = i-1;
        while (j>=0 && temp < arr.at(j)){
            arr.at(j+1) = arr.at(j);
            j--;
               
        }
        arr.at(j+1) = temp;
        
        
    }
    cout<< endl;

    for (int i= 0; i<sz; i++){
        cout<< arr.at(i);
        cout << "\t";
    }
    return 0;
}