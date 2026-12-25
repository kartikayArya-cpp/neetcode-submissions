class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* temp = head;

        while (temp!=nullptr){
            ListNode* n= temp ->next;
            temp->next=prev;
            prev=temp;
            temp=n;
        }
        return prev;
    }
};
