class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
       priority_queue<pair<int,int>>pq;

       unordered_map<int,int>mp;
       for(int i:nums){
        mp[i]++;
       }
       for(auto &p:mp){
        pq.push({p.second,p.first});
       }

       int cnt=0;
       vector<int>ans;

       while(cnt<k){
        ans.push_back(pq.top().second);
        pq.pop();
        cnt++;
       }
    return ans;
    }
};
