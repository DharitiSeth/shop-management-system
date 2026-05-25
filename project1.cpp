#include<iostream>
#include<fstream>
#include<cstring>

using namespace std;

class earn
{
public:
    double profit;

    earn()
    {
        profit = 0;
    }

    void showProfit()
    {
        cout << "\nTOTAL PROFIT = " << profit << endl;
    }
};

class product : virtual public earn
{
public:
    int quan;
    char name[30];
    char id[20];
    double percost;
    double persell;
    double sell;
    double cost;

    void calProduct()
    {
        cost = percost * quan;
        sell = persell * quan;

        profit = profit + (sell - cost);
    }

    void addProduct()
    {
        cout << "\nEnter Product Name: ";
        cin >> name;

        cout << "Enter Product ID: ";
        cin >> id;

        cout << "Enter Cost Price: ";
        cin >> percost;

        cout << "Enter Selling Price: ";
        cin >> persell;

        cout << "Enter Quantity: ";
        cin >> quan;

        calProduct();
        saveProduct();
    }

    void saveProduct()
    {
        char filename[30];

        strcpy(filename, id);
        strcat(filename, ".txt");

        ofstream fout(filename);

        fout << "Product Name : " << name << endl;
        fout << "Product ID   : " << id << endl;
        fout << "Cost Price   : " << percost << endl;
        fout << "Selling Price: " << persell << endl;
        fout << "Quantity     : " << quan << endl;

        fout.close();

        cout << "\nProduct Saved Successfully!\n";
    }

    void displayProduct()
    {
        cout << "\nProduct Name : " << name;
        cout << "\nProduct ID   : " << id;
        cout << "\nCost Price   : " << percost;
        cout << "\nSelling Price: " << persell;
        cout << "\nQuantity     : " << quan << endl;
    }
};

class staff : virtual public earn
{
protected:
    double salary;
    char empname[30];
    char empid[20];
    int empquan;

public:

    void calStaff()
    {
        profit = profit - (salary * empquan);
    }

    void addStaff()
    {
        cout << "\nEnter Employee Name: ";
        cin >> empname;

        cout << "Enter Employee ID: ";
        cin >> empid;

        cout << "Enter Salary: ";
        cin >> salary;

        cout << "Enter Number of Employees: ";
        cin >> empquan;

        calStaff();
        saveStaff();
    }

    void saveStaff()
    {
        char filename[30];

        strcpy(filename, empid);
        strcat(filename, ".txt");

        ofstream fout(filename);

        fout << "Employee Name : " << empname << endl;
        fout << "Employee ID   : " << empid << endl;
        fout << "Salary        : " << salary << endl;
        fout << "Total Employees: " << empquan << endl;

        fout.close();

        cout << "\nEmployee Data Saved Successfully!\n";
    }

    void displayStaff()
    {
        cout << "\nEmployee Name : " << empname;
        cout << "\nEmployee ID   : " << empid;
        cout << "\nSalary        : " << salary;
        cout << "\nTotal Employees: " << empquan << endl;
    }
};

class amount : public product, public staff
{
public:

    void updateProduct()
    {
        cout << "\n--- UPDATE PRODUCT ---\n";
        addProduct();
    }

    void updateStaff()
    {
        cout << "\n--- UPDATE STAFF ---\n";
        addStaff();
    }

    void menu()
    {
        int choice;

        do
        {
            cout << "\n\n===== SHOP MANAGEMENT SYSTEM =====\n";

            cout << "1. Add Product\n";
            cout << "2. Add Staff\n";
            cout << "3. Display Product\n";
            cout << "4. Display Staff\n";
            cout << "5. Show Profit\n";
            cout << "6. Update Product\n";
            cout << "7. Update Staff\n";
            cout << "8. Exit\n";

            cout << "\nEnter Choice: ";
            cin >> choice;

            switch(choice)
            {
                case 1:
                    addProduct();
                    break;

                case 2:
                    addStaff();
                    break;

                case 3:
                    displayProduct();
                    break;

                case 4:
                    displayStaff();
                    break;

                case 5:
                    showProfit();
                    break;

                case 6:
                    updateProduct();
                    break;

                case 7:
                    updateStaff();
                    break;

                case 8:
                    cout << "\nExiting Program...\n";
                    break;

                default:
                    cout << "\nInvalid Choice!\n";
            }

        } while(choice != 8);
    }
};

int main()
{
    amount obj;

    obj.menu();

    return 0;
}
