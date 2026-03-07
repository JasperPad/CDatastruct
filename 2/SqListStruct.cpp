//
// Created by anan on 2026/3/6.
//
typedef  int ElemType;
#define Maxsize 100
typedef struct {
    ElemType data[Maxsize];
    int length;
}SqList;
//初始化
void InitList(SqList &L) {
    L.length=0;
}
int main() {
    SqList L;
    InitList(L);
    return 0;
}