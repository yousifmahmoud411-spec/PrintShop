#include <iostream>
#include "serviceList.h"
#include "priceStack.h"
#include "menu.h"
#include "customer_list.h"
#include "jobQueue.h"
#include "completedHistory.h"
using namespace std;

int main()
{
    service_list services;
    price_stack undo_st;
    customer_list customers;
    jobQueue waiting;
    CompletedHistory history;
    int nextJobID = 101;
    int choice = -1;

    do
    {
        show_menu();

        if (!(cin >> choice))
        {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Wrong input, enter a menu number\n";
            choice = -1;
            continue;
        }

        switch (choice)
        {
        case 1:
        {
            int id;
            string name;

            cout << "Customer ID: ";
            if (!(cin >> id))
            {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Wrong input, enter a number\n";
                break;
            }

            cout << "Customer name: ";
            cin.ignore(1000, '\n');
            getline(cin, name);

            if (name.empty())
            {
                cout << "Name can not be empty\n";
                break;
            }

            if (customers.insert_customer(id, name))
                cout << "Customer added\n";
            else
                cout << "This ID is already used\n";
            break;
        }
        case 2:
        {
            int id;
            cout << "Customer ID: ";
            if (!(cin >> id))
            {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Wrong input, enter a number\n";
                break;
            }
            customers.find_customer(id);
            break;
        }
        case 3:
            customers.display_customer();
            break;
        case 4:
            services.show_services();
            break;
        case 5:
            submit_job(customers, services, waiting, nextJobID);
            break;
        case 6:
            waiting.display();
            break;
        case 7:
        {
            job next;
            if (!waiting.dequeue(next))
            {
                cout << "No waiting jobs\n";
                break;
            }
            history.append(next);
            cout << "Job " << next.jopId << " moved to history\n";
            break;
        }
        case 8:
            history.displayForward();
            break;
        case 9:
            history.displayBackward();
            break;
        case 10:
            change_price(services, undo_st);
            break;
        case 11:
            undo_price(services, undo_st);
            break;
        case 0:
            cout << "Bye\n";
            break;
        default:
            cout << "Invalid choice\n";
        }
    } while (choice != 0);

    customers.delete_customer();
    return 0;
}
