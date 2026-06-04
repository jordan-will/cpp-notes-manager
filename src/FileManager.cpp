#include "FileManager.hpp"
#include <stdexcept>

FileManager::FileManager(const std::string& filepath):filepath(filepath){
    file.open(filepath, std::ios::in | std::ios::out | std::ios::app);
    if(!file.is_open()){
        throw std::runtime_error("Failed to open file: " + filepath);
    }
}

FileManager::~FileManager(){
    if(file.is_open()){
        file.close();
    }
}

void FileManager::write(const std::string& text){
    file.clear();
    if(file.is_open()){
        file << text << std::endl;
    }else{
        throw std::runtime_error("Could not write to file: " + filepath);
    }
}

std::vector<std::string> FileManager::read(){
    
    if(!file.is_open()){
        throw std::runtime_error("Could not read from file: " + filepath);
    }
    
    std::vector<std::string> lines;

    file.clear();
    file.seekg(0, std::ios::beg);

    std::string line;

    while(std::getline(file, line)){
        lines.emplace_back(line);
    }

    return lines;
}