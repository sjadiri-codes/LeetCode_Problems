/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

void    lstadd_back(struct ListNode **lst, int val)
{
    struct ListNode *node = malloc(sizeof(struct ListNode));
    
    node->next = NULL;
    node->val = val;
    if (!*lst)
    {
        *lst = node;
        return ;
    }
    struct ListNode *tmp = *lst;
    while (tmp->next)
        tmp = tmp->next;
    tmp->next = node;
}

struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2)
{
    int carry = 0;
    int sum;
    struct ListNode *res = NULL;

    while (l1 && l2)
    {
        sum = l2->val + l1->val + carry;
        if (sum > 9)
        {
            lstadd_back(&res, sum - 10);
            carry = 1;
        }
        else
        {
            lstadd_back(&res, sum);
            carry = 0;
        }
        l2 = l2->next;
        l1 = l1->next;
    }
    while (l1)
    {
        sum = l1->val + carry;
        if (sum > 9)
        {
            lstadd_back(&res, sum - 10);
            carry = 1;
        }
        else
        {
            lstadd_back(&res, sum);
            carry = 0;
        }
        l1 = l1->next;
    }
    while (l2)
    {
        sum = l2->val + carry;
        if (sum > 9)
        {
            lstadd_back(&res, sum - 10);
            carry = 1;
        }
        else
        {
            lstadd_back(&res, sum);
            carry = 0;
        }
        l2 = l2->next;
    }
    if (carry)
        lstadd_back(&res, carry);
    return (res);
}