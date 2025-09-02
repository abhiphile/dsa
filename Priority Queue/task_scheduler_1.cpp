#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        priority_queue<int> pq;
        vector<int> freq(26, 0);
        int time = 0;
        for(char task : tasks) freq[task-'A']++;
        for(int f : freq) if(f) pq.push(f);
        while(!pq.empty()){
            // If priority queue is not empty
            vector<int> rem;
            int cycle = n + 1;
            while(cycle && !pq.empty()){
                int maxF = pq.top();
                pq.pop();
                if(maxF > 1){
                    rem.push_back(maxF-1);
                }
                time ++;
                cycle--;
            }
            for(int x : rem) pq.push(x);
            if(pq.empty()) break;
            time += cycle;
        }
        return time;
    }
};


