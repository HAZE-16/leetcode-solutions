class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> st;
        for(int i=0;i<nums.size();i++)
        {
            st.insert(nums[i]);
        }
        int n = st.size();
    if(nums.size() != n)
        {
            return true;
        }
        return false;
    }

};