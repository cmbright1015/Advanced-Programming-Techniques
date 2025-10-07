// Copyright 2025 Caleb Bright
#include"multiplechoicequestion.h"
#include<string>
#include<iostream>
using std::cout;
using std::string;
using std::endl;

namespace csce240_program6 {

// Constructor that initalizes question, number of choices,
// dynamically allocated memory arrays
MultipleChoiceQuestion::MultipleChoiceQuestion(string question, int num_choices,
  const string* choices, const bool* correct) : Question(question),
  num_choices_(num_choices), choices_(nullptr), correct_(nullptr) {
  if (num_choices_ > 0) {
    choices_ = new string[num_choices_];
    correct_ = new bool[num_choices_];
    for (int i = 0; i < num_choices_; ++i) {
      choices_[i] = (choices != nullptr) ? choices[i] : " ";
      correct_[i] = (correct != nullptr) ? correct[i] : true;
    }
  }
}
// Copy constructor
  MultipleChoiceQuestion::MultipleChoiceQuestion(const MultipleChoiceQuestion&
    other) : Question(other), num_choices_(other.num_choices_) {
    if (num_choices_ > 0) {
      choices_ = new string[num_choices_];
      correct_ = new bool[num_choices_];
      for (int i = 0; i < num_choices_; ++i) {
        choices_[i] = other.choices_[i];
        correct_[i] = other.correct_[i];
      }
     } else {
         choices_ = nullptr;
         correct_ = nullptr;
       }
     }
// Overloaded assignment operator
  MultipleChoiceQuestion& MultipleChoiceQuestion::operator=
    (const MultipleChoiceQuestion& other) {
    if (this != &other) {
      delete[] choices_;
      delete[] correct_;
      num_choices_ = other.num_choices_;
      if (num_choices_ > 0) {
        choices_ = new string[num_choices_];
        correct_ = new bool[num_choices_];
        for (int i = 0; i < num_choices_; ++i) {
          choices_[i] = other.choices_[i];
          correct_[i] = other.correct_[i];
         }
        } else {
           choices_ = nullptr;
           correct_ = nullptr;
          }
         }
        return *this;
      }
// destructor to deallocate memory
MultipleChoiceQuestion::~MultipleChoiceQuestion() {
  delete[] choices_;
  delete[] correct_;
}
// set the choices and correct answer
void MultipleChoiceQuestion::SetAnswerChoices(int num_choices,
 const string* choices,
  const bool* correct) {
  delete[] choices_;
  delete[] correct_;
  num_choices_ = num_choices;
  if (num_choices_ > 0) {
    choices_ = new string[num_choices_];
    correct_ = new bool[num_choices_];
    for (int i = 0; i < num_choices_; ++i) {
      choices_[i] = choices[i];
      correct_[i] = correct[i];
     }
    } else {
        choices_ = nullptr;
        correct_ = nullptr;
       }
     }
// Getter for num_choices
int MultipleChoiceQuestion::GetNumChoices() const {
  return num_choices_;
}
// Print the questions and choices
void MultipleChoiceQuestion::Print(bool show_answer) const {
  cout << "Question: " << GetQuestion() << endl;
  cout << "Answer Choices:" << endl;
  for (int i = 0; i < num_choices_; ++i) {
    cout << choices_[i];
    if (show_answer) {
      cout << (correct_[i] ? " - correct" : " - incorrect");
    }
  cout << endl;
}
  }
}  // end namespace csce240_program6
