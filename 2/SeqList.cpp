//
// Created by anan on 2026/3/6.
//
#include <iostream>
typedef int ElemType;
#define InitSize 10
typedef struct {
    ElemType *data;
    int MaxSize;
    int length;
}SeqList;
void InitList(SeqList &L) {
    L.data=(ElemType *)malloc(sizeof(ElemType)*InitSize);
}
int main() {
    SeqList L;
    InitList(L);
}