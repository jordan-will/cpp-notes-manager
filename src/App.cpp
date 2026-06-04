#include <iostream>
#include <stdexcept>
#include <limits>

#include "App.hpp"

App::App(const std::string& filepath): noteManager(filepath){}

void App::showMenu(){
    std::cout << "========== CPP Notes Manager ==========" << std::endl;
    std::cout << "1. Add Notes" << std::endl;
    std::cout << "2. View notes" << std::endl;
    std::cout << "0. Exit" << std::endl;
}

void App::addNote(){
    std::string note;
    std::cout << "Enter your note: ";
    std::getline(std::cin, note);
    try{
        noteManager.addNote(note);
        std::cout << "Note added successfully!" << std::endl;
    }catch(const std::exception& e){
        std::cout << "Error adding notes: " << e.what() << std::endl;
    }
}

void App::showNotes(){
     try{
        auto notes = noteManager.getNotes();

        if(notes.empty())
        {
            std::cout << "No notes found."
                    << std::endl;

            return;
        }

        for(const auto& n : notes){
             std::cout << "- " << n << std::endl;
        }
    }catch(const std::exception& e){
        std::cout << "Error viewing notes: " << e.what() << std::endl;
    }
}

void App::run(){
    int option;
    do{
        showMenu();
        std::cin >> option;
        std::cin.ignore();

        if(std::cin.fail()){
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Invalid input. Please enter a number." << std::endl;
            continue;
        }

        switch (option)
        {
        case 1:
            addNote();
            break;
        case 2:
            showNotes();
            break;
        case 0:
            std::cout << "Exiting application. Goodbye!" << std::endl;
            break;
        }

    }while(option != 0);
}