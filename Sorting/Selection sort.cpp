#include<bits/stdc++.h>
using namespace std;
// our main function for sorting
void selection_sort(vector<int>& arr){ // used & for pass by reference so that main vector file gets changed .
    int n = arr.size(); // used n to save our vector size
    for(int i =0 ; i<=n-2;i++){  // goes till n-2 as its the second last number , last number is automatically sorted
    int min = i; // save min = i as min means minimum or smallest number ; 
    for(int j=i ; j<=n-1 ; j++){ // j=i , as indices before i are already sorted , we want to start from part after i suppose={1,4,3,2,5},i=1 we want j to also start from i as we need to sort after 1 which is 2,3,2,5 only which is at index 1.
        if(arr[j]<arr[min]){ // we want smallest value of j , so we compare it with value at index min which is i which is 0,if j is less than we chnage min value to j
            min=j;//explaination below
        }
    }
    int temp = arr[min];
    arr[min]= arr[i]; // just swaping can use swap function also
    arr[i] = temp;
}
}
int main(){
    vector <int> arr = {5,24,55,45,23,57,44,67,21,77};
    selection_sort(arr);
    for(int i =0 ; i<arr.size() ; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}

/* 

Basic theory is we have an array of size 5= {5,4,3,2,1}
what we do is to sorting algo is:-
we find the smallest number from our array then replace that number to index 0.
our smallest number 1 which is at index 4 , we will swap it with number at index 0 which is 5
now our array looks like = {1,4,3,2,5} . see now our array is sorted till first index after ,1st index 4 3 2 5 is not sorted
so we will find smallest number from 4 3 2 5 which is 2 and swap it with 4 so our array now looks like {1,2,3,4,5}
which make it fully sorted but still to check we go till n-1 which is our last term

our first for loop goes till n-2 as {1,2,3,4,5} index of 5 is 4 which is n-1 , and we will not sort the last term as last term will sort by itself 
in the end , such that we will only sort till n-2

as for next for loop we will go till last term as that for loop is for finding smallest number which goes till n-1 . so we only go till last number

below section is for swap 1st index with min only

The inner loop + if (the scout): Starts by putting the bookmark min_idx at i. As j walks through every remaining element to the right, 
if (arr[j] < arr[min_idx]) checks whether arr[j] beats the current smallest value. Only when it does, the bookmark moves to j. No numbers move yet.

it is step by step min check 
so we check for like 
`[Inference]` The entire walkthrough below reflects expected execution behavior for the corrected selection sort (`vector<int>& arr`, `n = 5`, `i` running from `0` to `n - 2`, and `j` starting at `i + 1`), not guaranteed without compiling and running the code.

For `{5, 4, 3, 2, 1}`, the array has indices `0` through `4`. The outer loop runs **4 passes** (`i = 0, 1, 2, 3`), moving the `|` wall one slot right on each pass to separate the sorted left side from the unsorted right side.

1. **Pass i = 0: Lock index 0:** Start: [ | 5, 4, 3, 2, 1].
Set the bookmark `min_idx = 0` (`arr[0] = 5`), then scan `j = 1` to `4`:

* `j = 1` (`4`): `4` less than `5` — **yes**, update `min_idx = 1` (`4`)   we check for first number greater than next . if yes thats mean second number is small , we update the min
* `j = 2` (`3`): `3` less than `4` — **yes**, update `min_idx = 2` (`3`)   we check next number 3 is it smaller than the previous min . if yes we update yet again.
* `j = 3` (`2`): `2` less than `3` — **yes**, update `min_idx = 3` (`2`)   Hence at last we get the minimum number in the array
* `j = 4` (`1`): `1` less than `2` — **yes**, update `min_idx = 4` (`1`)

Run `swap(arr[4], arr[0])` to trade `1` and `5`.

**After pass:** `[1 | 4, 3, 2, 5]` (4 comparisons, 1 swap)


2. **Pass i = 1: Lock index 1:** Start: [1 | 4, 3, 2, 5].
Set the bookmark `min_idx = 1` (`arr[1] = 4`), then scan `j = 2` to `4`:

* `j = 2` (`3`): `3` less than `4` — **yes**, update `min_idx = 2` (`3`)
* `j = 3` (`2`): `2` less than `3` — **yes**, update `min_idx = 3` (`2`)
* `j = 4` (`5`): `5` less than `2` — **no**, keep `min_idx = 3` (`2`)

Run `swap(arr[3], arr[1])` to trade `2` and `4`.

**After pass:** `[1, 2 | 3, 4, 5]` (3 comparisons, 1 swap)


3. **Pass i = 2: Check index 2:** Start: [1, 2 | 3, 4, 5].
The array already looks sorted, but standard selection sort has no early-exit check, so it continues scanning. Set `min_idx = 2` (`arr[2] = 3`), then scan `j = 3` to `4`:

* `j = 3` (`4`): `4` less than `3` — **no**, keep `min_idx = 2` (`3`)
* `j = 4` (`5`): `5` less than `3` — **no**, keep `min_idx = 2` (`3`)

Run `swap(arr[2], arr[2])` (`3` trades with itself — no visible change).

**After pass:** `[1, 2, 3 | 4, 5]` (2 comparisons, 1 self-swap)


4. **Pass i = 3: Check index 3:** Start: [1, 2, 3 | 4, 5].
Set `min_idx = 3` (`arr[3] = 4`), then check `j = 4`:

* `j = 4` (`5`): `5` less than `4` — **no**, keep `min_idx = 3` (`4`)

Run `swap(arr[3], arr[3])` (`4` trades with itself — no visible change).

**After pass:** `[1, 2, 3, 4 | 5]` (1 comparison, 1 self-swap)


Once `i` increments to `4`, the loop condition (`i` less than `n - 1`, i.e., `4` less than `4`) evaluates to false and the function returns. The single remaining element (`5` at index `4`) is already in the last position, giving the sorted array `{1, 2, 3, 4, 5}`.

### Full Pass Summary

| Pass (`i`) | Smallest found (`min_idx`: value) | Swap executed | Array after pass | Comparisons |
| --- | --- | --- | --- | --- |
| `0` | `4`: `1` | `arr[0]` (`5`) and `arr[4]` (`1`) | `[1 | 4, 3, 2, 5]` | `4` |
| `1` | `3`: `2` | `arr[1]` (`4`) and `arr[3]` (`2`) | `[1, 2 | 3, 4, 5]` | `3` |
| `2` | `2`: `3` | `arr[2]` (`3`) with itself | `[1, 2, 3 | 4, 5]` | `2` |
| `3` | `3`: `4` | `arr[3]` (`4`) with itself | `[1, 2, 3, 4 | 5]` | `1` |

Two details worth noticing on reverse-sorted input like `{5, 4, 3, 2, 1}`:

* **Only 2 real moves happen** (in passes `0` and `1`), yet the algorithm still performs all $4 + 3 + 2 + 1 = 10$ comparisons ($\frac{n(n-1)}{2}$), matching the $O(n^2)$ time behavior typical of selection sort.
* If you kept `j = i` from your original code instead of `j = i + 1`, each pass does one extra self-comparison (`arr[i]` less than `arr[i]`, which is false), bringing the total to `14` comparisons with the same final array.

*/