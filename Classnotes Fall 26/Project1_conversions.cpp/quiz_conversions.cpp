/* Add your conversion constant. Add your function below the main() function. Add an assert statement for your function in the test function. Your function is the one with your name next to it in the prototype list. Use the constants listed in Project 1. If the constant is not listed in Project 1, look it up yourself.

Submission: Add your code to this file.
*/
 
#include <iostream>
#include <cassert>
#include <cmath>

using namespace std;

const double m3_per_liter = 0.001;
const double m3_to_oz = 33810;
const double q_m3t = 0.000946353; // Timmy's addition #1
const double m3_per_in3 = 0.00001638706; // Max
const double quarts_per_m3 = 1056.69;
const double kg_per_m3H2O = 1000.0; // Aidan

void test();

double quarts_to_m3(double quarts); // Timmy
double liters_to_m3(double liters); // Keenan
double in3_to_m3(double in3); // Max

double m3_to_12ozcans(double m3); // Isaac
double m3_to_in3(double m3); // Shyloh*
double m3_to_quarts(double quarts); // Brady*

double degf_to_degC(double degf); // Mikey
double degc_to_degf(double degc); // Sam

double m3ice_to_kg(double m3ice); // Lucas*
double m3H2O_to_kg(double m3H2O); // Aidan
double m3air_to_kg(double m3air); // Gavin*

int main()
{
    test();
   
    double m3_of_liters;

    cout << "Enter number of liters: ";
    cin >> m3_of_liters;

    cout << "You have " << liters_to_m3(m3_of_liters)
        << " cubic meters." << endl;

    return 0;
}

double quarts_to_m3(double quarts) // Timmy's addition #2
{
    return quarts * q_m3t; // Timmy's addition #3
}

double m3_to_12ozcans(double m3)
{
	return (m3 * m3_to_oz) / 12;
}

double m3_to_in3(double m3){
    return m3/0.0000163871;
}

double liters_to_m3(double liters)
{
    // Converts liters to cubic meters
    return liters*m3_per_liter;
}

double quartsToM3(double quarts)
{
    return quarts * 0.000946353;
}

//Aidan’s code 
double m3H2O_to_kg(double m3H2O)
{
    return m3H2O * kg_per_m3H2O;
}

// Mikey’s Code- Fahrenheit to celsius 
double degf_to_degC(double degf)
{
    const double fahrenheit_to_celsius = 5.0 / 9.0;
    return (degf - 32) * fahrenheit_to_celsius;
}

// Max’s code - inches cubed to meters cubed
double in3_to_m3(double in3)
{
    return in3 * m3_per_in3;
}

//Sam’s code - degrees celsius to degrees fahrenheit
double degC_to_degF(double degC) // Temperature
{
    double degF = (degC * (9.0 / 5.0)) + 32;

    return degF;
}

void test()
{
    double error = 10e-6;

    assert( abs(liters_to_m3(1) - 0.001) < error); // Basically saying 1 liter = 0.001m3 within 10e-6
    cerr << "liters to m3 works" << endl;  // Otherwise the program stops before this is printed
    
    assert(abs(m3_to_12ozcans(0.003) - 8.4525) < error);
    cerr << "m3 to 12oz cans works" << endl;
    
    assert(abs(quarts_to_m3(1) - 0.000946352946) < error); // Timmy's addition #4
    cerr << "quarts to m3 works" << endl; // Timmy's addition #5

    assert(abs(m3H2O_to_kg(1.0) - 1000.0) < error); // Aidan
    cerr << "m3 H2O to kg works" << endl;

    assert(abs(degf_to_degC(32)  - 0.0) < error);   // Mikey
    cerr << "Fahrenheit to Celsius works" << endl;

    // Max’s test case
    assert(abs(in3_to_m3(10000) - 0.1638706) < error);
    cerr << "in3 to m3 works" << endl;

    // Sam’s test case
    assert(abs(degC_to_degF(0) - 32.0) < error);
    cerr << "degC to degF works" << endl;

    cerr << "All tests passed!" << endl;
}
