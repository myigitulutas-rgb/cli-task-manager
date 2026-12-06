
#ifndef TASK_H
#define  TASK_H

#include <string>


class Task {
    private:

    int id;
    std::string title;
    bool completed; 

    // for static function error handling
    
    static bool CSVhelper( const std::string & CSV ) ; 
    
    public:
    
    // constructor 

    Task(  int  id , const std::string & title , bool completed = false );

    // const accessors

    int getId() const; 
    std::string getTitle() const; 
    bool isCompleted() const; 

    //mutators 

    void setTitle ( const std::string& NewTitle ); 
    void setCompletion ( bool status ); 


    // the CSV functions

    std::string toCSV() const; 
    static Task fromCSV( const std::string &  CSV );


};

#endif
