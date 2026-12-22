#include <bits/stdc++.h>
using namespace std;

int main(){
  vector<int> v;

  for (int i = 1; i <= 10; i++){
    v.push_back(i);
  }

  cout << "Size of the vector: " << v.size() << endl;

  for (int i = 0; i < int(v.size()); i++){
    cout << v[i] << endl;
  }

  cout << "Another way to print apparently. "<< endl;

  for (int element: v){
    cout << element << " ";
  }

  cout << endl;
  cout << *v.begin() << " " << v.front() << " " << v[0] << endl;

  v.erase(v.begin() + 4);

  for (int element: v){
    cout << element << " ";
  }

  return 0;
}
