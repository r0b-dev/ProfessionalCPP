import std;

using namespace std;

vector<float> getNumbers() {
	vector<float> numbers;

	float number;
	do {
		println("Enter a number (0 to stop): ");
		cin >> number;
		numbers.push_back(number);
	} while (number != 0);

	return numbers;
}

void displayNumbers(const vector<float>& numbers) {
	for (const auto& number : numbers) {
		// If integer part is too big, columns get messed up
		println("|{0:10.2f}|{0:10.2e}|", number);
	}
}

int main() {
	vector<float> numbers{ getNumbers() };
	displayNumbers(numbers);
}
