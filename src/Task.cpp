#include "Task.h" 
#include <exception>
#include <cctype>
#include <string>
#include <sstream>

Task::Task( int id , const std::string & title , bool completed = false ) : 
id(id) , title(title) ,  completed(completed) {}

int Task::getId() const  { return id ; }
std::string Task :: getTitle() const { return title ; }
bool Task::isCompleted() const { return completed; } 

void Task::setTitle( const std::string & Newtitle ){ title = Newtitle;  }
void Task::setCompletion( bool status )  {completed = status ; }

bool Task::CSVhelper( const std::string &  CSV ) { 

    
    std :: string  tempId , tempTitle, tempBool;
    std::size_t  firstComma = CSV.find(',')  , lastComma = CSV.rfind(',');

    if (firstComma == std::string::npos || lastComma  == firstComma )  return false; 

    tempId = CSV.substr(0 , firstComma); 
    tempTitle = CSV.substr((firstComma + 1)  , (lastComma -  firstComma - 1)) ; 
    tempBool = CSV.substr(lastComma + 1);

    // checking if any of them are empty
    if( tempId.empty() || tempTitle.empty() || tempBool.empty()) return false; 
    
    bool validId ,validBool;
    
    // chacking if it is convertable

    // for int --- ID
    try{
        size_t length = 0; 
        int parsedInt = stoi(tempId, &length);
        validId = ((length == tempId.length()) && ( parsedInt > 0)
         && std::isdigit(static_cast<unsigned char >(tempId[0])) ); 
    }
    catch ( std::exception&)
    {
        validId = false;
    }

    // for bool 

    validBool = ( tempBool == "false" || tempBool == "true");

    return validBool && validId ; 

} 

std::string Task::toCSV() const{
    
    std::string CSV = std::to_string(id) + "," + title + "," + (completed ? "true" : "false");
    return CSV; 
}

Task Task::fromCSV( const std::string & CSV ){
    if (!CSVhelper(CSV)) {
        throw std::invalid_argument ("Invalid CSV format : " + CSV);
    }

   std::size_t firstComma = CSV.find(",") ,
                lastComma = CSV.rfind(",");
   
    int id = stoi( CSV.substr(0 , firstComma)); 
    std::string title = CSV.substr( firstComma + 1 , lastComma - firstComma - 1 ); 
    bool completed = (CSV.substr(lastComma + 1) == "true" ); 

    return Task( id , title , completed ); 
 
}