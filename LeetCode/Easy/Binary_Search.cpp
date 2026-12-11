/*
 * Problem: Binary Search
 * Source: LeetCode
 * URL: https://leetcode.com/problems/binary-search/
 * Difficulty: Easy
 * Language: C++
 * Solved on: 11 Dec 2026
 * Solved at: 11:36:19 PM (UTC+05:30)
 * Solved at (UTC): 2026-12-11 18:06:19 UTC
 * Created by Anunay Srivastava
 * Synced by: DSA Tracker
 */

int low = 0, high = nums.size() -1;

        while (low<high){
            int mid = (low+high)/2;
            if(nums[mid] == target){
                return mid;
            }
            else if(nums[mid]<target){
                low = mid+1;
            }
            else{
                high = mid-1;
    int search(vector<int>& nums, int target) {
public:
class Solution {