class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        set<int>s(nums.begin(),nums.end());
        int maxcnt=0;

        for(int i=0;i<nums.size();i++){
            int cnt =0;
            if(s.find(nums[i]-1) == s.end() ){
                int start = nums[i];
                cnt++;

                while(s.find(start+1)!=s.end()){
                    cnt++;
                    start++;
                }
            }
            maxcnt = max(maxcnt,cnt);
        }
        return maxcnt;
    }
};
