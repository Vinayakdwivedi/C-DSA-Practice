#include<iostream>
#include<vector>
using namespace std;


int main(){

    // int sz;
    // cout << "enter the size of the array";
    // cin>> sz;

    // int arr[sz];
    // for (int i = 0; i<sz; i++)
    // {
    //     cin >> arr[i];

    // }

    // int hash[sz] = {0};
    // for (int i = 0; i <sz; i++)
    // {
    //     hash[arr[i]] +=1;
    // }
    // int q;
    // cin>> q;
    // while (q--)
    // {
    //     int num;
    //     cin>> num;
    //     cout << hash[num]<< endl;

    // }


    string s;
    cout<< "entere the stierjfn";
    cin>> s;
    int hash[26] = {0};
    for (int i= 0; i<s.size(); i++){
        hash[s[i]-'a']++;
    }

    int q;
    while (q--)
    {
        char c;
        cin>>c ;
        cout<< hash[c- 'a']<< endl;

    }

    
return 0;
}