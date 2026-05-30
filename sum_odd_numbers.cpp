#include<iostream>
using namespace std;
int main(){
  int n = 1001;
  int oddSum = 0;

  for (int i = 0; i < n; i++)
  {
    if (i%2 != 0)
    {
        oddSum += i;
    }
    
  }
  cout << "odd sum = " << oddSum << endl;
  return 0;
}