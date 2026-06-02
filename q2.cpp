#include <iostream>
#include <vector>
using namespace std;

class sort{
public:
    vector<int> insertion_sort(vector<int> &arr){
        int sz = arr.size();
        for (int i = 1; i<sz; i++){
            int temp = arr.at(i);
            int j = i-1;
            while (j>=0 && temp < arr.at(j)){
                arr.at(j+1)=arr.at(j);
                j--;
            }
            arr.at(j+1)= temp;
        }
        return arr;
    }

    int optimum_second_small(vector<int> arr) {
    // Edge case: if the array has fewer than 2 elements
    int n = arr.size();
    if (n < 2)
        return -1;

    int small = __INT_MAX__;
    int second_small = __INT_MAX__;

    // Loop through the array to find the second smallest element
    for (int i = 0; i < n; i++) {
        // Update the smallest and second smallest values
        if (arr[i] < small) {
            second_small = small;
            small = arr[i];
        } 
        else if (arr[i] < second_small && arr[i] != small) {
            second_small = arr[i];
        }
    }
    return second_small; // Return the second smallest element
    }

    int optimum_second_largest(vector<int> arr){
        int sz = arr.size();
        int large = __WINT_MIN__;
        int secondlarge = __WINT_MIN__;
        for (int i = 0; i<sz; i++){
            if (arr.at(i) > large){
                secondlarge = large;
                large = arr.at(i);
            }
            else if ( arr.at(i)>secondlarge && arr.at(i) != large ){
                secondlarge = arr.at(i);
            }
        }
        return secondlarge;
    }
};

int main(){
    vector<int> arr = {4,5,6,43,56,52,37};
    sort sot;
    vector<int> s = sot.insertion_sort(arr);
    for( int v : s ) cout<< v<< " ";
    cout<< endl;
    cout<< "Second smallest element of the array is  "<< s.at(1)
    << endl<< "Second largest element in array is "<< s.at(s.size()-2);

    // optimised solution 
    cout<< endl;
    int x = sot.optimum_second_small(arr);
    cout<< "second smallest "<< x;

    cout<< endl;
    int y = sot.optimum_second_largest(arr);
    cout<< "second largest "<< y;



    return 0;
}