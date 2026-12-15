/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        struct smaller{
               bool operator()(ListNode* a,ListNode* b){
                    return a->val > b->val;
               }
        };
        priority_queue<ListNode*,vector<ListNode*>, smaller> minheap;
        for (ListNode* head : lists) {
                if (head != nullptr) {
                    minheap.push(head);
                }
            }
        ListNode dummy(0);
        ListNode* tail = &dummy;
        while(!minheap.empty()){
            ListNode* node = minheap.top();
            minheap.pop();
            ListNode* nextNode = node->next;
            if (nextNode != nullptr) {
                minheap.push(nextNode);
            }
            tail->next = node;
            tail = node;
        }
        tail->next = nullptr;
        return dummy.next;
    }
};
