class Solution{
  public:
    vector<int> twoSum(vector<int>& nums, int target){
      unordered_map<int,int> table;

      for (int i = 0; i < nums.size(); i++){
        int comp = target - nums[i];

        auto it = table.find(comp); // iterator
        if (it != table.end()){
          return {it->second, i};
        }
        table[nums[i]] = i;
      }
      return {};
    }
};
