/*
 * Program Name: TemperatureConverter.cpp
 * Developer: Shahdee S. Nelson
 * Date: November 29, 2026
 * Description:
 * This program reads temperatures from a text file
 * and converts them from Fahrenheit to Celsius.
 * Once everything is converted, it saves the results
 * into a new text file.
 */ 
#include <iostream>
#include <fstream>
#include <string>


using namespace std;

int main() {

    string city;
    int fahrenheit;
    double celsius;

    // Opening the file with all the cities and their temperatures.
    ifstream inputFile("FahrenheitTemperature.txt");

    // Making sure the file opens before trying to read anything.
    if (!inputFile.is_open()) {
        cout << "Couldn't open the temperature file." << endl;
        return 1;
    }

    // Creating a new file to save the temperatures in Celsius.
    ofstream outputFile("CelsiusTemperature.txt");

    // Checking this file too because we need somewhere to save the results.
    if (!outputFile.is_open()) {
        cout << "Couldn't create the Celsius file." << endl;
        inputFile.close();
        return 1;
    }

    // Going through each city and grabbing its temperature.
    while (inputFile >> city >> fahrenheit) {

        // Using the formula from the assignment to convert to Celsius.
        celsius = (fahrenheit - 32) * 5.0 / 9.0;

        // Saving the city and its new temperature to the other file.
        outputFile << city << " " << celsius << endl;
    }

    // Closing both files now that we're done with them.
    inputFile.close();
    outputFile.close();

    cout << "Finished converting the temperatures." << endl;

    return 0;
}
