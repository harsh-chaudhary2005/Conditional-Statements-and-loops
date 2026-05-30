#include<iostream>
using namespace std;
int main(){
    int i, n;
    cout << "Enter n: ";
    cin >> n;

    for (int i = 2; i <= n-1; i++)
    {
       if (n % i == 0)
       {
        cout<< "Not prime";
       }else
       {
        cout<< "Prime";
       }

       cout << endl;
       return 0;
       
       
    }
    
}