// LeetCode 215: Kth largest element
// https://leetcode.com/problems/kth-largest-element-in-an-array/submissions/2192098581/

#include <vector>
#include<iostream>
#include <queue>
using namespace std;

class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int ans;
        priority_queue<int> res;
        for(int i : nums){
            res.push(i);
        }
        for(int i=0; i<k; i++){
            ans = res.top();
            res.pop();
        }
        return ans;
    }
};

