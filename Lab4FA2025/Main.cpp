/*
	Olivia Dodds
	C++ FA2025
	Due: Oct 28th, 2025
	Lab 4 Temperature Output
	Displays hourly temperatures ranging from -30 to 120, each star displayed representing 3 degrees
*/

#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

//Function Prototypes
void displayTemperature(int temp_);

int main()
{
    //creates and opens the file for the temperatures
    std::ifstream inFile;
    inFile.open("tempsInput.dat");

    //checking for the file
    if (!inFile)
    {
        //displays error message and ends the program
        std::cout << "Error! Could not find the file!" << std::endl;
        return 1;
    }

    //displays information for the user
    std::cout << "This program displays a list of temperatures. Each * represents 3 degrees." << std::endl;
    std::cout << "\n\n    -30  -15  0    15   30   45   60   75   90   105  120 \n" << std::endl;

    int temp;

    //while there is still data in the file, continues to run the function
    while (inFile >> temp)
    {
        displayTemperature(temp);
    }

    //closes the file and ends the program successfully
    inFile.close();
    return 0;
}

//in charge of outputting the proper data for the bar chart
void displayTemperature(int temp_)
{
    //making sure the temperature is within the range
    if (temp_ < -30 || temp_ > 120)
    {
        std::cout << temp_ << "   Invalid |" << std::endl;
        return;
    }

    //calculating how many stars are needed
    int starsCount = temp_ / 3;

    //converting the count to positive for calculations
    if (starsCount < 0)
        starsCount = starsCount * -1;

    //variables
    int curCount = 0;
    int width = 9 - starsCount;

    //if the temperature is negative, displays the data to the left of 0
    if (temp_ < 0)
    {
        //making the negative number 3 digits
        std::cout << '-' << std::setw(2) << std::setfill('0') << -temp_ << "   ";
        std::cout << std::setw(width) << std::setfill(' ');

        //displaying the required number of stars
        while (curCount++ < starsCount)
        {
            std::cout << "*";
        }

        //stopping at the line
        std::cout << "|";
    }
    //if the temperature is positive, displays the data to the right of 0
    else if (temp_ > 0)
    {
        //makes the positive number 3 digits
        std::cout << std::setw(3) << std::setfill('0') << temp_ << "   ";
        std::cout << std::setw(9) << std::setfill(' ') << "|";

        //displaying the required number of stars
        while (curCount++ < starsCount)
        {
            std::cout << "*";
        }
    }

    //starts a new line for the next temperature
    std::cout << std::endl;
}
