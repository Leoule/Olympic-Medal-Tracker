// File Name: main.cpp
// Author: Leoule Wubeshet
// Date: 2/2/2026
// Assignment Number: PA#1 Olympic Medal Count
// CS 2308 Spring 2026
// Tracks the number of olympic medals and what type of medals for each country. Also
// calculates which country has to most medals. 

#include<iostream>
#include <iomanip>
# include <string>
using namespace std;

const int NUM_COUNTRIES = 8;

struct Country {
    string name;
    int gold;
    int silver;
    int bronze; 
};

void showResults (Country countries[]);
void addMedals(Country countries[], int countryNum, 
char medalType, int quantity = 1);
int totalMedals(Country countries[]);
int mostTotalMedals (Country countries[]);

// displays medal table
void showResults(Country countries[]) {
    cout << left
        << setw(3) << "N"
        << setw(15) << "Country"
        << right
        << setw(10) << "Gold"
        << setw (10) << "Silver"
        << setw (10) << "Bronze"
        << setw(10) << "Total"
        << endl;

for (int i=0; i < NUM_COUNTRIES; ++i){
    int total = countries[i].gold + countries[i].silver
    + countries[i].bronze;

    cout << left << setw(3) << (i+1)
    << setw(15) << countries[i].name << right << setw(10) 
    << countries[i].gold << setw(10) << countries[i].silver << 
    setw(10) << countries[i].bronze << setw(10) << total << endl;
}
}

// adds medal type and quantity for a certain country 
void addMedals (Country countries[], int countryNum, char medalType, int quantity){
    if (countryNum < 1 || countryNum > NUM_COUNTRIES){
        return;
    }
    if (quantity <= 0) {
        return;
    }
    int index = countryNum - 1;

    if (medalType == 'G' || medalType == 'g') {
        countries[index].gold = countries[index].gold + quantity;
    }
        else if (medalType == 'S' || medalType =='s'){
            countries[index].silver = countries[index].silver + quantity;
        }
        else if (medalType =='b' || medalType == 'B'){
            countries[index].bronze = countries[index].bronze + quantity;
        }
        else{ 
            return;    
        }
    }

// calculates and returns total number of medals
int totalMedals (Country countries[]) {
    int total = 0;

    for (int i = 0; i< NUM_COUNTRIES; ++i){
    total = total + countries[i].gold;
    total = total + countries[i].silver;
    total = total + countries[i].bronze;
}
return total;
}

// calculates which country has the most total number of medals won
int mostTotalMedals(Country countries[]){
    int maxIndex = 0;
    int maxTotal = countries[0].gold + countries[0].silver + countries[0].bronze;

    for(int i=1; i < NUM_COUNTRIES; ++i){
       int currentTotal = countries[i].gold + countries[i].silver + countries[i].bronze;

       if (currentTotal > maxTotal) {
        maxTotal = currentTotal;
        maxIndex=i;
       }
    }

    return maxIndex;
}

int main() {

Country countries[NUM_COUNTRIES] = {
    {"Australia", 11, 14, 12},
    {"Canada", 5, 0, 1}, 
    {"China", 9, 14, 11},
    {"Great Britain", 8, 4, 8},
    {"Japan", 8, 10, 10},
    {"Netherlands", 7, 6, 7},
    {"Russia", 6, 10, 8},
    {"USA", 10, 6, 7}
};

int userChoice= -1;

while (userChoice != 0) {
    showResults(countries); 

    cout << "Enter the country number (0 to quit):" << endl;
    cin >> userChoice;

    if (userChoice !=0) {
        char medalChoice;
        int medalAmount;

         cout << "Enter the medal type (G,S, or B):" << endl; 
         cin >> medalChoice;

         cout << "Enter the quantity of medals:" << endl;
         cin >> medalAmount;
        
        addMedals(countries, userChoice, medalChoice, medalAmount);
    }
}            
    cout << "Total medals awarded: " << totalMedals(countries) << endl;

    int topIndex = mostTotalMedals(countries);
    cout << "Country with the most total medals: " << countries [topIndex].name 
    << endl;

    return 0;
}