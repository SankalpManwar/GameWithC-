#include "LinkedList.h"
#include <cctype>
#include <cstdlib>
#include <ctime>
#include <algorithm>

Node* head = NULL;

// Add Question
void addQuestion(string q, string a, string b, string c, string d, char ans)
{
    Node* newNode = new Node;

    newNode->question = q;
    newNode->optionA = a;
    newNode->optionB = b;
    newNode->optionC = c;
    newNode->optionD = d;
    newNode->correctAnswer = ans;
    newNode->next = NULL;

    if(head == NULL)
    {
        head = newNode;
        return;
    }

    Node* temp = head;

    while(temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = newNode;
}

// Create Quiz
void createQuiz()
{
    
addQuestion("What is the full form of API?",
            "Application Programming Interface",
            "Application Program Internet",
            "Advanced Programming Interface",
            "Application Processing Interface",'A');

addQuestion("Which planet is known as the Red Planet?",
            "Earth","Mars","Jupiter","Venus",'B');

addQuestion("What is the largest ocean on Earth?",
            "Atlantic","Indian","Pacific","Arctic",'C');

addQuestion("What does MERN stand for?",
            "MongoDB Express React Node.js",
            "MySQL Express React Node.js",
            "MongoDB Express Redux Node.js",
            "MongoDB Electron React Node.js",'A');

addQuestion("Who invented the World Wide Web?",
            "Bill Gates","Tim Berners-Lee","Steve Jobs","Mark Zuckerberg",'B');

addQuestion("Which country is known as the Land of the Rising Sun?",
            "China","Japan","South Korea","Thailand",'B');

addQuestion("Which is the largest continent?",
            "Africa","Europe","Asia","Australia",'C');

addQuestion("Which is the longest river in the world?",
            "Amazon","Nile","Ganga","Yangtze",'B');

addQuestion("Which is the smallest planet in our solar system?",
            "Mercury","Mars","Venus","Pluto",'A');

addQuestion("Who is known as the Father of Computers?",
            "Charles Babbage","Alan Turing","Bill Gates","Steve Jobs",'A');

addQuestion("Which programming language is used for Android development?",
            "Java","Python","HTML","CSS",'A');

addQuestion("What does CPU stand for?",
            "Central Processing Unit","Computer Processing Unit","Central Program Unit","Core Processing Unit",'A');

addQuestion("What does RAM stand for?",
            "Random Access Memory","Read Access Memory","Run Access Memory","Random Allocation Memory",'A');

addQuestion("Which company developed Windows?",
            "Apple","Google","Microsoft","IBM",'C');

addQuestion("Which symbol is used for comments in C++?",
            "//","##","<!-- -->","**",'A');

addQuestion("Which keyword is used to define a constant in C++?",
            "const","constant","fixed","define",'A');

addQuestion("What is the full form of HTML?",
            "Hyper Text Markup Language","High Text Markup Language","Hyper Transfer Markup Language","Home Tool Markup Language",'A');

addQuestion("What is the full form of CSS?",
            "Computer Style Sheets","Cascading Style Sheets","Creative Style Sheets","Color Style Sheets",'B');

addQuestion("What is the full form of SQL?",
            "Structured Query Language","Simple Query Language","Sequential Query Language","Standard Question Language",'A');

addQuestion("Which company developed the C++ language?",
            "Microsoft","Bell Labs","Google","IBM",'B');

addQuestion("Which country hosted the Cricket World Cup 2023 final?",
            "Australia","India","England","South Africa",'B');

addQuestion("Which country has won the most FIFA World Cups?",
            "Germany","Italy","Argentina","Brazil",'D');

addQuestion("Which country has the largest population in the world?",
            "India","China","USA","Indonesia",'A');

addQuestion("Which is the highest mountain in the world?",
            "K2","Mount Everest","Kangchenjunga","Makalu",'B');

addQuestion("Which country does Lamine Yamal represent in international football?",
            "Spain","France","Morocco","Portugal",'A');


}

// Shuffle Questions
void shuffleQuestions()
{
    if(head == NULL)
        return;

    int count = 0;
    Node* temp = head;

    while(temp != NULL)
    {
        count++;
        temp = temp->next;
    }

    for(int i = 0; i < count; i++)
    {
        int a = rand() % count;
        int b = rand() % count;

        Node* node1 = head;
        Node* node2 = head;

        for(int j = 0; j < a; j++)
            node1 = node1->next;

        for(int j = 0; j < b; j++)
            node2 = node2->next;

        swap(node1->question, node2->question);
        swap(node1->optionA, node2->optionA);
        swap(node1->optionB, node2->optionB);
        swap(node1->optionC, node2->optionC);
        swap(node1->optionD, node2->optionD);
        swap(node1->correctAnswer, node2->correctAnswer);
    }
}

// Play Quiz
void playQuiz(int &score)
{
    Node* temp = head;
    char answer;

    score = 0;

    while(temp != NULL)
    {
        cout << "\n----------------------------------\n";
        cout << temp->question << endl;

        cout << "A. " << temp->optionA << endl;
        cout << "B. " << temp->optionB << endl;
        cout << "C. " << temp->optionC << endl;
        cout << "D. " << temp->optionD << endl;

        cout << "\nEnter Answer (A/B/C/D): ";
        cin >> answer;

        answer = toupper(answer);

        if(answer == temp->correctAnswer)
        {
            cout << "Correct!\n";
            score++;
        }
        else
        {
            cout << "Wrong!\n";
            cout << "Correct Answer: " << temp->correctAnswer << endl;
        }

        temp = temp->next;
    }

    cout << "\nQuiz Completed!\n";
}