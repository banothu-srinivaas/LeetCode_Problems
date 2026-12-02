class Solution {
public:
   // code story with mike
   //Make Lexicographically Smallest Array by Swapping Elements | Brute Force | Optimal | Leetcode 2948
    vector<int> lexicographicallySmallestArray(vector<int>& nums, int limit) {
       vector<int> vec=nums;
       int n=nums.size();
       sort(vec.begin(),vec.end());

       // grouping
       unordered_map<int,int> eleToGrp;
       unordered_map<int,vector<int>> grpToList;
        int grp=0;
         eleToGrp[vec[0]]=0;
         grpToList[0].push_back(vec[0]);
         for(int i=1;i<n;i++){
             if(abs(vec[i-1]-vec[i])>limit) grp++;
             eleToGrp[vec[i]]=grp;
             grpToList[grp].push_back(vec[i]);
         } 

         for(auto &[key,arr]:grpToList){
            reverse(arr.begin(),arr.end());
         }
         vector<int> ans;
         for(int i=0;i<n;i++){
            int curgrp=eleToGrp[nums[i]];
            int ele=grpToList[curgrp].back();
            grpToList[curgrp].pop_back();
            ans.push_back(ele);
         }
         return ans;
    }
};