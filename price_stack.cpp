#include "priceStack.h"

price_stack::price_stack()
{
    size = 20;
    top = 0;
}

bool price_stack::isempty(void)
{
    return top == 0;
}

bool price_stack::isfull(void)
{
    return top == size;
}

bool price_stack::push(price_record d)
{
    if (isfull())
        return false;
    arr[top] = d;
    top++;
    return true;
}

bool price_stack::pop(price_record &d)
{
    if (isempty())
        return false;
    top--;
    d = arr[top];
    return true;
}
