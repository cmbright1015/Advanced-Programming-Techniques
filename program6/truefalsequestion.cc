// Copyright 2025 Caleb Bright
#include"truefalsequestion.h"
#include<iostream>
#include<string>
using std::string;
using std::cout;
using std::endl;

namespace csce240_program6 {

// Constructor for question and true/false answer
TrueFalseQuestion::TrueFalseQuestion(const string& question, bool answer)
  : Question(question), answer_(answer) {}

// getter for answers
bool TrueFalseQuestion::GetAnswer() const {
  return answer_;
}
// setter for answers
void TrueFalseQuestion::SetAnswer(bool answer) {
  answer_ = answer;
}
// print question and answers
void TrueFalseQuestion::Print(bool show_answer) const {
  cout << "Question: " << GetQuestion() << endl;
  if (show_answer) {
    cout << "Correct Answer: " << (answer_ ? "true" : "false") << endl;
  }
}

}  // end namespace csce240_program6
