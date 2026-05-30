#include<iostream>
using namespace std;
int main(){
  int N;
  int oddSum = 0;
  cout << "Enter N :";
  cin >> N;
  for (int i = 0; i <= N; i++)
  {
    if (i%2 != 0)
    {
        oddSum += i;
    }
    
  }
   cout << oddSum << endl;
  return 0;
}