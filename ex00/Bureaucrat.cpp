#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat():
    name_("default"),
    grade_(75){
}

Bureaucrat::~Bureaucrat(){
}

Bureaucrat::Bureaucrat(const std::string& name, int grade):
    name_(name),
    grade_(grade){
    if (grade > 150)
        throw GradeTooLowException();
    if (grade < 1)
        throw GradeTooHighException();
}

Bureaucrat::Bureaucrat(const Bureaucrat& other) : name_(other.name_), grade_(other.grade_) {
}

Bureaucrat& Bureaucrat::operator =(const Bureaucrat& other){
    if (this != &other)
        grade_ = other.grade_;
    return (*this);
}

const char* Bureaucrat::GradeTooHighException::what() const throw(){
    return ("Grade too high");
}

const char* Bureaucrat::GradeTooLowException::what() const throw(){
    return ("Grade too low");
}

void Bureaucrat::incrementGrade()
{
    if (grade_ <= 1)
        throw GradeTooHighException();
    grade_--;
}

void Bureaucrat::decrementGrade()
{
    if (grade_ >= 150)
        throw GradeTooLowException();
    grade_++;
}

const std::string& Bureaucrat::getName() const{
    return (name_);
}
    
int Bureaucrat::getGrade() const{
    return (grade_);
}

std::ostream& operator<<(std::ostream& os, const Bureaucrat& b){
    os << b.getName() << ", bureaucrat grade " << b.getGrade() << ".";
    return (os);
}