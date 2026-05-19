#include <iostream>

int main()
{
    // Define the variables to store grades and statistics
    int employees[5]; 
    int sum = 0;
    int max = 0;   // Initialize with 0 to find the highest value
    int min = 100; // Initialize with 100 to find the lowest value
    
    // Loop to input grades and process them
    for (int i = 0; i < 5; i++)
    {
        std::cout << "Enter employee grade " << (i + 1) << ": ";
        std::cin >> employees[i];
        
        // Accumulate the sum
        sum += employees[i];
        
        // Filtering: Check if the employee passed
        if (employees[i] > 50) 
        {
            std::cout << "-> Employee " << (i + 1) << " passed!" << std::endl;
        }
        
        // Update max and min values
        if (employees[i] > max) max = employees[i];
        if (employees[i] < min) min = employees[i];
    }

    // Output the final statistics
    std::cout << "\n--- Results ---" << std::endl;
    std::cout << "Sum: " << sum << std::endl;
    std::cout << "Average: " << (double)sum / 5 << std::endl;
    std::cout << "Max grade: " << max << std::endl;
    std::cout << "Min grade: " << min << std::endl;
    
    return 0;
}
