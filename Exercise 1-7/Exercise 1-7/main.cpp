import std;
import airline_ticket;

using namespace std;

int main() {
	AirlineTicket myTicket;
	myTicket.setPassengerName("Sherman T. Socketwrench");
	myTicket.setNumberOfMiles(700);
	myTicket.setFrequentFlyerNumber("1234567890");
	double cost{ myTicket.calculatePriceInDollars() };
	println("This ticket will cost ${}", cost);
	print("Frequent Flyer Number: {}", myTicket.getFrequentFlyerNumber().value_or("Not provided"));
}
