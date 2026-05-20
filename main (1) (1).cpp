/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include <iostream>
#include <vector>

using namespace std;

// ================= VALVE CLASS =================
class Valve {

private:

    string valveID;
    string location;
    string type;

public:

    // Constructor
    Valve(string id, string loc, string t) {

        valveID = id;
        location = loc;
        type = t;
    }

    // Getters
    string getID() {
        return valveID;
    }

    string getLocation() {
        return location;
    }

    string getType() {
        return type;
    }

    // Display valve details
    void displayValve() {

        cout << "\nValve ID : " << valveID << endl;
        cout << "Location : " << location << endl;
        cout << "Type     : " << type << endl;
    }
};

// ================= VALVE DATA CLASS =================
class ValveData {

public:

    string valveID;
    int month;
    int year;
    int totalStrokes;
    string maintenanceStatus;

    // Constructor
    ValveData(string id,
              int m,
              int y,
              int strokes,
              string status) {

        valveID = id;
        month = m;
        year = y;
        totalStrokes = strokes;
        maintenanceStatus = status;
    }
};

// ================= STROKE LOGGER CLASS =================
class StrokeLogger {

private:

    // Stores all valve records
    vector<ValveData> records;

public:

    // Calculate maintenance status
    string calculateStatus(int strokes) {

        if (strokes >= 10000) {

            return "MAINTENANCE REQUIRED";
        }

        else if (strokes >= 5000) {

            return "INSPECTION REQUIRED";
        }

        else {

            return "NORMAL OPERATION";
        }
    }

    // Save valve data
    void saveValveData(string id,
                       int month,
                       int year,
                       int strokes) {

        string status =
            calculateStatus(strokes);

        records.push_back(
            ValveData(id,
                      month,
                      year,
                      strokes,
                      status)
        );

        cout << "\nValve data stored successfully.\n";
    }

    // Display maintenance report
    bool checkMaintenanceStatus(string id,
                                int month,
                                int year) {

        bool found = false;

        for (auto &r : records) {

            if (r.valveID == id &&
                r.month == month &&
                r.year == year) {

                cout << "\n";
                cout << "================================================\n";
                cout << "             MAINTENANCE REPORT\n";
                cout << "================================================\n";

                cout << "\nValve ID          : "
                     << r.valveID << endl;

                cout << "Month/Year        : "
                     << r.month
                     << "/"
                     << r.year
                     << endl;

                cout << "Total Strokes     : "
                     << r.totalStrokes
                     << endl;

                cout << "Maintenance Status: "
                     << r.maintenanceStatus
                     << endl;

                cout << "\n================================================\n";

                found = true;
            }
        }

        if (!found) {

            cout << "\nNo stored data found.\n";
        }

        return found;
    }

    // Print report simulation
    void printReport() {

        cout << "\n";
        cout << "========================================\n";
        cout << "         PRINTING REPORT...\n";
        cout << "========================================\n";

        cout << "\nReport Printed Successfully.\n";
    }

    // Display all stored records
    void displayAllRecords() {

        if (records.empty()) {

            cout << "\nNo records stored.\n";
            return;
        }

        cout << "\n========== ALL STORED RECORDS ==========\n";

        for (auto &r : records) {

            cout << "\nValve ID          : "
                 << r.valveID << endl;

            cout << "Month/Year        : "
                 << r.month
                 << "/"
                 << r.year
                 << endl;

            cout << "Total Strokes     : "
                 << r.totalStrokes
                 << endl;

            cout << "Maintenance Status: "
                 << r.maintenanceStatus
                 << endl;

            cout << "----------------------------------------";
        }

        cout << endl;
    }

    // Search valve
    void searchValve(string id) {

        bool found = false;

        for (auto &r : records) {

            if (r.valveID == id) {

                cout << "\n========== VALVE SEARCH RESULT ==========\n";

                cout << "\nValve ID          : "
                     << r.valveID << endl;

                cout << "Month/Year        : "
                     << r.month
                     << "/"
                     << r.year
                     << endl;

                cout << "Total Strokes     : "
                     << r.totalStrokes
                     << endl;

                cout << "Maintenance Status: "
                     << r.maintenanceStatus
                     << endl;

                cout << "=========================================\n";

                found = true;
            }
        }

        if (!found) {

            cout << "\nValve record not found.\n";
        }
    }

    // Delete record
    void deleteRecord(string id,
                      int month,
                      int year) {

        bool found = false;

        for (int i = 0; i < records.size(); i++) {

            if (records[i].valveID == id &&
                records[i].month == month &&
                records[i].year == year) {

                records.erase(records.begin() + i);

                cout << "\nRecord deleted successfully.\n";

                found = true;

                break;
            }
        }

        if (!found) {

            cout << "\nRecord not found.\n";
        }
    }

    // System statistics
    void totalRecords() {

        cout << "\n========== SYSTEM STATISTICS ==========\n";

        cout << "\nTotal Stored Records : "
             << records.size()
             << endl;
    }
};

