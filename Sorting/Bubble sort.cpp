#include<bits/stdc++.h>
using namespace std;

void bubble_sort(vector<int>& arr){ // we create an function for buuble sort
    int n = arr.size(); // we create n to have array length 
    for(int i = n-1;i>=1;i--){ // so our loop goes from bottom to top so we have used i-- , here by the end of loop we get largest number at last , then we loop next time till n-2 which is second last number
        for(int j =0 ; j<=i-1;j++){ // this is main loop which goes from o to i(n-1) for first loop outer loop then 0 to i-1(n-2) for next inner loop . here j will alwsy start from 0 as every new i loop j will reset to 0. 
            if(arr[j]>arr[j+1]){ // we take j<=i-1  as we have (1,2,3,4) so (1,2) will sort then (2,3) but at last we will try for 4 and its next sort but 4 is last number ,so no number next to 4 causes errror
                swap(arr[j],arr[j+1]); // we use if to find the biggest number from 2 and 1 and then we swap sending the biggest number j(2) to the right , so we swap biggest number with smallest such that smallest come first.
            }// doing this for all loops makes the last number the biggest then we run loop again from j=0 to j=n-2 till second last number
        }
    }
}
int main(){
    vector<int> arr = {10,9,8,7,6,5,4,3,2,1};
    bubble_sort(arr);
    for(int i =0 ; i<arr.size(); i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}

/*
================================================================================
                        BUBBLE SORT - DETAILED EXPLANATION
================================================================================

1. CORE IDEA:
   Bubble Sort works by repeatedly comparing adjacent elements and swapping
   them if they are in the wrong order (left > right).
   - In every pass, the largest unsorted element "bubbles up" to the end.
   - Because the largest elements settle at the back one by one, the unsorted
     portion shrinks from right to left after each pass.

--------------------------------------------------------------------------------
2. VISUAL DIAGRAM (Example: [ 13, 46, 24, 52, 20, 9 ]):

   PASS 1 (i = 5, checking indices 0 to 5):
   [ 13, 46, 24, 52, 20,  9 ]   -> (13 < 46) No swap
     ^----^
   [ 13, 46, 24, 52, 20,  9 ]   -> (46 > 24) SWAP
         ^----^
   [ 13, 24, 46, 52, 20,  9 ]   -> (46 < 52) No swap
             ^----^
   [ 13, 24, 46, 52, 20,  9 ]   -> (52 > 20) SWAP
                 ^----^
   [ 13, 24, 46, 20, 52,  9 ]   -> (52 >  9) SWAP
                     ^----^
   End of Pass 1: [ 13, 24, 46, 20,  9 | 52 ]   <-- 52 is fixed at its place!

   REMAINING PASSES (Unsorted Part | Sorted Part):
   Pass 2 (i = 4): [ 13, 24, 20,  9 | 46, 52 ]   <-- 46 bubbles to index 4
   Pass 3 (i = 3): [ 13, 20,  9 | 24, 46, 52 ]   <-- 24 bubbles to index 3
   Pass 4 (i = 2): [ 13,  9 | 20, 24, 46, 52 ]   <-- 20 bubbles to index 2
   Pass 5 (i = 1): [  9 | 13, 20, 24, 46, 52 ]   <-- 13 bubbles to index 1

   (No pass needed for index 0 because 1 element left is already sorted!)
   Final Sorted Array: [ 9, 13, 20, 24, 46, 52 ]

--------------------------------------------------------------------------------
3. HOW THE CODE WORKS:
   - Outer Loop (i = n - 1 down to 1):
     Tracks the boundary of the unsorted array [0 ... i]. After each pass,
     index `i` holds its final sorted value, so `i` decreases by 1.

   - Inner Loop (j = 0 up to i - 1):
     Walks through the unsorted part comparing `arr[j]` with `arr[j + 1]`.
     *Why stop at i - 1?* Because we access `arr[j + 1]`. If `j` reached `i`,
     `j + 1` would go out of the current range (and cause an out-of-bounds
     runtime error on the first pass when i = n - 1).

   - Optimization (`didSwap` flag):
     If a full pass finishes with 0 swaps (`didSwap == 0`), every element is
     already in ascending order, so `break` exits early to save time.

--------------------------------------------------------------------------------
4. COMPLEXITY ANALYSIS:
   - Worst Case Time   : O(n^2) -> Array is reverse sorted (max swaps/checks).
   - Average Case Time : O(n^2) -> Array is in random order.
   - Best Case Time    : O(n)   -> Array is already sorted (1 pass + breaks).
   - Space Complexity  : O(1)   -> In-place sorting (uses only `temp` variable).
================================================================================
*/