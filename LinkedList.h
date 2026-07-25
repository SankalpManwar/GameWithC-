#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include <iostream>
#include <string>

using namespace std;

// Node of Linked List
struct Node
{
    string question;
    string optionA;
    string optionB;
    string optionC;
    string optionD;
    char correctAnswer;

    Node* next;
};

// Head Pointer
extern Node* head;

// Function Declarations
void addQuestion(string q, string a, string b, string c, string d, char ans);
void createQuiz();
void shuffleQuestions();
void playQuiz(int &score);

#endif