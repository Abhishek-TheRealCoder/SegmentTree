#include<bits/stdc++.h>
using namespace std;


void buildSegmentTree(vector<int>& arr, vector<int>& segTree, int s , int e , int idx)
{
    if(s == e)
    {
        segTree[idx] = arr[s];
        return; 
    }

    int mid = s + (e - s) / 2;

    buildSegmentTree(arr, segTree , s , mid , 2 * idx + 1);

    buildSegmentTree(arr , segTree , mid + 1 , e , 2 * idx + 2);

    segTree[idx] = segTree[2 * idx + 1] + segTree[2 * idx + 2];

    return ;
}

int main()
{
    vector<int> arr = { 3 , 1 , 2 , 7 , 1 };
    int n = arr.size();
    vector<int> segTree(4 * n);

    buildSegmentTree(arr, segTree, 0, n - 1, 0);

    for(int i = 0 ; i < segTree.size() ; i++)
    {
        cout << segTree[i] << " ";
    }
    return 0;
}