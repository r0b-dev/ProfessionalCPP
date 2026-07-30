import std;

using namespace std;

int main() {
	// Input two strings
	string s1;
	getline(cin, s1);

	string s2;
	getline(cin, s2);

	// Compare the two strings
	auto result{ s1 <=> s2 };

	if (result < 0) {
		println("{}", s1);
		println("{}", s2);
	}
	else {
		println("{}", s2);
		println("{}", s1);
	}
}
