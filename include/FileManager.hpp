#pragma once

#include <fstream>
#include <string>
#include <vector>

class FileManager{
private:
   std::fstream file;
   std::string filepath;
public:
    FileManager(const std::string& filepath);
    ~FileManager();

    FileManager(const FileManager&) = delete;
    FileManager& operator=(const FileManager&) = delete;
    
    FileManager(FileManager&&) = delete;
    FileManager& operator=(FileManager&&) = delete;


    void write(const std::string& text);
    std::vector<std::string> read();
};