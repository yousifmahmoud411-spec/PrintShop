#ifndef CUSTOMER_LIST_H
#define CUSTOMER_LIST_H

#include <string>
#include "customer.h"

class customer_list {
private:
    class node {
    public:
        customer data;
        node* next;

        node(customer c);
    };

    node* head;

public:
    customer_list();

    bool search_customer(int id);
    bool insert_customer(int id, std::string name);
    void find_customer(int id);
    void display_customer();
    void delete_customer();
};

#endif
