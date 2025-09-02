## Custom compartor in PQ can be implemented like this

```cpp
struct ComparePairs {
    bool operator()(const pair<int, int>& a, const pair<int, int>& b) const {
        return a.second > b.second; // Max-heap on second element. To make it a MIN-heap, we use `>`
    }
};
```
While using the comparator just use the name of comparator.

```cpp
    priority_queue<pair<int, int>, vector<pair<int, int>>, ComparePairs> min_pq_struct;
```
