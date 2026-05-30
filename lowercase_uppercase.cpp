#include<iostream>
using namespace std;
int main(){
  char ch;
  cout << "Enter character: ";
  cin >> ch;

  if (ch >= 'a' && ch <= 'z')
  {
    cout << "Lower case character";

  }else
  {
    cout << "Upper case character";
  }
  
  
  return 0;
}