// ================= MAIN FUNCTION =================
int main() {

    // Store 5 valves
    vector<Valve> valves;

    valves.push_back(
        Valve("V101",
              "Boiler Section",
              "Control Valve"));

    valves.push_back(
        Valve("V102",
              "Steam Line",
              "Gate Valve"));

    valves.push_back(
        Valve("V103",
              "Cooling Section",
              "Ball Valve"));

    valves.push_back(
        Valve("V104",
              "Pump Station",
              "Butterfly Valve"));

    valves.push_back(
        Valve("V105",
              "Tank Outlet",
              "Globe Valve"));

    StrokeLogger logger;

    int choice;

    // ================= MAIN MENU LOOP =================
    do {

        cout << "\n\n";
        cout << "=====================================================\n";
        cout << "       VALVE STROKE MONITORING SYSTEM (VSMS)\n";
        cout << "=====================================================\n";

        cout << "\n--------------- MAIN MENU ----------------\n";

        cout << "\n[1] VIEW ALL REGISTERED VALVES";
        cout << "\n[2] RECORD MONTHLY VALVE STROKES";
        cout << "\n[3] VIEW MAINTENANCE STATUS";
        cout << "\n[4] VIEW ALL STORED RECORDS";
        cout << "\n[5] SEARCH VALVE RECORD";
        cout << "\n[6] DELETE VALVE RECORD";
        cout << "\n[7] SYSTEM STATISTICS";
        cout << "\n[8] EXIT SYSTEM";

        cout << "\n\nEnter Option (1 - 8): ";
        cin >> choice;

        switch(choice) {

        // ===== OPTION 1 =====
        case 1: {

            cout << "\n========== REGISTERED VALVES ==========\n";

            for (auto &v : valves) {

                v.displayValve();

                cout << "\n---------------------------------------";
            }

            cout << endl;

            break;
        }

        // ===== OPTION 2 =====
        case 2: {

            string id;
            int month;
            int year;
            int strokes;

            cout << "\n========== RECORD VALVE STROKES ==========\n";

            cout << "\nEnter Valve ID         : ";
            cin >> id;

            cout << "Enter Month            : ";
            cin >> month;

            cout << "Enter Year             : ";
            cin >> year;

            cout << "Enter Number of Strokes: ";
            cin >> strokes;

            logger.saveValveData(
                id,
                month,
                year,
                strokes
            );

            break;
        }

        // ===== OPTION 3 =====
        case 3: {

            string id;
            int month;
            int year;
            int reportChoice;

            cout << "\n========== CHECK MAINTENANCE STATUS ==========\n";

            cout << "\nEnter Valve ID : ";
            cin >> id;

            cout << "Enter Month    : ";
            cin >> month;

            cout << "Enter Year     : ";
            cin >> year;

            bool found =
                logger.checkMaintenanceStatus(
                    id,
                    month,
                    year
                );

            // ===== REPORT OPTIONS =====
            if(found) {

                cout << "\n========================================\n";
                cout << "             REPORT OPTIONS\n";
                cout << "========================================\n";

                cout << "\n[1] RETURN TO MAIN MENU";
                cout << "\n[2] PRINT REPORT";

                cout << "\n\nEnter Choice: ";
                cin >> reportChoice;

                // PRINT REPORT
                if(reportChoice == 2) {

                    logger.printReport();
                }

                // RETURN TO MENU
                else if(reportChoice == 1) {

                    cout << "\nReturning to Main Menu...\n";
                }

                // INVALID OPTION
                else {

                    cout << "\nInvalid Option.\n";
                }
            }

            break;
        }

        // ===== OPTION 4 =====
        case 4: {

            logger.displayAllRecords();

            break;
        }

        // ===== OPTION 5 =====
        case 5: {

            string id;

            cout << "\n========== SEARCH VALVE RECORD ==========\n";

            cout << "\nEnter Valve ID: ";
            cin >> id;

            logger.searchValve(id);

            break;
        }

        // ===== OPTION 6 =====
        case 6: {

            string id;
            int month;
            int year;

            cout << "\n========== DELETE VALVE RECORD ==========\n";

            cout << "\nEnter Valve ID : ";
            cin >> id;

            cout << "Enter Month    : ";
            cin >> month;

            cout << "Enter Year     : ";
            cin >> year;

            logger.deleteRecord(
                id,
                month,
                year
            );

            break;
        }

        // ===== OPTION 7 =====
        case 7: {

            logger.totalRecords();

            break;
        }

        // ===== OPTION 8 =====
        case 8: {

            cout << "\n=====================================\n";
            cout << "     EXITING VALVE MONITORING SYSTEM\n";
            cout << "=====================================\n";

            cout << "\nThank you for using VSMS.\n";

            break;
        }

        // ===== INVALID OPTION =====
        default: {

            cout << "\nInvalid Menu Option.\n";
        }
        }

    } while(choice != 8);

    return 0;
}