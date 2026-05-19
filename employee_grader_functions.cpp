#include <iostream>

// Function to calculate the sum
int calculateSum(int grades[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += grades[i];
    }
    return sum;
}

// Function to display statistics and filter passing grades
void displayStats(int grades[], int size, int sum) {
    std::cout << "\n--- Passing Employees ---" << std::endl;
    for (int i = 0; i < size; i++) {
        if (grades[i] > 50) {
            std::cout << "Employee " << (i + 1) << " passed with: " << grades[i] << std::endl;
        }
    }

    std::cout << "\n--- Statistics ---" << std::endl;
    std::cout << "Sum: " << sum << std::endl;
    std::cout << "Average: " << (double)sum / size << std::endl;
}

int main() {
    int employees[5];
    
    // 1. Input loop
    for (int i = 0; i < 5; i++) {
        std::cout << "Enter employee grade " << (i + 1) << ": ";
        std::cin >> employees[i];
    }
    
    // 2. Call the calculation function
    int totalSum = calculateSum(employees, 5);
    
    // 3. Call the display function
    displayStats(employees, 5, totalSum);
    
    return 0;
}
