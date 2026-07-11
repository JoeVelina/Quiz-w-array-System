
#include <iostream>
#include <string>
#include <cstdlib>

using namespace std;

int main() {

	string questions[10];

	string choiceA[10];
	string choiceB[10];
	string choiceC[10];
	string choiceD[10];
	char crans[10];

	char answer[10];

	string choice[10];
	int cmnd;
	bool found = false;
	int tscore = 20;
	int c = 0;
	int cnt = 0;


	do {

		system("cls");
		cout << " === QUIZ TIME === " << endl;
		cout << "[1]. Start Quiz " << endl;
		cout << "[2]. Check Answer " << endl;
		cout << "[3]. View Result " << endl;
		cout << "[4]. End Session " << endl;
		cout << endl;
		cout << "Enter Command: ";
		cin >> cmnd;
		cout << "Processing Command... " << endl;
		cout << endl;

		if (cmnd == 1) {
			cout << endl;
			cout << "Options: " << endl;
			cout << "[1]. Proceed to Quiz " << endl;
			cout << "[0]. Back " << endl;
			cout << endl;
			cout << "Enter Command: ";
			cin >> cmnd;
			cout << "Processing Command... " << endl;
			cout << endl;

			if (cmnd == 1) {
				cout << endl;
				cout << endl;
				cout << " === QUIZ === " << endl;
				cout << endl;
				cout << "2 Points Each: " << endl;
				questions[0] = "1.) What is 2 + 2? ";
				choiceA[0] = "A. 12 ";
				choiceB[0] = "B. 8 ";
				choiceC[0] = "C. 4 ";
				choiceD[0] = "D. 6 ";

				questions[1] = "2.) What is 5 x 5? ";
				choiceA[1] = "A. 20 ";
				choiceB[1] = "B. 25";
				choiceC[1] = "C. 15 ";
				choiceD[1] = "D. 35 ";

				questions[2] = "3.) What is the capital of the Philippines? ";
				choiceA[2] = "A. Davao ";
				choiceB[2] = "B. Cebu ";
				choiceC[2] = "C. Manila ";
				choiceD[2] = "D. Palawan ";

				questions[3] = "4.) What is 10 - 4? ";
				choiceA[3] = "A. 8 ";
				choiceB[3] = "B. 10";
				choiceC[3] = "C. 6 ";
				choiceD[3] = "D. 12 ";

				questions[4] = "5.) How many days are there in a week? ";
				choiceA[4] = "A. 14 ";
				choiceB[4] = "B. 7 ";
				choiceC[4] = "C. 8 ";
				choiceD[4] = "D. 10 ";

				questions[5] = "6.) Which language are you learning? ";
				choiceA[5] = "A. C++ ";
				choiceB[5] = "B. Java ";
				choiceC[5] = "C. Python ";
				choiceD[5] = "D. Java Script ";

				questions[6] = "7.) What is 9 + 1? ";
				choiceA[6] = "A. 12 ";
				choiceB[6] = "B. 10 ";
				choiceC[6] = "C. 15 ";
				choiceD[6] = "D. 9 ";

				questions[7] = "8.) What is the first Month of the year? ";
				choiceA[7] = "A. January ";
				choiceB[7] = "B. March";
				choiceC[7] = "C. December ";
				choiceD[7] = "D. April ";

				questions[8] = "9.) How many hours are there in a day? ";
				choiceA[8] = "A. 14  ";
				choiceB[8] = "B. 24 ";
				choiceC[8] = "C. 16 ";
				choiceD[8] = "D. 18 ";

				questions[9] = "10.) What is the result of 8 / 2? ";
				choiceA[9] = "A. 10 ";
				choiceB[9] = "B. 8 ";
				choiceC[9] = "C. 4 ";
				choiceD[9] = "D. 12 ";


				crans[0] = 'c';
				crans[1] = 'b';
				crans[2] = 'c';
				crans[3] = 'c';
				crans[4] = 'b';
				crans[5] = 'a';
				crans[6] = 'b';
				crans[7] = 'a';
				crans[8] = 'b';
				crans[9] = 'c';




				for (int i = 0; i < 10; i++) {
					cout << endl;
					cout << questions[i] << endl;
					cout << choiceA[i] << endl;
					cout << choiceB[i] << endl;
					cout << choiceC[i] << endl;
					cout << choiceD[i] << endl;
					cout << endl;
					cout << "Enter your choice: ";
					cin >> answer[i];

					if (answer[i] == crans[i]) {
						c = c + 2;
					}



				}

				cout << endl;
				cout << endl;
				cout << endl;
				cout << endl;
				cout << endl;
				cout << endl;
				cout << endl;
				cout << endl;
				cout << endl;
				cout << endl;
				system("pause");

				found = true;


			}
			else if (cmnd == 0) {

				continue;

			}
			else {
				cout << "Invalid Input " << endl;
			}



		}

 else if (cmnd == 2) {

	 if (found == false) {
		 cout << endl;
		 cout << "No result available. " << endl;
		 cout << endl;
		 cout << "Please proceed to Start Quiz " << endl;
		 cout << "first. " << endl;

		 cout << endl;
		 cout << endl;
		 cout << endl;
		 cout << endl;
		 cout << endl;
		 cout << endl;
		 cout << endl;
		 cout << endl;
		 cout << endl;
		 cout << endl;
		 system("pause");


	 }
	 else {
		 cout << endl;
		 cout << "Options: " << endl;
		 cout << "[1]. Proceed " << endl;
		 cout << "[0[. Back " << endl;
		 cout << endl;
		 cout << "Enter Command: ";
		 cin >> cmnd;
		 cout << "Processing Command... " << endl;
		 cout << endl;

		 if (cmnd == 1) {
			 cout << endl;
			 cout << endl;
			 cout << "     === CHECKING ANSWER === " << endl;
			 cout << endl;
			 cout << "Your Answer: " << "          " << "Correct Answer: " << endl;
			 cout << "1." << answer[0] << "                   " << "1. " << crans[0] << endl;
			 cout << "2." << answer[1] << "                   " << "2. " << crans[1] << endl;
			 cout << "3." << answer[2] << "                   " << "3. " << crans[2] << endl;
			 cout << "4." << answer[3] << "                   " << "4. " << crans[3] << endl;
			 cout << "5." << answer[4] << "                   " << "5. " << crans[4] << endl;
			 cout << "6." << answer[5] << "                   " << "6. " << crans[5] << endl;
			 cout << "7." << answer[6] << "                   " << "7. " << crans[6] << endl;
			 cout << "8." << answer[7] << "                   " << "8. " << crans[7] << endl;
			 cout << "9." << answer[8] << "                   " << "9. " << crans[8] << endl;
			 cout << "10." << answer[9] << "                  " << "10. " << crans[9] << endl;



			 cout << endl;
			 cout << endl;
			 cout << endl;
			 cout << endl;
			 cout << endl;
			 cout << endl;
			 cout << endl;
			 cout << endl;
			 cout << endl;
			 cout << endl;
			 system("pause");


		 }
		 else if (cmnd == 0) {

			 continue;
		 }
		 else {
			 cout << "Invalid Input " << endl;

			 cout << endl;
			 cout << endl;
			 cout << endl;
			 cout << endl;
			 cout << endl;
			 cout << endl;
			 cout << endl;
			 cout << endl;
			 cout << endl;
			 cout << endl;
			 system("pause");
		 }

	 }



	}
 else if (cmnd == 3) {

	 if (found == false) {
		 cout << endl;
		 cout << "No result available. " << endl;
		 cout << "Please proceed to Start Quiz " << endl;
		 cout << "first. " << endl;

		 cout << endl;
		 cout << endl;
		 cout << endl;
		 cout << endl;
		 cout << endl;
		 cout << endl;
		 cout << endl;
		 cout << endl;
		 cout << endl;
		 cout << endl;
		 system("pause");

	 }


	 else {
		 cout << endl;
		 cout << "Options " << endl;
		 cout << "[1]. Proceed " << endl;
		 cout << "[0]. Back " << endl;
		 cout << endl;
		 cout << "Enter Command: ";
		 cin >> cmnd;
		 cout << "Processing Command... " << endl;
		 cout << endl;

		 if (cmnd == 1) {
			 cout << endl;
			 cout << endl;
			 cout << " === RESULT === " << endl;
			 cout << endl;
			 cout << "Total Score: " << tscore << endl;
			 cout << "Passing Score: " << " 14 out of 20 " << endl;
			 cout << endl;
			 cout << endl;
			 cout << "Your Score: " << c << " out of " << tscore << endl;

			 if (c == 20) {
				 cout << endl;
				 cout << "Status: PERFECT " << endl;
				 cout << "You Are Amazing! " << endl;

			 }

			 else if (c >= 14) {
				 cout << endl;
				 cout << "Status: PASSED " << endl;
			 }

			 else {

				 cout << endl;
				 cout << "Status: FAILED " << endl;
			 }

			 cout << endl;
			 cout << endl;
			 cout << endl;
			 cout << endl;
			 cout << endl;
			 cout << endl;
			 cout << endl;
			 cout << endl;
			 cout << endl;
			 cout << endl;
			 system("pause");

		 }

		 else if (cmnd == 0) {
			 continue;

		 }

		 else {

			 cout << "Invalid Input " << endl;

			 cout << endl;
			 cout << endl;
			 cout << endl;
			 cout << endl;
			 cout << endl;
			 cout << endl;
			 cout << endl;
			 cout << endl;
			 cout << endl;
			 cout << endl;
			 system("pause");

		 }


	 }

		 }

 else if (cmnd == 4) {
	 cout << endl;
	 cout << "Exiting the system..." << endl;
	 cout << "Thank you for using Quiz Sytsem " << endl;
	 cout << endl;
	 cout << "Goodbye! " << endl;

		 }
 else {

	 cout << endl;
	 cout << "Invalid Input " << endl;
	 cout << endl;
	 cout << "Please Try Again " << endl;

		 }



} while (cmnd != 4);



  cout << endl;
  cout << endl;
  cout << endl;
  cout << endl;
  cout << endl;
  cout << endl;
  cout << endl;
  cout << endl;

	return 0;
}

