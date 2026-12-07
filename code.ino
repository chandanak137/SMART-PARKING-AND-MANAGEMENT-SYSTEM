print("SMART PARKING AND MANAGEMENT SYSTEM")

total_slots = 10
parked_vehicles = []

while True:

    print("\n----- MAIN MENU -----")
    print("1. Vehicle Entry")
    print("2. Vehicle Exit")
    print("3. Parking Status")
    print("4. Exit")

    choice = int(input("Enter your choice: "))

    # Vehicle Entry
    if choice == 1:

        if len(parked_vehicles) < total_slots:

            vehicle = input("Enter Vehicle Number: ")

            if vehicle not in parked_vehicles:
                parked_vehicles.append(vehicle)
                print("Vehicle Parked Successfully")

            else:
                print("Vehicle Already Parked")

        else:
            print("Parking Full")

    # Vehicle Exit
    elif choice == 2:

        vehicle = input("Enter Vehicle Number: ")

        if vehicle in parked_vehicles:

            duration = float(input("Enter Parking Duration in Hours: "))

            if duration > 0:
                fee = duration * 20

                parked_vehicles.remove(vehicle)

                print("Parking Fee: Rs.", fee)
                print("Vehicle Exit Successful")

            else:
                print("Invalid Parking Duration")

        else:
            print("Vehicle Not Found")

    # Parking Status
    elif choice == 3:

        occupied = len(parked_vehicles)
        available = total_slots - occupied

        print("Total Slots:", total_slots)
        print("Occupied Slots:", occupied)
        print("Available Slots:", available)

    # Exit Program
    elif choice == 4:

        print("Thank You!")
        break 

    else:
        print("Invalid Choice")
