#include <bits/stdc++.h>
using namespace std;

void demo(){
  set<int> s;
  s.insert(1);
  s.insert(5);
  s.insert(8);
  s.insert(9);
  s.insert(10);
  s.insert(2);
  s.insert(3);

  cout << s.count(4) << endl; //should show "0" as there is no number 4
                              //in the set
  s.erase(1);                 // removing number 1
  for (int element : s){
    cout << element << " ";
  }

  cout << endl <<  "Min: " << *s.begin() << endl;
  cout << "Enter a number which you want to find from the set: " << endl;
  int x;
  cin >> x;

  auto it1 = s.lower_bound(x);
  cout << "Found the number: " << *it1 << endl;
  cout << endl;
}

int main(){
  demo();

  return 0; 
}
