#ifndef PRICESTACK_H
#define PRICESTACK_H

struct price_record
{
    int service_id;
    int old_price;
};

class price_stack
{
private:
    price_record arr[20];
    int size, top;

public:
    price_stack();
    bool isempty(void);
    bool isfull(void);
    bool push(price_record d);
    bool pop(price_record &d);
};

#endif
