#include <iostream>
#include <string>
#include <fstream>
using namespace std;

struct SalesRecord {
    string monthName;
    float salesAmount;
};

int main() {
    SalesRecord salesData[12];
    string month;
    float amount, yearlyAverage = 0.0;

    for (int i = 0; i < 12; i++) {
        cout << "Enter month: ";
        cin >> salesData[i].monthName;
        cout << "Enter sales: ";
        cin >> salesData[i].salesAmount;
        yearlyAverage += salesData[i].salesAmount;
    }

    yearlyAverage /= 12.0;

    ofstream outputFile("sales_data.txt", ios::out);
    for (int i = 0; i < 12; i++) {
        outputFile << salesData[i].monthName << '\t' << salesData[i].salesAmount << '\n';
    }
    outputFile.close();

    ifstream inputFile("sales_data.txt", ios::in);
    string line;
    int i = 0;
    while (getline(inputFile, line) && i < 12) {
        size_t tabPos = line.find('\t');
        if (tabPos != string::npos) {
            salesData[i].monthName = line.substr(0, tabPos);
            salesData[i].salesAmount = stof(line.substr(tabPos + 1));
            i++;
        }
    }
    inputFile.close();

    cout << "Months with sales above the yearly average (" << yearlyAverage << "):" << endl;
    for (int i = 0; i < 12; i++) {
        if (salesData[i].salesAmount > yearlyAverage) {
            cout << salesData[i].monthName << ": " << salesData[i].salesAmount << endl;
        }
    }

    return 0;
}

