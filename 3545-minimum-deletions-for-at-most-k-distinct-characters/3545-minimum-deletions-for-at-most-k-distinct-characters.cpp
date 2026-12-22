class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        unordered_map<char,int> mp;
        vector<int> ans;
        for(int i =0;i<n;i++)
        {
            mp[s[i]]++;
        }
        for(auto it : mp)
        {
            ans.push_back(it.second);
        }
        sort(ans.begin(),ans.end());
        int m = ans.size();
        int d = m -k;
        int res = 0;
        for(int i =0;i<d;i++)
        {
            res += ans[i];
        }
        return res;
    }
};