#include <iostream>

using namespace std;

int main()
{
	//define variables
	double exam_score_1;
	double exam_score_2;
	double total_score;

	//input phase
	cout << "Please enter your first exam score: ";
	cin >> exam_score_1;
	cout << "Please enter your second exam score: ";
	cin >> exam_score_2;

	//process phase
	total_score = (exam_score_1 * .60) + (exam_score_2 * .40);

	//output phase
	cout << " Your total score is: " << total_score << " points " << endl;

	return 0;
}