# Delivery Service Simulation

This project simulates a parcel delivery service with multiple shipping options and date-based package tracking. It is implemented in C++ using object-oriented principles, including inheritance and multi-level inheritance.

## Features

- **Package Management:** Add packages with customer and parcel details.
- **Delivery Options:** Choose between Standard, Overnight, Three-Day, and Seven-Day shipping.
- **Date Simulation:** Advance the system date by 1, 3, 7, or 15 days to simulate package delivery progress.
- **Transit Tracking:** View all packages currently in transit and their expected delivery dates.
- **Dynamic Memory Management:** Packages are stored dynamically and cleaned up automatically.

## File Structure

- [`Parcel_Delivery_System.cpp`](Parcel_Delivery_System.cpp): Main program file containing the user interface and main loop.
- [`Parcel_Delivery_System.h`](Parcel_Delivery_System.h): Header file containing all class definitions and implementations.

## Classes

- [`Date`](Parcel_Delivery_System.h): Handles date operations and printing.
- [`Packages`](Parcel_Delivery_System.h): Stores package details.
- [`StandardDelivery`](Parcel_Delivery_System.h), [`OvernightDelivery`](Parcel_Delivery_System.h), [`ThreeDayDelivery`](Parcel_Delivery_System.h), [`SevenDayDelivery`](Parcel_Delivery_System.h): Delivery types inheriting from `Packages`, each with its own cost calculation and delivery time.
- [`Admin`](Parcel_Delivery_System.h): Manages all packages, simulates date progression, and prints packages in transit.

## How to Build

1. Make sure you have a C++ compiler installed (e.g., g++, clang).
2. Compile the project using the following command:

   ```sh
   g++ -o delivery_service Parcel_Delivery_System.cpp
   ```

## How to Run

1. Run the compiled executable:

   ```sh
   ./delivery_service
   ```

2. Follow the on-screen prompts to add packages, simulate days, and view packages in transit.

## Usage

- **Add Packages:** Enter customer and package details, select a delivery option, and specify the dispatch date.
- **Simulate Days:** Choose to advance the system date by 1, 3, 7, or 15 days. Packages delivered within the simulated period are removed from transit.
- **View Packages:** Print all packages currently in transit, including their dispatch and expected delivery dates.

## Notes

- The system date starts at 01/01/2022.
- Package delivery times are:
  - Standard: 15 days
  - Overnight: 1 day
  - Three-Day: 3 days
  - Seven-Day: 7 days
- All input is taken via the console.

## License

This project is for educational purposes.

## Copyright

© 2025 Ibrahim. All rights reserved.  
Unauthorized copying, distribution, or modification of this project is prohibited.

## Future Development

- Add a graphical user interface (GUI) for easier interaction.
- Integrate package tracking via web or mobile app.
- Support for international shipping and customs calculations.
- Add persistent storage (database or file) for package records.
- Implement user authentication and role-based access.
