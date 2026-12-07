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
    ListNode* swapPairs(ListNode* head) {

        if(head==NULL ||head->next==NULL){
            return head;
        }

        ListNode* curr=head;
        ListNode* prev=NULL;

        head=head->next;

        while(curr!=NULL && curr->next!=NULL){
            ListNode* first=curr;
            ListNode* second=curr->next;
            ListNode* temp=second->next;


            first->next=temp;
            second->next=first;


            if(prev!=NULL){
                prev->next=second;
            }

            prev=first;
            curr=temp;
        }
        return head;

        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna