#include <stdlib.h>
//
// Created by anan on 2026/3/8.
//
typedef int ElemType;
typedef struct LNode{
    ElemType data;
    struct LNode *next;
}LNode,*LinkList;
//InsertFunction(HeadP)
bool ListInsert(LinkList &L, int i,ElemType e) {
    if (i<1)
        return false;
    LNode *p=L;
    int j=0;
    while (p!=NULL&&j<i-1) {
        p=p->next;
        j++;
    }
    if (p==NULL)
        return false;
    LNode *NewP=(LNode *)malloc(sizeof(LNode));
    NewP->data=e;
    NewP->next=p->next;
    p->next=NewP;
    return true;
}