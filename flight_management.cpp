#include <iostream>
#include <vector>
#include <string>
#include <sstream>
#include <algorithm> // Include this header for find_if
using namespace std;

// Base class for Person
class Person
{
public:
    string name;
    int id;

    Person(const string &name, int id) : name(name), id(id) {}
};

// Derived class Passenger inheriting from Person
class Passenger : public Person
{
public:
    string destination;
    string departureDate;
    string seatClass;

    Passenger(const string &name, int id, const string &destination, const string &departureDate, const string &seatClass)
        : Person(name, id), destination(destination), departureDate(departureDate), seatClass(seatClass) {}
};

// Derived class Staff inheriting from Person
class Staff : public Person
{
public:
    string role;

    Staff(const string &name, int id, const string &role)
        : Person(name, id), role(role) {}
};

struct Flight
{
    string flightNumber;
    string departure;
    string destination;
    string departureTime;
    string arrivalTime;
    vector<string> availableSeats;
};

struct IncidentReport
{
    string caseType;
    int passengerId;
    string description;
};

struct Supply
{
    string name;
    int quantity;
    double price;
};

struct Ticket
{
    string passengerName;
    string flightNumber;
    string seatNumber;
    string boardingTime;
};

class FlightBookingSystem
{
private:
    vector<Passenger> passengers;
    vector<Staff> staffMembers;
    vector<Flight> flights;
    vector<IncidentReport> incidentReports;
    vector<Supply> flightSupplies;
    vector<Ticket> tickets;

public:
    FlightBookingSystem()
    {
        passengers = {
            {"John Doe", 1, "New York", "2024-06-30", "Economy"},
            {"Jane Smith", 2, "London", "2024-07-15", "Business"}};
        staffMembers = {
            {"Captain Morgan", 1, "Pilot"},
            {"Anna Lee", 2, "Flight Attendant"},
            {"Mark Brown", 3, "Flight Attendant"}};
        flights = {
            {"AA101", "Los Angeles", "New York", "08:00", "12:00", {"1A", "1B", "2A", "2B"}},
            {"BA202", "London", "New York", "14:00", "18:00", {"1A", "1B", "2A", "2B"}}};
    }

    void addPassenger()
    {
        string name, destination, departureDate, seatClass;
        int id;
        cout << "\t \t \t \t \tEnter passenger name: ";
        cin.ignore();
        getline(cin, name);
        cout << "\t \t \t \t \tEnter passenger ID: ";
        cin >> id;
        cout << "\t \t \t \t \tEnter destination: ";
        cin.ignore();
        getline(cin, destination);
        cout << "\t \t \t \t \tEnter departure date: ";
        getline(cin, departureDate);
        cout << "\t \t \t \t \tEnter seat class: ";
        getline(cin, seatClass);
        Passenger passenger(name, id, destination, departureDate, seatClass);
        cout << "\t \t \t \t \tPassenger Added Successfully!" << endl;
        passengers.push_back(passenger);
    }

    void addStaffMember()
    {
        string name, role;
        int id;
        cout << "\t \t \t \t \tEnter staff name: ";
        cin.ignore();
        getline(cin, name);
        cout << "\t \t \t \t \tEnter staff ID: ";
        cin >> id;
        cout << "\t \t \t \t \tEnter role: ";
        cin.ignore();
        getline(cin, role);
        Staff staff(name, id, role);
        cout << "\t \t \t \t \tStaff Added Successfully!" << endl;
        staffMembers.push_back(staff);
    }

    void addFlight()
    {
        Flight flight;
        cout << "\t \t \t \t \tEnter flight number: ";
        cin.ignore();
        getline(cin, flight.flightNumber);
        cout << "\t \t \t \t \tEnter departure: ";
        getline(cin, flight.departure);
        cout << "\t \t \t \t \tEnter destination: ";
        getline(cin, flight.destination);
        cout << "\t \t \t \t \tEnter departure time: ";
        getline(cin, flight.departureTime);
        cout << "\t \t \t \t \tEnter arrival time: ";
        getline(cin, flight.arrivalTime);
        cout << "\t \t \t \t \tEnter available seats: ";
        string seats;
        getline(cin, seats);
        flight.availableSeats = split(seats, ',');
        cout << "\t \t \t \t \tFlight Added Successfully!" << endl;
        flights.push_back(flight);
    }

