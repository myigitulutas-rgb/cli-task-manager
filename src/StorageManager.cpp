#include "../include/StorageManager.h"
#include "../include/Task.h"
#include <filesystem>
#include <vector>
#include <fstream>
#include <iostream>
#include <exception>

using namespace std; 


StorageManager::StorageManager( const std::string & Path): filePath("../data/" + Path) {}


bool StorageManager::isPATH ( const std::string & str) const {

    if( str.empty() ) return false;

  
    std::filesystem:: path p(str); 
    if (!p.has_filename()) return false; 
    if (p.extension() != ".csv") return false; 
    return true; 
}




std::vector<Task> StorageManager::load() const {


   

    
        if(!isPATH(filePath) ) 
            throw invalid_argument("Invalid Path!");

        ifstream inp;(filePath); 

        if(!inp.is_open()) {
            filesystem::path p(filePath) ;
        
            if(!filesystem::exists(p) )
            {
                cout << "File does not exist! Creating new file: " << endl;
                ofstream out(p); 
                if(!out.is_open())  
                    throw runtime_error("Can not create the file!");
                    
                return vector<Task>(); 
            }
            throw runtime_error("Can not open the file!"); 
    }
        
        vector<Task> out; 
        string line; 
        while(getline(inp , line )){
            if(line.empty()) continue; 
            
            try { out.push_back(Task::fromCSV(line));} 
            
            catch(const exception& inv) { 
                cerr << inv.what() << " ----> skipping invalid line!" << endl; 
            }
           
        }

        return out; 

    }

     
    void StorageManager::save(const vector<Task> & vect) const {

        
        ofstream out(filePath);
        if(!out.is_open()) throw runtime_error("File cannot be opened for writing!"); 

        for(const Task& task : vect){
            out << task.toCSV() << '\n'; 
        }

    }
     

