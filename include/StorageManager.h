#ifndef STORAGE_MANAGER_H
#define STORAGE_MANAGER_H

#include <string>
#include <vector>
#include "Task.h"


class StorageManager{

    private : 

    std::string filePath; 

    // PATH name verifier 

    bool isPATH( const std::string & str) const ;

    public : 

    // constuctor intializes the path 
    
    StorageManager( const std::string & PATH  );
    
    // Load function

    std::vector<Task> load() const; 

    //Save function 

    void save( const std::vector<Task> & vec ) const; 


}; 

#endif 