    void searchPassenger()
    {
        int id;
        cout << "\t \t \t \t \tEnter passenger ID to search: ";
        cin >> id;
        for (const auto &passenger : passengers)
        {
            if (passenger.id == id)
            {
                cout << "\t \t \t \t \tPassenger found: " << passenger.name << endl;
                cout << "\t \t \t \t \tDestination: " << passenger.destination << endl;
                return;
            }
        }
        cout << "\t \t \t \t \tPassenger not found!" << endl;
    }

    void searchStaffMember()
    {
        int id;
        cout << "\t \t \t \t \tEnter staff ID to search: ";
        cin >> id;
        for (const auto &staff : staffMembers)
        {
            if (staff.id == id)
            {
                cout << "\t \t \t \t \tStaff member found: " << staff.name << endl;
                cout << "\t \t \t \t \tRole: " << staff.role << endl;
                return;
            }
        }
        cout << "\t \t \t \t \tStaff member not found!" << endl;
    }

    void searchFlight()
    {
        string flightNumber;
        cout << "\t \t \t \t \tEnter flight number to search: ";
        cin.ignore();
        getline(cin, flightNumber);
        for (const auto &flight : flights)
        {
            if (flight.flightNumber == flightNumber)
            {
                cout << "\t \t \t \t \tFlight found: " << flight.flightNumber << endl;
                cout << "\t \t \t \t \tFrom " << flight.departure << " to " << flight.destination << endl;
                return;
            }
        }
        cout << "\t \t \t \t \tFlight not found!" << endl;
    }

    void displayPassengers()
    {
        cout << "Passengers:" << endl;
        for (const auto &passenger : passengers)
        {
            cout << "Name: " << passenger.name << ", ID: " << passenger.id << ", Destination: " << passenger.destination << ", Departure Date: " << passenger.departureDate << ", Seat Class: " << passenger.seatClass << endl;
        }
    }

    void displayStaffMembers()
    {
        cout << "Staff Members:" << endl;
        for (const auto &staff : staffMembers)
        {
            cout << "Name: " << staff.name << ", ID: " << staff.id << ", Role: " << staff.role << endl;
        }
    }

    void displayFlights()
    {
        cout << "Flights:" << endl;
        for (const auto &flight : flights)
        {
            cout << "Flight Number: " << flight.flightNumber << ", From " << flight.departure << " to " << flight.destination << ", Departure Time: " << flight.departureTime << ", Arrival Time: " << flight.arrivalTime << endl;
        }
    }

    void submitIncidentReport()
    {
        IncidentReport report;
        int passengerId;
        cout << "\t \t \t \t \tEnter passenger ID for incident report: ";
        cin >> passengerId;
        report.passengerId = passengerId;
        cout << "\t \t \t \t \tEnter incident type: ";
        cin.ignore();
        getline(cin, report.caseType);
        cout << "\t \t \t \t \tEnter description: ";
        getline(cin, report.description);
        incidentReports.push_back(report);
        cout << "\t \t \t \t \t Report Submitted Successfully!" << endl;
    }

    void displayIncidentReports()
    {
        cout << "Reports:" << endl;
        for (const auto &report : incidentReports)
        {
            cout << "Passenger ID: " << report.passengerId << ", Type: " << report.caseType << ", Description: " << report.description << endl;
        }
    }

    void addSupply()
    {
        Supply supply;
        cout << "\t \t \t \t \tEnter supply name: ";
        cin.ignore();
        getline(cin, supply.name);
        cout << "\t \t \t \t \tEnter quantity: ";
        cin >> supply.quantity;
        cout << "\t \t \t \t \tEnter price: ";
        cin >> supply.price;
        flightSupplies.push_back(supply);
        cout << "\t \t \t \t \t Supply Added Successfully!" << endl;
    }

    void displaySupplies()
    {
        cout << "Supplies:" << endl;
        for (const auto &supply : flightSupplies)
        {
            cout << "Name: " << supply.name << ", Quantity: " << supply.quantity << ", Price: $" << supply.price << endl;
        }
    }

