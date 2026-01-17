// Print all prime number from 1 to n

#include <iostream>
using namespace std;

bool ifPrime(int num);
void printPrimeNumbers(int num);

int main()
{
  printPrimeNumbers(5);
}
bool ifPrime(int num)
{
  int counter = 0;
  for (int i = 1; i <= num; i++)
  {
    if (num % i == 0)
      counter++;
  }
  if (counter == 2)
    return true;
  return false;
}
void printPrimeNumbers(int num)
{
  for (int i = 1; i <= num; i++)
  {
    if (ifPrime(i))
      cout << i << "\n";
  }
}