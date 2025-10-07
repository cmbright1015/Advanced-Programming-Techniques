// Copyright 2025 Caleb Bright
#ifndef MULTIPLECHOICEQUESTION_H_
#define MULTIPLECHOICEQUESTION_H_
#include"question.h"
#include<string>
#include<iostream>
using std::string;

namespace csce240_program6 {
// MultipleChoiceQuestion should be a child of the Question class
class MultipleChoiceQuestion : public Question {
 public:
  int GetNumChoices() const;
// Create an explicit constructor that allows the question, the number of
// choices, the answer choices, and the answer correct/incorrect values to be
// initialized when the object is instantiated. The parameters should have
// default argments of "?", 0, nullptr, and nullptr, respectively.
// If all but the last two arguments are provided, make all of the answer
// choices the empty string "", and all of the correct/incorrect values true.
// If all but the last argument is provided, default all correct/incorrect
// values to true.
// The prototype is provided below
  explicit MultipleChoiceQuestion(string = "?", int num_choices = 0,
                                  const string * choices = nullptr,
                                  const bool * correct = nullptr);

// Create a copy constructor (note: this is required since your class has
// pointers as data members)
  MultipleChoiceQuestion(const MultipleChoiceQuestion& other);
// Overload the assignment operator
  MultipleChoiceQuestion& operator=(const MultipleChoiceQuestion& other);
// Create a virtual destructor that frees up all dynamically allocated memory
  virtual ~MultipleChoiceQuestion();
// Add a SetAnswerChoices function that sets the number of choices, the values
// of the answer choices, and the answer correct/incorrect values. This function
// will dynamically allocate and deallocate memory for the data members, as
// necessary. The prototype is provided below
  void SetAnswerChoices(int num_choices, const string * choices,
    const bool * correct);

// Add a virtual Print function (see the Question class for the prototype)
// This fuction should send output to the standard output device, using cout.
// The first line of output should be "Question: " followed by the value of
// the question data member.
// The next line of output should be "Answer Choices:"
// The following lines should print each answer a separate line.
// If the Print function's argument is true, each answer choice should be
// followed by " - correct" or " - incorrect"
  virtual void Print(bool show_answer = false) const override;

 private:
  // The class should have a private integer data member that holds the number
// of answer choices for the question. Add an accessor function
// for this data member.
  int num_choices_;
// The class should have a private string pointer data member that holds the
// answer choices for the question.
  string* choices_;
// The class should have a private bool pointer data member that holds whether
// each of the answer choices for the question is correct or not.
  bool* correct_;
};

}  // end namespace csce240_program6
#endif  // _ACCT_CMBRIGHT_CSCE240_PROGRAM6_MULTIPLECHOICEQUESTION_H_
