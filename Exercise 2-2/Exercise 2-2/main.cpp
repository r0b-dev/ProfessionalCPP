import std;

using namespace std;

string replaceNeedlesInHaystack(string& haystack, const string& needle, const string& replacement) {
	if (needle.empty()) {
		return haystack;
	}

	string result;
	size_t pos{ 0 };

	while ((pos = haystack.find(needle, pos)) != string::npos) {
		haystack.replace(pos, needle.length(), replacement);
		// Ensure pos is updated to look at next part of string
		pos += replacement.length();
	}

	return haystack;
}

int main() {
	// Input the three strings
	string s1, s2, s3;
	getline(cin, s1);
	getline(cin, s2);
	getline(cin, s3);

	println("{}", replaceNeedlesInHaystack(s1, s2, s3));
}
