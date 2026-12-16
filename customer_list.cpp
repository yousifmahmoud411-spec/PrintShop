#include "customer_list.h"
#include "pad.h"

#include <iostream>
using namespace std;

// ---------- node ----------
customer_list::node::node(customer c) {
    next = nullptr;
    data = c;
}

// ---------- customer_list ----------
customer_list::customer_list() {
    head = nullptr;
}

bool customer_list::search_customer(int id) {
    node* ptr = head;

    while (ptr != nullptr) {
        if (ptr->data.id == id)
            return true;

        ptr = ptr->next;
    }

    return false;
}

bool customer_list::insert_customer(int id, string name) {
    if (search_customer(id))
        return false;

    customer s1;
    s1.id = id;
    s1.name = name;

    node* newnode = new node(s1);

    if (head == nullptr) {
        head = newnode;
    }
    else {
        node* ptr = head;

        while (ptr->next != nullptr) {
            ptr = ptr->next;
        }

        ptr->next = newnode;
    }

    return true;
}

void customer_list::find_customer(int id) {
    node* ptr = head;

    while (ptr != nullptr) {
        if (ptr->data.id == id) {
            cout << "Customer found\n";
            cout << pad("ID", 8) << pad("Name", 20) << "\n";
            cout << pad(to_string(ptr->data.id), 8)
                 << pad(ptr->data.name, 20)
                 << "\n";
            return;
        }

        ptr = ptr->next;
    }

    cout << "Customer not found\n";
}

void customer_list::display_customer() {
    if (head == nullptr) {
        cout << "No customers\n";
        return;
    }

    node* ptr = head;

    cout << pad("ID", 8) << pad("Name", 20) << "\n";

    while (ptr != nullptr) {
        cout << pad(to_string(ptr->data.id), 8)
             << pad(ptr->data.name, 20)
             << "\n";
        ptr = ptr->next;
    }
}

void customer_list::delete_customer() {
    node* ptr = head;

    while (ptr != nullptr) {
        node* temp = ptr;
        ptr = ptr->next;
        delete temp;
    }

    head = nullptr;
}
