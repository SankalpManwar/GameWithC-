#include "LinkedList.h"
#include <cstdlib>
#include <ctime>

int main()
{
    srand(time(NULL));   // Initialize random number generator

    int choice;
    int score = 0;

    createQuiz();
    shuffleQuestions();

    do
    {
        cout << "\n=========================\n";
        cout << "        QUIZ GAME\n";
        cout << "=========================\n";
        cout << "1. Play Quiz\n";
        cout << "2. View Score\n";
        cout << "3. Exit\n";

        cout << "\nEnter Choice : ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                playQuiz(score);
                break;

            case 2:
                cout << "\nYour Score : " << score << endl;
                break;

            case 3:
                cout << "\nThank You!\n";
                break;

            default:
                cout << "\nInvalid Choice!\n";
        }

    } while(choice != 3);

    return 0;
}