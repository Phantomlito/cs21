/* CS21 Assignment 5
 * Alan Pacheco
 * alanpacheco.ca@gmail.com
 * Status - Tested and working
 * */

#include <filesystem>
#include <fstream>
#include <iostream>
#include <sstream>
#include <string>

#include "hash.h"

int main() {
    
    // numerate options for readability
    enum options { LOAD = 1, INSERT = 2, DELETE = 3, SEARCH = 4, CLEAR = 5, SAVE = 6, QUIT = 7 };

    int user_choice = 0; // initialized user_choice to 0

    HashTable hashtable(178000); // initiliaze size

    while (user_choice != 7) {

        std::cout << "(1)load (2)insert (3)delete (4)search (5)clear (6)save (7)quit -- Your "
                     "choice? ";
        std::string input;       
        std::getline(std::cin, input);

        std::istringstream iss(input);
        iss >> user_choice; 
        std::cout << user_choice << std::endl;
        
        switch (user_choice) {
            case LOAD: {
                std::string filename;
                std::string line;

                std::cout << "read hash table - filename? ";
                
                std::getline(std::cin ,filename);
                std::cout << filename << std::endl;                
                std::ifstream file;
                file.open(filename);

                while (std::getline(file, line)) { // reading entire file 
                    // assuming loading input file is formatted as:
                    // 1234567 test string
                    // 8901234 another test string
                    // 5678901 and it continues until EOF
                    int key; 
                    std::string value;
                    std::istringstream iss(line);

                    iss >> key;               // stream position stops at white space
                    std::getline(iss, value); // from white space to rest of string
                    if (value[0] == ' ') {
                        value.erase(0,1);
                    }
                    hashtable.insert(key, value); // insert parsed key and value into ht
                }
                file.close();

                break;
            }
            case INSERT: {

                std::cout << "input new record:" << std::endl;
                

                std::string line;
                std::getline(std::cin, line);

                std::cout << line << std::endl;

                std::istringstream iss(line); 
                int key;
                std::string value;

                iss >> key; // reads until whitespace found. stream position saved by iss
                std::getline(iss, value); // from prev stream position to newline into value
                if (value[0] == ' ') { // remove whitespace since iss stops at whitespace
                    value.erase(0,1);
                } 

                hashtable.insert(key, value); // insert into ht

                break;
            }
            case DELETE: {
                std::cout << "delete record - key? ";
                std::string line; // print for I/O diff
                int delete_key;
                std::getline(std::cin, line);
                std::istringstream iss(line);

                iss >> delete_key;
                std::cout << delete_key << std::endl;

                std::string* temp_str = hashtable.search(delete_key);

                if (temp_str) {
                    std::string str = *temp_str;
                    bool status = hashtable.remove(delete_key); // use as boolean value, delete_key and str stored 
                    if (status) {
                        std::cout << "Delete: " << delete_key << " " << str << std::endl;
                    } else { // should not be reached
                        throw std::runtime_error("Delete failed!\n");
                    }
                } else {
                    std::cout << "Delete not found: " << delete_key << std::endl;
                }
                break;
            }
            case SEARCH: {
                std::cout << "search for record - key? "; 
                int search_key;
                std::string line;
                std::getline(std::cin,line);
                std::istringstream iss(line);
                iss >> search_key;
                
                std::cout << search_key << std::endl;

                std::string* search_status = hashtable.search(search_key);
                if (search_status) { // if not found search_status woud have return 0 - false
                    std::cout << "Found: " << search_key << " " << *search_status << std::endl;
                } else {
                    std::cout << "Search not found: " << search_key << std::endl;
                }
                break;
            }
            case CLEAR: {
                std::cout << "clearing hash table." << std::endl;
                hashtable.clear();
                break;
            }
            case SAVE: {
                std::string filename;
                std::cout << "write hash table - filename? ";
                std::getline(std::cin,filename);
                std::cout << filename << std::endl;

                std::ofstream writeToFile(filename); // output file stream object 

                writeToFile << hashtable.toString(); // write contents to desired file

                writeToFile.close();

                break;
            }
            case QUIT: {
                break; // do nothing break out and user_choice == 7
            }
            default: { // if userinput is not [1-7]
                std::cout << "invalid option" << std::endl;
                break;
            }
        }
    }
}
