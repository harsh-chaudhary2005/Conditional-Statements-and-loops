#include<iostream>
using namespace std;
int main(){
    int age;
    cout << "Enter the age: ";
    cin >> age;
    if (age>=18)
    {
        cout << "The person can vote";
    } else
    {
        cout << "The person can't vote";
    }
    
    

    return 0;
}