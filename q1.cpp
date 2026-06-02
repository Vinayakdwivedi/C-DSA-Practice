#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> arr = {4,6,79,799,5};
    int sz = arr.size();
    int j = 1;
    int max = 0;
    while (max < sz && j< sz && arr.at(j)> arr.at(max)){
        max = j;
        cout<< &arr.at(max)<< "\t";
        j++;
    }
    cout<< arr.at(max)<< "\t";

    cout << &arr.at(max);
    
    return 0;
}