#pragma once

#include "NoteManager.hpp"

class App{
private:
    NoteManager noteManager;
    void addNote();
    void showNotes();
public:
    explicit App(const std::string& filepath);
    void showMenu();
    void run();    
};