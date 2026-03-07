//
// Created by anan on 2026/3/8.
//
typedef int ElemType;
typedef struct LNode {
    ElemType *data;
    struct LNode *next;
}LNode,*LinkList;
//struct LNode *p=(struct LNode *)malloc(sizeof(struct LNode));
//不带头节点的单链表
bool InitList(LinkList &L) {
    //防止有脏数据
    L=NULL;
    return true;
}
//判断空
bool Empty(LinkList L) {
    return(L==NULL);
}
void test() {
    LinkList L;
    //初始化一个空表
    InitList(L);
}

//初始化单链表（带头节点）
bool InitListwithHead(LinkList &L) {
    L=(LNode *)malloc(sizeof(LNode));
    //判断内存是否不足
    if (L==NULL)
        return false;
    L->next==NULL;
    return true;
}
//判断空单链表（带头节点）
bool EmptyListHead(LinkList L) {
    if (L->next==NULL)
        return false;
    return true;
}