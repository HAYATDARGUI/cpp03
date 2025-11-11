#include "ClapTrap.hpp"
#include <iostream>

int main(void)
{
    // --- 1. Testing Constructors and Basic Attack ---
    std::cout << "--- 1. CONSTRUCTORS & ATTACK ---" << std::endl;
    ClapTrap ct1("robot 1");     // Name constructor
    ClapTrap ct2("robot 2"); // Name constructor

    // Note: Your Attack_damage is 0, so attacks will do 0 damage.
    // This test just shows the function and energy use.
    ct1.attack("robot 2"); // robot 1 attacks robot 2. Energy: 9
    ct2.attack("robot 1");     // robot 2 attacks robot 1. Energy: 9

    // --- 2. Testing Damage and Repair ---
    std::cout << "\n--- 2. DAMAGE & REPAIR (ct1) ---" << std::endl;
    ct1.takeDamage(5);  // robot 1 HP: 10 -> 5
    ct1.beRepaired(3);  // robot 1 HP: 5 -> 8, Energy: 9 -> 8
    ct1.takeDamage(10); // robot 1 HP: 8 -> 0 (defeated)

    // --- 3. Testing "Defeated" State ---
    std::cout << "\n--- 3. DEFEATED STATE (ct1) ---" << std::endl;
    ct1.attack("robot 2"); // Should fail (no HP)
    ct1.beRepaired(5);       // Should fail (no HP)
    ct1.takeDamage(1);       // Should say "already defeated"

    // --- 4. Testing Energy Depletion ---
    std::cout << "\n--- 4. ENERGY DEPLETION (ct2) ---" << std::endl;
    // ct2 has 9 energy left from its first attack
    for (int i = 0; i < 9; i++)
    {
        ct2.attack("robot 1"); // Attacks 9 more times
    }
    // ct2 should now have 0 energy
    std::cout << "--- ct2 should be out of energy ---" << std::endl;
    ct2.attack("robot 1");     // Should fail (no energy)
    ct2.beRepaired(2);       // Should fail (no energy)

    // --- 5. Testing Copy Constructor ---
    std::cout << "\n--- 5. COPY CONSTRUCTOR ---" << std::endl;
    ClapTrap ct3(ct1); // Create ct3 as a copy of ct1
    // ct1 was defeated (0 HP). Let's see if ct3 copied that state.
    std::cout << "--- Testing copy (ct3)... ---" << std::endl;
    ct3.attack("someone"); // Should fail, just like ct1

    // --- 6. Testing Copy Assignment Operator ---
    std::cout << "\n--- 6. COPY ASSIGNMENT ---" << std::endl;
    ClapTrap ct4("Fresh");    // Create a new, fresh ClapTrap
    ct4 = ct2;                // Assign ct2 (0 energy) to ct4
    // ct2 was alive but out of energy. Let's see if ct4 copied that.
    std::cout << "--- Testing assigned copy (ct4)... ---" << std::endl;
    ct4.attack("someone");    // Should fail (no energy)
    ct4.beRepaired(1);        // Should fail (no energy)

    // --- 7. Testing Default Constructor ---
    std::cout << "\n--- 7. DEFAULT CONSTRUCTOR ---" << std::endl;
    ClapTrap ct_default; // Uses default constructor
    ct_default.attack("robot 1");

    // --- 8. Destructors ---
    std::cout << "\n--- 8. END OF MAIN (Destructors) ---" << std::endl;
    return 0;
    // All objects (ct1, ct2, ct3, ct4, ct_default)
    // will be destroyed here, in reverse order.
}