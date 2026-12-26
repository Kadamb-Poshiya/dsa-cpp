// LeetCode 26: Remove duplicates from sorted array
// https://leetcode.com/problems/remove-duplicates-from-sorted-array/description/?envType=problem-list-v2&envId=array

#include <vector>
#include<iostream>
#include <queue>
using namespace std;

int removeDuplicates(int* nums, int numsSize) {
    int arr[30000];
    int k;
    k=0;
    int count;
    for(int i=0; i<numsSize; i++){
        count = 0;
        for(int j=i+1; j<numsSize; j++){
            if(nums[i] == nums[j]){
                count++;
            }
        }
        if(count == 0){
            arr[k] = nums[i];
            k++;
        }
    }
    for(int i=0; i<k; i++){
        nums[i] = '\0';
        nums[i] = arr[i];
    }
    return k;
}