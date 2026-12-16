#include "menu.h"
#include <iostream>
#include <string>
using namespace std;

void show_menu(void)
{
    cout << "\nUNIVERSITY PRINT SHOP\n";
    cout << "1. Register customer       7. Process next job\n";
    cout << "2. Find customer           8. History oldest first\n";
    cout << "3. List customers          9. History newest first\n";
    cout << "4. Show services           10. Change service price\n";
    cout << "5. Submit print job        11. Undo price change\n";
    cout << "6. Show waiting jobs       0. Exit\n";
    cout << "Choice: ";
}

void change_price(service_list &s, price_stack &st)
{
    int id, new_price;

    cout << "Service ID: ";
    if (!(cin >> id))
    {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Wrong input, enter a number\n";
        return;
    }

    if (s.find_service(id) == -1)
    {
        cout << "Invalid service ID\n";
        return;
    }

    cout << "New price: ";
    if (!(cin >> new_price))
    {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Wrong input, enter a number\n";
        return;
    }

    if (new_price <= 0)
    {
        cout << "Price must be positive\n";
        return;
    }

    if (st.isfull())
    {
        cout << "Undo stack is full\n";
        return;
    }

    int old_price = s.get_price(id);

    price_record temp;
    temp.service_id = id;
    temp.old_price = old_price;

    st.push(temp);
    s.update_price(id, new_price);

    cout << "Service " << id << " price changed from EGP " << old_price << " to EGP " << new_price << "\n";
}

void undo_price(service_list &s, price_stack &st)
{
    price_record temp;
    if (!st.pop(temp))
    {
        cout << "No price changes to undo\n";
        return;
    }

    s.update_price(temp.service_id, temp.old_price);
    cout << "Undo done: service " << temp.service_id << " back to EGP " << temp.old_price << "\n";
}

void submit_job(customer_list &customers, service_list &services,
                jobQueue &waiting, int &nextJobID)
{
    int customer_id, service_id, pages;

    cout << "Customer ID: ";
    if (!(cin >> customer_id))
    {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Wrong input, enter a number\n";
        return;
    }

    if (!customers.search_customer(customer_id))
    {
        cout << "Customer not found; job not added.\n";
        return;
    }

    cout << "Service ID: ";
    if (!(cin >> service_id))
    {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Wrong input, enter a number\n";
        return;
    }

    if (services.find_service(service_id) == -1)
    {
        cout << "Invalid service ID; job not added.\n";
        return;
    }

    cout << "Number of pages: ";
    if (!(cin >> pages))
    {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Wrong input, enter a number\n";
        return;
    }

    if (pages <= 0)
    {
        cout << "Page count must be positive.\n";
        return;
    }

    if (waiting.isFull())
    {
        cout << "Queue is full; job not added.\n";
        return;
    }

    job new_job;
    new_job.jopId = nextJobID;
    new_job.customerId = customer_id;
    new_job.serviceId = service_id;
    new_job.pageCount = pages;
    new_job.unitPrice = services.get_price(service_id);

    waiting.enqueue(new_job);

    cout << "Job " << nextJobID << " added to waiting queue.\n";
    cout << "Unit price: EGP " << new_job.unitPrice
         << " | Total: EGP " << new_job.Total() << "\n";

    nextJobID++;
}
