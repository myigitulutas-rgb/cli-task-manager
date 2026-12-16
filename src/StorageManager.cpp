#include "../include/StorageManager.h"
#include "../include/Task.h"
#include <filesystem>
#include <vector>
#include <fstream>

bool StorageManager::isPATH( const std::string & str){

    if( str.empty() ) return false;

    std::filesystem:: path p(str); 
    if (!p.has_filename()) return false; 
    if (p.extension() != ".csv") return false; 

    return true; 
}

StorageManager::StorageManager( const std::string & Path) { 

}



std::vector<Task> StorageManager::load() const {
    
}
