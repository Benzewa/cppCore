// Print multiplication table

#include <iostream>
using namespace std;

void printMultiplicationTable();
void printTableHeader();
void printNumPlusSeperator();

int main()
{
  printTableHeader();
  cout << "\n";
  printNumPlusSeperator();
  printMultiplicationTable();
}

void printMultiplicationTable()
{
  cout << "Mutiplication Table From 1 to 10";
}

void printTableHeader()
{
  for (int i = 1; i <= 10; i++)
  {
    if (i != 10)
      cout << i << "   ";
    else
      cout << i;
  }
}
void printNumPlusSeperator()
{
  for (int i = 1; i <= 10; i++)
  {
    cout << i << "|";
    for (int j = 1; j <= 10; j++)
    {
      cout << i * j << "  ";
    }
    cout << "\n";
  }
}