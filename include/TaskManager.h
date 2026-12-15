#ifndef TASKMANAGER_H
#define TASKMANAGER_H

#include <string>
#include <vector>

#include "Task.h"
#include "StorageManager.h"


class TaskManager {
    public : 

    explicit TaskManager( std::string filepath );
    
    //printing functions 
    void listAll() const ;
    void listUncompleted() const ; 
    void listCompleted() const ; 

    // Mutators for task vector 
    void add( const std::string & Title );
    void complete( int ID );
    void update( const  std::string &  newTitle , int ID ); 
    void erase( int ID ); 


    private : 
    std::vector<Task>  taskVec; 
    StorageManager Loader;
    int maxId  =   0 ;  
    // helper search function 

    int Lookup( int ID ) const; 
}; 

#endif