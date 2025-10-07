// Copyright 2025 Caleb Bright
#include"shortanswerquestion.h"
#include<iostream>
#include<string>
using std::endl;
using std::string;
using std::cout;

namespace csce240_program6 {

// Constructor for question and correct answer
ShortAnswerQuestion::ShortAnswerQuestion(const string& question,
  const string& answer) : Question(question), answer_(answer) {}

// getter for the correct answer
string ShortAnswerQuestion::GetAnswer() const {
  return answer_;
}
// set the correct answer
void ShortAnswerQuestion::SetAnswer(const string& answer) {
  answer_ = answer;
}
// print the question and answer
void ShortAnswerQuestion::Print(bool show_answer) const {
  cout << "Question: " << GetQuestion() << endl;
  if (show_answer) {
    cout << "Correct Answer: " << answer_ << endl;
  }
}

}  // end namespace csce240_program6
