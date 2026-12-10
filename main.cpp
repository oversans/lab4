#include <stdio.h>
#include <stdlib.h>

using namespace std;

struct point {
    int x;
    int y;
    struct point *next;
};

void addToHead(struct point *list, int x,int y)
{
    struct point *PtrIx = (struct point*) malloc(sizeof(struct point));
    if (PtrIx)
    {
        PtrIx->x = x;
        PtrIx->y = y;
        PtrIx->next = NULL;
        if (list == NULL)
            list = PtrIx; //меняется только копия внутри функции
        else
        {
            PtrIx->next = list;
            list = PtrIx; //меняется только копия внутри функции
        }
    }
}

//Функция создала новый узел, но не сообщила об этом наружу, в main голова списка осталась старой.

struct point * addToHead2(struct point *list, int x,int y)
{
    struct point *PtrIx = (struct point*) malloc(sizeof(struct point));
    if (PtrIx)
    {
        PtrIx->x = x;
        PtrIx->y = y;
        PtrIx->next = NULL;
        if (list == NULL)
            list = PtrIx; //меняется только копия внутри функции
        else
        {
            PtrIx->next = list;
            list = PtrIx; //меняется только копия внутри функции
        }
        return PtrIx; //возвращаем новый узел наружу
    }
    return NULL;
}

//Работает но в main надо написать так: head = addToHead2(head, 1, 2); Тогда голова обновится, иначе ничего не произойдет так как он будет меннять копию

bool addToHead3(struct point **list, int x,int y)
{
    struct point *PtrIx = (struct point*) malloc(sizeof(struct point));
    if (PtrIx)
    {
        PtrIx->x = x;
        PtrIx->y = y;
        PtrIx->next = NULL;
        if (*list == NULL)
            *list = PtrIx;
        else
        {
            PtrIx->next = *list;
            *list = PtrIx;
        }
        return true;
    }
    return false;
}

//обновляет голову и возвращает true/false. Работает

struct point * addToHead4(struct point **list, int x,int y)
{
    struct point *PtrIx = (struct point*) malloc(sizeof(struct point));
    if (PtrIx)
    {
        PtrIx->x = x;
        PtrIx->y = y;
        PtrIx->next = NULL;
        if (*list == NULL)
            *list = PtrIx;
        else
        {
            PtrIx->next = *list;
            *list = PtrIx;
        }
        return PtrIx;
    }
    return NULL;
}
//возвращает указатель на новый узел - можно сразу с ним работать.

//больше всего возможностей у 4 функции, так как позваляет взаимодействовать с узлом в отличие от 3, котораю просто возвращает true/false