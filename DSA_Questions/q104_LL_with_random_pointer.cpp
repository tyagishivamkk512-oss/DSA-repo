#include <bits/stdc++.h>
using namespace std;

struct Node {
    int val;
    Node* next;
    Node* random;

    Node(int value, Node* nextp){
        val = value;
        next = nextp;
    }
    Node(int value){
        val = value;
        next = nullptr;
    }
};
// brute force approach

    Node* copyRandomList(Node* head) {
        if(!head) return nullptr;
        vector<int> value;
        Node* p = head;
        Node* ans = new Node(p->val);
        Node* q = ans;
        p=p->next;
        int cnt = 0;
        while(p){
            Node* temp = new Node(p->val);
            q->next = temp;
            q=q->next;
            p=p->next;
            cnt++;
        }
        p = head;
        vector<int> v(cnt+1);
        int i = 0;
        
        while(p){
            if(p->random == nullptr){
                v[i] = -1;
                i++;
            }
            else {
                q = head;
                cnt = 0;
                while(q!=p->random){
                    cnt++;
                    q=q->next;
                }
                v[i] = cnt;
                i++;
            }
            p=p->next;
        }
        p = ans;
        i = 0;
        while(p){
            if(v[i]==-1) p->random = nullptr;
            else{
                int j = 0;
                q = ans;
                while(j<v[i]){
                    q = q->next;
                    j++;
                }
                p->random = q;
            }
            p=p->next;
        }
        return ans;
    }
// time complexity: O(n^2) and space complexity: O(n)

//better approach using hashmap 

Node* copyRandomList(Node* head) {
        if(!head) return nullptr;
        Node* p = head;
        unordered_map<Node*,Node*> mpp;
        while(p){
            Node* temp = new Node(p->val);
            mpp[p] = temp;
            p=p->next;
        }
        p = head;
        while(p){
            Node* q = mpp[p];
            if (p->next != nullptr) {
                q->next = mpp[p->next];
            } else {
                q->next = nullptr;
            }

            if (p->random != nullptr) {
                q->random = mpp[p->random];
            } else {
                q->random = nullptr;
            }
            p=p->next;
        }
        return mpp[head];
    }
// time complexity: O(n) and space complexity: O(n)

// optimal approach without using extra space

Node* copyRandomList(Node* head) {
        if(!head) return nullptr;
        Node* p = head;
        while(p){
            Node* temp = new Node(p->val);
            temp->next = p->next;
            p->next = temp;
            p=p->next->next;
        }
        p=head;
        while(p){
            Node* q = p->next;
            if(p->random == nullptr) q->random = nullptr;
            else{
                q->random = p->random->next;
            }
            p=p->next->next;
        }
        p = head;
        Node* ans = p->next;
        Node* q = p->next;
        while(q->next){
            p->next = q->next;
            p=p->next;
            q->next = p->next;
            q = q->next;
        }
        p->next = nullptr;
        return ans;
    }
// time complexity: O(n) and space complexity: O(1)