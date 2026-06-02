#include <iostream>
using namespace std;

int main(){
    double a, b;
    cout << "enter a no.";
    cin >> a;

    cout << "enter second no.";
    cin >> b;
    
    double sum = a+b;
    cout << "sum is \t" << sum << endl;

    for (size_t i = 0; i < 5; i++)
    {
        cout << a;
        for (size_t j = 0; j < 3; j++)
        {
            cout << " ";
        }
        
    }
    

    return 0;

}