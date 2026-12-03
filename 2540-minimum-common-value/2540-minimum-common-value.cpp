class Solution {
public:
    int getCommon(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> st1(nums1.begin(),nums1.end());
        for(int num:nums2){
            if(st1.find(num)!=st1.end())
            return num;
        }
        return -1;
    }
};