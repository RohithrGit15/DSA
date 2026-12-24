class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        
        int maxCount = 0;
        int left = 0;
        int arr[256] =  {0};

        for(int right = 0;right < s.size();right++)
        {
               while(arr[s[right]] == 1)
               {
                arr[s[left]] = 0;
                left++;
               }
               arr[s[right]] = 1;
               maxCount = max(maxCount,right - left +1);
        }
        return maxCount;
    }
};