import std;

using namespace std;

vector<string> getWords() {
	vector<string> words;

	string word;
	print("Enter the next word (* to stop): ");
	while (cin >> word && word != "*") {
		words.push_back(word);
		print("Enter the next word (* to stop): ");
	}

	return words;
}

int longestWord(const vector<string>& words) {
	int longestLength{ 0 };
	for (const string& word : words) {
		if (word.length() > longestLength) {
			longestLength = word.length();
		}
	}
	return longestLength;
}

void displayWords(const vector<string>& words, int longestWordLength) {
	int count{ 0 };
	for (const string& word : words) {
		if (count % 5 == 0) {
			println();
			print("| ");
		}
		print("{:^{}} | ", word, longestWordLength);
		count++;
	}
}

int main() {
	vector<string> words{ getWords() };
	int longestWordLength{ longestWord(words) };
	displayWords(words, longestWordLength);
}
