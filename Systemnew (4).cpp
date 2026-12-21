#include <iostream>
#include <iomanip>
#include <string>
#include <ctime>
using namespace std;

int main() {

    int startingPoint;
    int dropOffPoint;
    int passengerType;
    int numberOfPassengers;
    int fareDistance;
    int isValid;

    string routeName;
    string startingPointName;
    string dropOffPointName;
    string passengerTypeName;

    double startingKM;
    double dropOffKM;
    double distance;
    double regularFare;
    double specialFare;
    double farePerPassenger;
    double discountPerPassenger;
    double totalDiscount;
    double totalFare;
    double payment;
    double change;

    // LOCATION LIST
    string pointNames[68] = {
        "Antipolo-Cubao Jeepney Terminal, Pascual Oliveros St.", "WalterMart Antipolo / Unciano Medical Center",
        "Super Metro Antipolo, Marikina Jeep Terminal", "General Luna St. / P. Oliveros St. Intersection",
        "P. Oliveros St., Antipolo City", "J.P. Rizal St., Antipolo City",
        "J.P. Rizal St. / P. Oliveros St. / Martinez St. Intersection", "Martinez St. / A. Bonifacio St. Intersection",
        "Martinez St., Antipolo City", "Robinsons Place Antipolo, Sumulong Highway",
        "Dela Paz Elementary School, Sumulong Highway", "Sumulong Highway / Olalia Road Intersection",
        "Richdale, Sumulong Highway", "De La Paz Subdivision, Sumulong Highway",
        "First Pacific Leadership Academy, Sumulong Highway", "La Montana Estates, Sumulong Highway",
        "Cloud 9, Sumulong Highway", "Eugenio Lopez Center, Sumulong Highway",
        "Blue Mountain, Sumulong Highway", "Our Lady of Fatima University (OLFU), Sumulong Highway",
        "Metroview, Sumulong Highway", "Grilla / Valley Golf, Sumulong Highway",
        "Cafe Lupe / Red Castle, Sumulong Highway", "Francisville, Sumulong Highway",
        "Xentro Mall, Sumulong Highway", "Kingsville, Mambugan, Sumulong Highway",
        "Villa Cecilia, Sumulong Highway", "Sumulong Highway, Antipolo City",
        "Marcos Highway / Sumulong Highway Intersection", "SM City Masinag Footbridge, Marcos Highway",
        "Metro Antipolo, Marcos Highway", "Park Place / Filinvest, Marcos Highway",
        "Filinvest / AMA East Rizal, Marcos Highway", "McDonald's Filinvest, Marcos Highway",
        "McDonald's, Marcos Highway", "Marcos Highway / Marciano St. Intersection",
        "Servitek, Marcos Highway", "PSBank, Marcos Highway",
        "Marian Memorial Chapels, Marcos Highway", "College of San Benildo, Marcos Highway",
        "Marcos Highway / Gunting St. Intersection", "Marcos Highway, Antipolo City",
        "Marcos Highway (general segment)", "Marcos Highway, Pasig City",
        "Robinsons Metro East Transport Terminal", "Robinsons / Sta. Lucia Footbridge, Marcos Highway",
        "Ligaya Footbridge, Marcos Highway", "LRT-2 Santolan Station / College of Arts & Sciences of Asia and the Pacific",
        "SM Marikina Footbridge, Marcos Highway", "Marcos Highway / A. Bonifacio Avenue Intersection",
        "Arton, Marcos Highway / Katipunan Avenue", "LRT-2 Katipunan Station / St. Bridget School",
        "Aurora Boulevard / Katipunan Avenue", "Aurora Boulevard / P. Burgos",
        "Asian College of Science and Technology, Aurora Blvd. / J.P. Rizal", "Aurora Boulevard across Anonas, Quezon City",
        "Aurora Boulevard corner Anonas, Quezon City", "Aurora Boulevard, Quezon City",
        "Aurora Boulevard / 20th Avenue", "20th Avenue, Quezon City",
        "Ermin Garcia Avenue / Albany Intersection", "Ermin Garcia Avenue / 15th Avenue",
        "15th Avenue / Mirasol Intersection", "15th Avenue Elementary School",
        "15th Avenue / P. Tuazon Boulevard", "P. Tuazon Boulevard, Quezon City",
        "Daily Supermarket, P. Tuazon Boulevard", "8th Avenue, Cubao"
    };

    double pointKM[68] = {
        0.0, 0.1, 0.2, 0.3, 0.4, 0.6, 0.8, 1.0,
        1.1, 1.3, 1.5, 1.7, 1.9, 2.1, 2.3, 2.5,
        2.7, 2.9, 3.1, 3.3, 3.5, 3.7, 3.9, 4.1,
        4.3, 4.4, 4.5, 4.6, 4.7, 4.9, 5.0, 5.2,
        5.4, 5.6, 5.8, 6.0, 6.2, 6.4, 6.6, 6.8,
        7.0, 7.2, 7.5, 7.8, 8.5, 8.7, 9.1, 9.7,
        10.6, 11.8, 12.3, 13.1, 13.3, 13.7, 14.1, 14.5,
        14.6, 14.8, 15.0, 15.4, 15.7, 15.9, 16.0, 16.1,
        16.3, 16.5, 16.8, 17.4
    };

    // TARIPA REGULAR FARE TABLE (1 KM TO 50 KM)
    double regularFares[50] = {
        15.00, 15.00, 15.00, 15.00, 17.25,
        19.50, 21.50, 23.75, 26.00, 28.25,
        30.50, 32.50, 34.75, 37.00, 39.25,
        41.50, 43.50, 45.75, 48.00, 50.25,
        52.50, 54.50, 56.75, 59.00, 61.25,
        63.50, 65.50, 67.75, 70.00, 72.25,
        74.50, 76.50, 78.75, 81.00, 83.25,
        85.50, 87.50, 89.75, 92.00, 94.25,
        96.50, 98.50, 100.75, 103.00, 105.25,
        107.50, 109.50, 111.75, 114.00, 116.25
    };

    isValid = 1;

    // AUTOMATIC DATE AND TIME
    time_t now = time(0);
    tm *localTime = localtime(&now);

    // SYSTEM HEADER
    cout << "====================================================================================" << endl;
    cout << "                                   SERAPH ESTSMPC" << endl;
    cout << "                          AIRCON JEEPNEY TICKETING SYSTEM" << endl;
    cout << "====================================================================================" << endl;

    // ROUTE AND AVAILABLE LOCATIONS
    routeName = "Antipolo - Cubao";

    cout << endl;
    cout << "ROUTE: " << routeName << endl;
    cout << "AVAILABLE STARTING POINTS AND DROP-OFF POINTS" << endl;
    cout << "The same list can be used for pickup and drop-off." << endl;
    cout << endl;

    for (int i = 0; i < 68; i++)
    {
        cout << i + 1 << ". " << pointNames[i] << endl;
    }

    // STARTING POINT
    cout << endl;
    cout << "Select Starting Point (1-68): ";
    cin >> startingPoint;

    if (startingPoint < 1 || startingPoint > 68)
    {
        cout << "Invalid starting point." << endl;
        isValid = 0;
    }

    if (isValid == 1)
    {
        startingPointName = pointNames[startingPoint - 1];
        startingKM = pointKM[startingPoint - 1];
    }

    // DROP-OFF POINT
    if (isValid == 1)
    {
        cout << endl;
        cout << "Starting Point: " << startingPointName << endl;
        cout << "Select Drop-off Point (1-68): ";
        cin >> dropOffPoint;

        if (dropOffPoint < 1 || dropOffPoint > 68)
        {
            cout << "Invalid drop-off point." << endl;
            isValid = 0;
        }

        if (isValid == 1 && dropOffPoint == startingPoint)
        {
            cout << "Starting point and drop-off point cannot be the same." << endl;
            isValid = 0;
        }

        if (isValid == 1)
        {
            dropOffPointName = pointNames[dropOffPoint - 1];
            dropOffKM = pointKM[dropOffPoint - 1];
        }
    }

    // DISTANCE AND FARE DISTANCE
    if (isValid == 1)
    {
        if (startingKM > dropOffKM)
        {
            distance = startingKM - dropOffKM;
        }
        else
        {
            distance = dropOffKM - startingKM;
        }

        // Round up to the next whole kilometer for the fare table.
        fareDistance = distance;
        if (distance > fareDistance)
        {
            fareDistance = fareDistance + 1;
        }

        if (fareDistance < 1 || fareDistance > 50)
        {
            cout << "Distance is outside the available fare table." << endl;
            isValid = 0;
        }
    }

    // PASSENGER TYPE
    if (isValid == 1)
    {
        cout << endl;
        cout << "PASSENGER TYPE" << endl;
        cout << "1. Regular" << endl;
        cout << "2. Special" << endl;
        cout << "Enter: ";
        cin >> passengerType;

        if (passengerType != 1 && passengerType != 2)
        {
            cout << "Invalid passenger type." << endl;
            isValid = 0;
        }
    }

    // NUMBER OF PASSENGERS
    if (isValid == 1)
    {
        cout << endl;
        cout << "NUMBER OF PASSENGERS" << endl;
        cout << "How many passengers? ";
        cin >> numberOfPassengers;

        if (numberOfPassengers < 1)
        {
            cout << "Invalid number of passengers." << endl;
            isValid = 0;
        }
        else if (numberOfPassengers > 28)
        {
            cout << "Maximum capacity is 28 passengers." << endl;
            isValid = 0;
        }
    }

    // FARE COMPUTATION
    if (isValid == 1)
    {
        regularFare = regularFares[fareDistance - 1];

        // Special fare is 20% less than the regular fare.
        specialFare = regularFare * 0.80;

        if (passengerType == 1)
        {
            passengerTypeName = "Regular";
            farePerPassenger = regularFare;
            discountPerPassenger = 0;
        }
        else
        {
            passengerTypeName = "Special";
            farePerPassenger = specialFare;
            discountPerPassenger = regularFare - specialFare;
        }

        totalDiscount = discountPerPassenger * numberOfPassengers;
        totalFare = farePerPassenger * numberOfPassengers;

        cout << fixed << setprecision(2);
        cout << endl;
        cout << "FARE DETAILS" << endl;
        cout << "Route: " << routeName << endl;
        cout << "Starting Point: " << startingPointName << endl;
        cout << "Drop-off Point: " << dropOffPointName << endl;
        cout << "Distance: " << distance << " km" << endl;
        cout << "Fare Basis: " << fareDistance << " km" << endl;
        cout << "Passenger Type: " << passengerTypeName << endl;
        cout << "Number of Passengers: " << numberOfPassengers << endl;
        cout << "Fare per Passenger: PHP " << farePerPassenger << endl;

        if (passengerType == 2)
        {
            cout << "Discount per Passenger: PHP " << discountPerPassenger << endl;
            cout << "Total Discount: PHP " << totalDiscount << endl;
        }

        cout << "Total Fare: PHP " << totalFare << endl;

        // PAYMENT
        cout << endl;
        cout << "Enter Payment: PHP ";
        cin >> payment;

        if (payment < totalFare)
        {
            cout << "Invalid or insufficient payment." << endl;
            isValid = 0;
        }
    }

    // FINAL TICKET
    if (isValid == 1)
    {
        change = payment - totalFare;

        cout << endl;
        cout << "================================================================================" << endl;
        cout << "                                SERAPH ESTSMPC" << endl;
        cout << "                                       01" << endl;
        cout << "================================================================================" << endl;
        cout << endl;

        // DATE AND TIME ON THE SAME ROW
        if (localTime != NULL)
        {
            cout << "Time: "
                 << (localTime->tm_hour < 10 ? "0" : "")
                 << localTime->tm_hour << ":"
                 << (localTime->tm_min < 10 ? "0" : "")
                 << localTime->tm_min << ":"
                 << (localTime->tm_sec < 10 ? "0" : "")
                 << localTime->tm_sec
                 << "                   Date: "
                 << 1900 + localTime->tm_year << "-"
                 << (localTime->tm_mon + 1 < 10 ? "0" : "")
                 << localTime->tm_mon + 1 << "-"
                 << (localTime->tm_mday < 10 ? "0" : "")
                 << localTime->tm_mday << endl;
        }

        cout << "Bus Number:                      BUS 01" << endl;
        cout << "Route:                           " << routeName << endl;
        cout << "Start:                           " << startingPointName << endl;
        cout << "Drop:                            " << dropOffPointName << endl;
        cout << "Distance:                        " << distance << " km" << endl;

        cout << endl;
        cout << "--------------------------------------------------------------------------------" << endl;
        cout << "Passenger                         Num                      Price" << endl;

        if (passengerType == 1)
        {
            cout << "Regular                           ";
            if (numberOfPassengers < 10)
            {
                cout << "0";
            }
            cout << numberOfPassengers << "                       PHP " << farePerPassenger << endl;
        }
        else
        {
            cout << "Special                           ";
            if (numberOfPassengers < 10)
            {
                cout << "0";
            }
            cout << numberOfPassengers << "                       PHP " << farePerPassenger << endl;

            cout << "Disc                              ";
            if (numberOfPassengers < 10)
            {
                cout << "0";
            }
            cout << numberOfPassengers << "                       PHP " << discountPerPassenger << endl;
        }

        cout << "--------------------------------------------------------------------------------" << endl;
        cout << endl;
        cout << "Total:                           PHP " << totalFare << endl;
        cout << "Payment:                         PHP " << payment << endl;
        cout << "Change:                          PHP " << change << endl;

        cout << endl;
        cout << "Conductor:                       Seraph" << endl;
        cout << "Serial No:                       050547" << endl;
        cout << endl;
        cout << "================================================================================" << endl;
    }

    return 0;
}
