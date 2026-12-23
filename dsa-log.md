
> **Status Legend**
> - `🟢` **Clean AC:** 
> - `🟡` **Struggled AC:** 
> - `🔴` **Editorial:**

---

## 1. Problem Log

### `01_arrays`

| Date | ID & Title | Source | Status | Time | 1-Line Missing Observation |
| :--- | :--- | :--- | :---: | :---: | :--- |
| 2026-12-21 | `LC 0026` Remove Duplicates | LeetCode | `🟢` | 12m | |
| 2026-12-21 | `LC 0027` Remove Element | LeetCode | `🟢` | 08m | |
| 2026-12-21 | `LC 0189` Rotate Array | LeetCode | `🔴` | 30m | |


---

## 3. Raw Notes / C++ Pitfalls

The usage of
```C++
for (int element: v){
  cout << element; 
}
```
is pretty cool where v is the vector and element is basically all the elements from the vector itself.
simple traversal.

where v is a vector
v.begin() will return an iterator which will point to the first element.
v.size() returns the number of elements in the vector.

pair<string, int> p = {"Meow", 21}.

set is a collection of unique elements has three primary methods
- one to add an element
- one to remove an element
- one to check whether an element is present

map, key and value pair (like dic in python)
- one to add a specified key-value pairing
- one to remove a key-value pairing
- one to retrieve he value for a given key

usage of .find() and .end() method for checking if a value exists in our
hashmap or not was kinda cool.

table.find() != table.end(); or can simply put the table.find() in iterator

auto it table.find(), and then fetch the value using it->second; (and for key). it->first.
