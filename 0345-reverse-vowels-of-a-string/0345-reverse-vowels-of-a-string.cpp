class Solution {
public:
     bool isvowel(string &s,int i)
     {
        char ch = tolower(s[i]);

        return ch == 'a' || ch == 'i' || ch == 'e' || ch == 'o' || ch == 'u';
     }

    string reverseVowels(string s) {
        int n = s.size();
        int i = 0;
        int j = n-1;
        while(i < j)
        {
            if(!isvowel(s,i))
            {
                i++;
            }
            else if(!isvowel(s,j))
            {
                j--;
            }
            else{
                swap(s[i],s[j]);
                i++;
                j--;
            }
        }
        return s;
    }
};