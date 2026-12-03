// Copyright (c) Year Fred All rights reserved.
// .
// Created by: Fred
// Date: Feb 18 2008
// Displays factors of numbers.

#include<iostream>
#include<string>
#include<cmath>

int main() {
    std::string number_str;
    int number_int;
    float number_float;
    int i;
    int factor;

    // Greetings to the user and tell him what the code does.
    std::cout << "Hi Mr User."
              << "This code displays the factors of the "
              << "number you will enter.\n";

    // Get a number from the user
    std::cout << "Enter a number : ";
    std::cin >> number_str;

    //  Check if the number is an integer.
    try {
        number_int = std::stoi(number_str);
        number_float = std::stof(number_str);

        // Check if the number is a decimal
        if (number_int != number_float || number_int == 0) {
            std::cout << "Please, enter a valid integer";
        } else if (number_int > 0) {
            std::cout << " The factors of " << number_int << " are ";

            // Check which numbers are factors and display them
            // For positive numbers.
            for (i = 1; i <= number_int; i++) {
                if (number_int % i == 0) {
                    std::cout << "+-" << i << ", " << " ";
                }
             }

            // Check which numbers are factors and display them
            // For negative numbers
            } else {
                std::cout << " The factors of " << number_int << " are ";
                for (i = 1; i <= abs(number_int); i++) {
                    if (number_int % i == 0) {
                        std::cout <<" +-" << i <<", "<< " ";
                    }
                }

      // Inform the user if his input is not an integer.
        }
    } catch (std::invalid_argument) {
        std::cout << number_str << " is not a valid number."
                  << "Please, enter a new one";
    }
    std::cout << ". \nThanks for using the code";
    }
