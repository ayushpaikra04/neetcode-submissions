class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();

        int l = 0 , r = 0;
        int count = 0;
        int maxi = 0;

        vector<int> hash(256,0);

        while (r < n) {
            hash[s[r]]++;
            count++;

            while (hash[s[r]] > 1) {
                hash[s[l]]--;
                l++;
                count--;
            }

            maxi = max(maxi,count);

            r++;
        } 

        return maxi;
    }
};
