// ConsoleApplication9.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <vector>
#include <fstream> //save and load data
using namespace std;
struct cars {
    string Brand;
    string Model;
    string Type;
    double price_day;
    int ID;
    int plate_number;
    bool availability;
};
struct customors {
    string Name[10];
    int ID[10];
    string phone[10];
    int license_number[10];
    int completed_rentals[10];
};
struct Rental {
    string start_day;
    string planned_day;
    string actual_return_day;
    double late_fee;
    double total_cost;
    int rental_ID;
    int customor_ID;
    int car_ID;
};
struct agent {
    string name;
    string password;
    int ID;
};

int main()
{
    static vector <cars> Allcars;
    agent employee;


    employee.ID = 12345678;
    employee.name = "Ahmed12311";
    employee.password = "ahmed@ahmed";

    string username;
    string password;
    int id;

    cout << "Welcome!" << endl << "log in to continue" << endl;

    cout << "Enter the user name" << endl;
    getline(cin, username);

    cout << "Enter the Your ID" << endl;
    cin >> id;
    cin.ignore();

    cout << "Enter the Password" << endl;
    getline(cin, password);

    if (username == employee.name && password == employee.password && id == employee.ID)
    {
        cout << "Welcome again" << endl;

        int crowser;

        cout << "To add a new car press 1" << endl;
        cin >> crowser;
        cin.ignore();

        if (crowser == 1)
        {
            ofstream file("cars.txt", ios::app); // Create a file to save the car data -- ios::app is used to append data to the file instead of overwriting it
            cars addcar;

            cout << "Enter the Brand of the car" << endl;
            getline(cin, addcar.Brand);
            file << addcar.Brand << endl;

            cout << "Enter the Model of the car" << endl;
            getline(cin, addcar.Model);
            file << addcar.Model << endl;

            cout << "Enter the Type of the car" << endl;
            getline(cin, addcar.Type);
            file << addcar.Type << endl;

            cout << "Enter the ID of the car" << endl;
            cin >> addcar.ID;
            file << addcar.ID << endl;

            cout << "Enter the Price per day for the car" << endl;
            cin >> addcar.price_day;
            file << addcar.price_day << endl;

            cout << "Enter the Plate number of the car" << endl;
            cin >> addcar.plate_number;
            file << addcar.plate_number << endl;

            cout << "Is the car available now? Press 1 if available & 0 if not." << endl;
            cin >> addcar.availability;

            if (addcar.availability == 0)
                file << "Not available" << endl;

            else
                file << "Available" << endl;

            file.close(); // Close the file after writing the car data

            Allcars.push_back(addcar);

            cout << "Car added successfully!" << endl;
        }

        customors newcustomor;
        ofstream file("customers.txt", ios::app); // Create a file to save the customer data -- ios::app is used to append data to the file instead of overwriting it
        for (int i = 0; i < 10; i++)
        {

            cout << "Enter the Name of the customor" << endl;

            getline(cin, newcustomor.Name[i]);
            file << newcustomor.Name[i] << endl;

            cout << "Enter the ID of the customor" << endl;
            cin >> newcustomor.ID[i];
            file << newcustomor.ID[i] << endl;

            cout << "Enter the License number of the customor" << endl;
            cin >> newcustomor.license_number[i];
            file << newcustomor.license_number[i] << endl;

            cin.ignore(); // Clear the input buffer before reading the phone number

            cout << "Enter the Phone number of the customor" << endl;
            getline(cin, newcustomor.phone[i]);
            file << newcustomor.phone[i] << endl;

            cout << "Enter the Completed rentals of the customor" << endl;
            cin >> newcustomor.completed_rentals[i];
            file << newcustomor.completed_rentals[i] << endl;


            cout << "Do you want to add another customor? Press 1 for yes and 0 for no." << endl;
            int choice;
            cin >> choice;
            cin.ignore();

            if (choice == 0)
                break;
            else
                continue;
        }
        file.close(); // Close the file after writing the customer data
    }

    else
    {
        cout << "Wrong Data";
    }

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
