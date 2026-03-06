/*
File Name: Chapter2Exercise18.cpp
Programmer: Christina McDonald
Date: 03/05/2026
Requirements: Write a program that displays the number of customers that purchase energy drinks per week and the number of customers that purchase citrus flavored energy drinks.
  */

#include <iostream>
using namespace std;

int main() { 
int customers = 16500;
int purchasePerWeek = customers * 0.15;
int preferCitrus = purchasePerWeek * 0.58;
cout << "The approximate number of customers in the survey who purchase one or more energy drinks per week is " << purchasePerWeek << endl;
cout << "The approximate number of customers in the survey who prefer citrus flavored energy drinks is " << preferCitrus << endl;

}