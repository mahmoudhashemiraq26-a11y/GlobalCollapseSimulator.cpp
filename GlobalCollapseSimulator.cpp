#include <iostream>
#include <limits>
using namespace std;

// World Class
class World {

private:
    int food;
    int water;
    int energy;
    int stability;

public:

    // Constructor
    World() {
        food = 100;
        water = 100;
        energy = 100;
        stability = 100;
    }

    // Display World Status
    void display() {
        cout << "\n===== WORLD STATUS =====";
        cout << "\nFood: " << food;
        cout << "\nWater: " << water;
        cout << "\nEnergy: " << energy;
        cout << "\nStability: " << stability << "%\n";
    }

    // Create Crisis
    void crisis(int choice) {

        if (choice == 1)
            food -= 30;

        else if (choice == 2)
            water -= 30;

        else if (choice == 3)
            energy -= 30;

        else {
            cout << "\nInvalid crisis choice!";
            return;
        }

        // Prevent negative values
        if (food < 0) food = 0;
        if (water < 0) water = 0;
        if (energy < 0) energy = 0;

        // Calculate Stability
        stability = (food + water + energy) / 3;

        cout << "\nCrisis created successfully!";
    }

    // Save the World
    void saveWorld() {

        int choice;

        cout << "\n===== SAVE THE WORLD =====";
        cout << "\n1. Food";
        cout << "\n2. Water";
        cout << "\n3. Energy";
        cout << "\nChoose resource to increase: ";

        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "\nInvalid input!";
            return;
        }

        if (choice == 1)
            food += 20;

        else if (choice == 2)
            water += 20;

        else if (choice == 3)
            energy += 20;

        else {
            cout << "\nInvalid choice!";
            return;
        }

        // Maximum resource value is 100
        if (food > 100) food = 100;
        if (water > 100) water = 100;
        if (energy > 100) energy = 100;

        // Update Stability
        stability = (food + water + energy) / 3;

        cout << "\nWorld saved successfully!";
    }

    // Show Final Result
    void result() {

        cout << "\n===== FINAL RESULT =====";

        if (stability >= 70)
            cout << "\nThe world is stable!";

        else if (stability >= 40)
            cout << "\nThe world is in danger!";

        else
            cout << "\nThe world has collapsed!";
    }
};


// Main Function
int main() {

    World world;
    int choice;

    do {

        cout << "\n\n===== GLOBAL COLLAPSE SIMULATOR =====";
        cout << "\n1. Display World Status";
        cout << "\n2. Create Crisis";
        cout << "\n3. Save the World";
        cout << "\n4. Show Final Result";
        cout << "\n5. Exit";

        cout << "\nChoose: ";

        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "\nInvalid input! Enter a number.";
            continue;
        }

        switch (choice) {

            case 1:
                world.display();
                break;

            case 2: {
                int crisisChoice;

                cout << "\n1. Food Crisis";
                cout << "\n2. Water Crisis";
                cout << "\n3. Energy Crisis";
                cout << "\nChoose crisis: ";

                if (!(cin >> crisisChoice)) {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "\nInvalid input!";
                    break;
                }

                world.crisis(crisisChoice);
                break;
            }

            case 3:
                world.saveWorld();
                break;

            case 4:
                world.result();
                break;

            case 5:
                cout << "\nGoodbye!";
                break;

            default:
                cout << "\nInvalid choice!";
        }

    } while (choice != 5);

    return 0;
}
