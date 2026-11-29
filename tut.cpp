#include <iostream>

void insert(int *nums, int size, int num, int index){
  for (int i = size - 1; i > index; i--){
    nums[i] = nums[i - 1];
  }

  nums[index] = num;
}

void display(int *num, int size){
  for (int i = 0; i < size; i++){
    std::cout << num[i] << std::endl;
  }
}

int main(){

  int arr[6] = {22, 33, 15, 45, 60};
  int nums[5] = {1,2,3,4,5};

  int *arr1 = new int[5] {}; // empty pointer of an array with 5 elems, null
  int *nums1 = new int[3] {1,2,3}; // not empty, but a pointer.
  std::cout << nums1 << std::endl;

  insert(arr, 6, 44, 1);
  display(arr, 6);

  return 0;
}
