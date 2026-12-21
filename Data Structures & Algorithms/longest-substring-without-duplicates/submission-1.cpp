class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int maxlen = 0;
        int l = 0,r = 0;
        unordered_set<int> st;
        while(r<n){
            if(st.count(s[r])){
                st.erase(s[l]);
                l++;
            }else{
                st.insert(s[r]);
                int len = r-l+1;
                maxlen = max(maxlen,len);
                r++;
            }
        }
        return maxlen;
    }
};
