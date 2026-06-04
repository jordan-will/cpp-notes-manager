#include "NoteManager.hpp"
#include <stdexcept>

NoteManager::NoteManager(const std::string& filepath): fileManager(filepath){}

void NoteManager::addNote(const std::string& note){
    if(note.empty()) throw std::invalid_argument("Note cannot be empty");
    fileManager.write(note);
}

std::vector<std::string> NoteManager::getNotes(){
    return fileManager.read();
}