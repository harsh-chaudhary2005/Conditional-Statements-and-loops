#include<iostream>
using namespace std;
int main(){
  int marks;
  cout << "Enter marks: ";

  cin >> marks;
  if (marks >= 90)
  {
    cout << "A -- Congrats";
  }else if (marks >=80 && marks < 90)
  {
    cout << "B -- Not Bad";
  }else if (marks >= 70 && marks < 80)
  {
    cout << "C -- Shabash Lode";
  }else
  {
    cout << "Ye kya kar rhe ho mc";
  }
  
  
  
  
  return 0;
}