    void bookTicket()
    {
        string passengerName, flightNumber, seatNumber, boardingTime;
        cout << "\t \t \t \t \tEnter passenger name: ";
        cin.ignore();
        getline(cin, passengerName);
        cout << "\t \t \t \t \tEnter flight number: ";
        getline(cin, flightNumber);
        auto flightIt = find_if(flights.begin(), flights.end(), [&flightNumber](const Flight &flight)
                                { return flight.flightNumber == flightNumber; });

        if (flightIt == flights.end())
        {
            cout << "\t \t \t \t \tFlight not found!" << endl;
            return;
        }

        cout << "\t \t \t \t \tEnter seat number: ";
        getline(cin, seatNumber);
        auto &availableSeats = flightIt->availableSeats;
        auto seatIt = find(availableSeats.begin(), availableSeats.end(), seatNumber);
        if (seatIt == availableSeats.end())
        {
            cout << "\t \t \t \t \tSeat not available!" << endl;
            return;
        }
        availableSeats.erase(seatIt);

        cout << "\t \t \t \t \tEnter boarding time: ";
        getline(cin, boardingTime);

        Ticket ticket = {passengerName, flightNumber, seatNumber, boardingTime};
        tickets.push_back(ticket);
        cout << "\t \t \t \t \tTicket booked successfully!" << endl;
    }

    void displayTickets()
    {
        cout << "Tickets:" << endl;
        for (const auto &ticket : tickets)
        {
            cout << "Passenger: " << ticket.passengerName << ", Flight: " << ticket.flightNumber << ", Seat: " << ticket.seatNumber << ", Boarding Time: " << ticket.boardingTime << endl;
        }
    }

    void menu()
    {
        while (true)
        {
            cout << "\t \t \t \t \tFlight Booking System Menu" << endl;
            cout << "\t \t \t \t \t1. Add Passenger" << endl;
            cout << "\t \t \t \t \t2. Add Staff Member" << endl;
            cout << "\t \t \t \t \t3. Add Flight" << endl;
            cout << "\t \t \t \t \t4. Search Passenger" << endl;
            cout << "\t \t \t \t \t5. Search Staff Member" << endl;
            cout << "\t \t \t \t \t6. Search Flight" << endl;
            cout << "\t \t \t \t \t7. Display All Passengers" << endl;
            cout << "\t \t \t \t \t8. Display All Staff Members" << endl;
            cout << "\t \t \t \t \t9. Display All Flights" << endl;
            cout << "\t \t \t \t \t10. Submit Incident Report" << endl;
            cout << "\t \t \t \t \t11. Display All Incident Reports" << endl;
            cout << "\t \t \t \t \t12. Add Supply" << endl;
            cout << "\t \t \t \t \t13. Display All Supplies" << endl;
            cout << "\t \t \t \t \t14. Book Ticket" << endl;
            cout << "\t \t \t \t \t15. Display All Tickets" << endl;
            cout << "\t \t \t \t \t0. Exit" << endl;

            int choice;
            cout << "\t \t \t \t \tEnter your choice: ";
            cin >> choice;

            switch (choice)
            {
            case 1:
                addPassenger();
                break;
            case 2:
                addStaffMember();
                break;
            case 3:
                addFlight();
                break;
            case 4:
                searchPassenger();
                break;
            case 5:
                searchStaffMember();
                break;
            case 6:
                searchFlight();
                break;
            case 7:
                displayPassengers();
                break;
            case 8:
                displayStaffMembers();
                break;
            case 9:
                displayFlights();
                break;
            case 10:
                submitIncidentReport();
                break;
            case 11:
                displayIncidentReports();
                break;
            case 12:
                addSupply();
                break;
            case 13:
                displaySupplies();
                break;
            case 14:
                bookTicket();
                break;
            case 15:
                displayTickets();
                break;
            case 0:
                cout << "\t \t \t \t \tExiting system..." << endl;
                return;
            default:
                cout << "\t \t \t \t \tInvalid choice! Please try again." << endl;
            }
        }
    }

private:
    vector<string> split(const string &str, char delimiter)
    {
        vector<string> tokens;
        string token;
        istringstream tokenStream(str);
        while (getline(tokenStream, token, delimiter))
        {
            tokens.push_back(token);
        }
        return tokens;
    }
};

int main()
{
    FlightBookingSystem system;
    system.menu();
    return 0;
}
