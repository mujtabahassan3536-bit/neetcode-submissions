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
    void reorderList(ListNode* head) {
        if (head == nullptr || head->next == nullptr)
        return;
        ListNode* left=head;
        int len=0;
        ListNode* temp=head;
        while(temp!=nullptr){
            temp=temp->next;
            len++;
        }
        ListNode* mid = head;        
        int midIndex = (len - 1) / 2;
        int i = 0;
        while(i<midIndex){
            mid=mid->next;
            i++;
        }
        ListNode* right= mid->next;
        mid->next=nullptr;
        ListNode* prev = nullptr;
        ListNode* curr = right;
        ListNode* next;
        while(curr!=nullptr){
            next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;

        } 
        right = prev;
        ListNode* tl;
        ListNode* tr;
        while(right!=nullptr){
            tl=left->next;
            tr=right->next;
            left->next=right;
            right->next=tl;
            left=tl;
            right=tr;

        }
        right = prev;    
    }
};
