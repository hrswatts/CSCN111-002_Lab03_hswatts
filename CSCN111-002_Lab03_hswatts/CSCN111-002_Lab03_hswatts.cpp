// CSCN111-002 Lab-03 
// Authored by: Hannah Swatts
// Authored on: 9/17/2025 

// Preprocessor Includes 
#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

int main() {
	std::ifstream inputFile("employee.txt");
	std::ofstream outputFile("paystub.txt");

	if (!inputFile || !outputFile) {
		std::cerr << "Error opening the file.\n";
		return 1;
	}

	// Formating Widths 
		const int labelWidth = 20;
		const int valueWidth = 10;
		const int width = labelWidth - valueWidth; // 16

	// Variables 
		std::string name;
		double annual_wage, fed_rate, state_rate;

	// Constants for Social Security and Medicare
		const double social_security_rate = 0.062; // 6.2%
		const double medicare_rate = 0.0145; // 1.45%

	// Read from input file 
		std::getline(inputFile, name);
		inputFile >> annual_wage >> fed_rate >> state_rate;

	// Perform Calculations 
		double gross_pay = annual_wage / 24; // paid twice per month 
		double fed_tax = gross_pay * fed_rate;
		double state_tax = gross_pay * state_rate;
		double social_security = gross_pay * social_security_rate; 
		double medicare = gross_pay * medicare_rate; 
		double net_pay = gross_pay - (fed_tax + state_tax + social_security + medicare);

	// Format numbers to 2 decimals 
		outputFile << std::fixed << std::setprecision(2);

	// Print company header 
		outputFile << "=======================================\n";
		outputFile << "            The Novel Blend Co.\n";
		outputFile << "             Employee Paystub\n";
		outputFile << "=======================================\n\n";


	

	// Write results to the output file 
		outputFile << std::left << std::setw(labelWidth) << "Employee Name:"
			<< std::right << std::setw(width) << " " << name << "\n";
		outputFile << std::left << std::setw(labelWidth) << "Gross Pay:"
			<< std::right << std::setw(width) << "$" << gross_pay << "\n";
		outputFile << std::left << std::setw(labelWidth) << "\nDeductions:";
		outputFile << std::left << std::setw(labelWidth) << "\nFederal Tax:"
			<< std::right << std::setw(width) << "-$" << fed_tax << "\n";
		outputFile << std::left << std::setw(labelWidth) << "State Tax:"
			<< std::right << std::setw(width) << "-$" << state_tax << "\n";
		outputFile << std::left << std::setw(labelWidth) << "Social Security Tax:"
			<< std::right << std::setw(width) << "-$" << social_security << "\n";
		outputFile << std::left << std::setw(labelWidth) << "Medicare:"
			<< std::right << std::setw(width) << "-$" << medicare << "\n";
		outputFile << std::left << std::setw(labelWidth) << "Net Pay:"
			<< std::right << std::setw(width) << "$" << net_pay << "\n";
		
		

	// Print Net Pay to console 
		std::cout << std::fixed << std::setprecision(2);
		std::cout << "Paystub Calculator:\n\n";
		std::cout << "Net Pay for " << name << ": $" << net_pay << std::endl;
		std::cout << "\nPlease see paystub.txt for a detailed paystub for " << name << ".";
		std::cout << "\nThank you for using the Paystub Calculator!\n\n\n";

	// Close Files 
		inputFile.close();
		outputFile.close();

	return 0;
}