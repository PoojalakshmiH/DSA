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
     void reverselinkedlist(ListNode * temp)
     {
         ListNode* prev=NULL;
 
        while(temp!=NULL)
        {
        ListNode* nextnode=temp->next;
        temp->next=prev;
        prev=temp;
        temp=nextnode;
        }

     }

     ListNode* findknode(ListNode* temp,int k)
     {
        k-=1;
        while(temp!=NULL && k>0)
        {
            k-=1;
            temp=temp->next;
        }
        return temp;
     }


class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* temp=head;  
        ListNode* prev=NULL;

        while(temp!=NULL)
        {
            ListNode* kthnode=findknode(temp,k);

            if(kthnode==NULL)
            {
                if(prev) prev->next=temp;
                break;
            }
            ListNode* nextnode=kthnode->next;
            kthnode->next=NULL;
            reverselinkedlist(temp);

            if(head==temp)
            {
                head=kthnode;
            }
            else{
                prev->next=kthnode;
            }

            prev=temp;
            temp=nextnode;

        }

        return head;
    }
};