class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
      vector<int> temp;
      for (int i = 0; i < nums1.size(); i++){
        temp.push_back(nums1[i]);
      }

      for(int i = 0; i < nums2.size(); i++){
        temp.push_back(nums2[i]);
      }

      for(int i = 0; i < temp.size(); i++){
        cout << temp[i] << endl;
      }

      sort(temp.begin(), temp.end());
      int mid = temp.size() / 2; 
      
      if ( temp.size() % 2 == 0 ){
        int m1, m2;

        m1 = temp[mid - 1];
        m2 = temp[mid];

        return (m1 + m2) / 2;
      }

      else {
        return mid;
      }
    }
};
