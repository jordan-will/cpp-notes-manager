#pragma once

#include "FileManager.hpp"

#include <string>
#include <vector>

class NoteManager{
private:
    FileManager fileManager;
public:
    explicit NoteManager(const std::string& filepath);

    void addNote(const std::string& note);
    std::vector<std::string> getNotes();
};
