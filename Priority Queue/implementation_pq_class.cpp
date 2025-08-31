#include <bits/stdc++.h>
using namespace std;

// Priority queue implementation
template <typename T>
class PriorityQueue {
private:
    vector<T> data;

public:
    PriorityQueue() {}

    // to enqueue the element
    void Enqueue(T item) {
        data.push_back(item);
        int ci = data.size() - 1;

        // Re-structure heap(Max Heap) so that after
        // addition max element will lie on top of pq
        while (ci > 0) {

            // Parent index of current index
            int pi = (ci - 1) / 2;

            if (data[ci] <= data[pi])
                break;

            // If current index element is greater 
            // than parent index element then swap
            T tmp = data[ci];
            data[ci] = data[pi];
            data[pi] = tmp;
            ci = pi;
        }
    }

    T Dequeue() {

        // deleting top element of pq
        int li = data.size() - 1;
        T frontItem = data[0];
        data[0] = data[li];
        data.pop_back();

        --li;
        int pi = 0;

        // Re-structure heap(Max Heap) so that after
        // deletion max element will lie on top of pq
        while (true) {

            // Left child index of parent index
            int ci = pi * 2 + 1;
            if (ci > li)
                break;

            // Right child index of parent index
            int rc = ci + 1;

            // If right child index is less than left child
            // index then assign right child index to ci
            if (rc <= li && data[rc] > data[ci])
                ci = rc;

            if (data[pi] >= data[ci])
                break;

            // If parent index element is less than child
            // index element then swap
            T tmp = data[pi];
            data[pi] = data[ci];
            data[ci] = tmp;
            pi = ci;
        }
        return frontItem;
    }

    // Function which returns peek element
    T Peek() {
        T frontItem = data[0];
        return frontItem;
    }

    int Count() {
        return data.size();
    }
};

int main() {
    PriorityQueue<int> pq;
    cout << "Size" << "  " << "Peek" << endl;
    pq.Enqueue(1);
    cout << pq.Count() << "     " << pq.Peek() << endl;
    pq.Enqueue(10);
    pq.Enqueue(-8);
    cout << pq.Count() << "     " << pq.Peek() << endl;
    pq.Dequeue();
    cout << pq.Count() << "     " << pq.Peek() << endl;
    pq.Dequeue();
    cout << pq.Count() << "     " << pq.Peek() << endl;
    pq.Enqueue(25);
    cout << pq.Count() << "     " << pq.Peek() << endl;
    return 0;
}