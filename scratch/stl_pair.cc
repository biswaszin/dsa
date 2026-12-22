#include <bits/stdc++.h>
using namespace std;

int main(){
  pair<string, int> student = {"Ankit", 21};

  cout
    << "Name of the student: " << student.first
    << endl
    << "Age of the student: " << student.second
    << endl;

  int a = 3, b = 4, c = 5;
  tuple<int, int, int> t = tie(a, b, c);
  cout << get<2>(t); // prints out 5

  return 0;
}
