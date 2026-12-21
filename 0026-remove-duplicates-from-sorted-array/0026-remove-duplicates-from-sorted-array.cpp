class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        set<int> st;
        for(int x : nums)
        {
            st.insert(x);
        }
        vector<int> ans;
        for(int x : st)
        {
            ans.push_back(x);
        }
        nums = ans;
        return ans.size();
    }
};