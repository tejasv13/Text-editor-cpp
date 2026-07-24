#include <iostream>
#include <fstream>
#include <vector>
#include <iomanip>
#include <string.h>

int main(int argc, char** argv) {
    // keeping track of cursor
    int x_pos=1;
    unsigned y_pos=1;
    unsigned scroll=0;;
    std::string prev_input;

    if (argc <2)
    {
        std::cout<<"Too few command-line arguments."<<'\n';
        return 1;

    }
    if (argc>2)
    {
        std::cout<<"Too many command-line arguments."<<'\n';
        return 1;

    }
    else {

        const char *Inputfile = argv[1];
        std::ifstream file(Inputfile);
        if (!file.is_open()) {
            std::cout << "Failed to open file: " << Inputfile << '\n';
            return 2;
        }
        std::vector<std::string> lines;
        std::string line;
        while (std::getline(file, line)) {

            lines.push_back(line);
        }




        if (lines.size() > 30) {
            std::cout << "File "<<Inputfile <<" has too many lines." << '\n';
            return 2;
        }
        for (unsigned i = 0; i < lines.size(); i++) {
            // std::cout<<lines[i]<<'\n';

            if (lines[i].size() > 20) {
                std::cout << "Line has too many characters." << '\n';
                return 0;

            }
        }

       /* for (unsigned i=0;i<lines.size();i++){
            unsigned m=20-lines[i].size();
            for (unsigned j=0;j<m;j++){
                lines[i]=lines[i]+"";
            }
        }*/

        // printing the buffer

        std::cout << "     *" << '\n';
        std::cout << "     12345678901234567890" << '\n';

        for (unsigned i = 0; i < 10; i++) {

            unsigned x = i + 1;
            if (i == 0) { std::cout << "*"; }
            else { std::cout << " "; }
            std::cout << std::setw(3);
            std::cout << x;
            if (i >= lines.size()) {
                std::cout << "" << '\n';
            } else {

                std::cout << "|" << lines[i] << '\n';
            }
            // std::cout << "  " << x << "|" << lines[i] << '\n';


        }
        std::cout << "     12345678901234567890" << '\n';

        // Asking for input
        std::string input;
        std::cout << "Enter command: ";
        getline(std::cin, input);

        // if no command for first command

        if (input==""){
            std::cout<<"\n";
            std::cout<<"No  previous command.\n";
            return 0;
        }


        //main loop

        while (input != "q") {
            std::string check_save;
            check_save = input.substr(0, 4);
            if (check_save == "save") {
                prev_input="save";
                //std::cin>>input;
                std::string filename;
                unsigned input_lenght = input.size();
                unsigned file_lenght = input_lenght - 5;
                filename = input.substr(5, file_lenght);
                std::ofstream saved_file(filename);
                for (unsigned i = 0; i < lines.size(); i++) {
                    saved_file << lines[i] << '\n';
                }
                saved_file.close();
                // printing saved file
                std::cout << '\n';
                std::cout << "     *" << '\n';
                std::cout << "     12345678901234567890" << '\n';

                for (unsigned i = 0; i < 10; i++) {

                    unsigned x = i + 1;
                    if (i == 0) { std::cout << "*"; }
                    else { std::cout << " "; }
                    std::cout << std::setw(3);
                    std::cout << x;
                    if (i >= lines.size()) {
                        std::cout << "" << '\n';
                    } else {

                        std::cout << "|" << lines[i] << '\n';
                    }

                    // std::cout << "  " << x << "|" << lines[i] << '\n';


                }
                std::cout << "     12345678901234567890" << '\n';
                // asking for next command
                std::cout << "Enter command: ";
                getline(std::cin, input);


            }


            //move down cursor
            if (input == "s") {
                prev_input="s";

                y_pos = y_pos + 1;

                // if (y_pos==lines.size() && scroll=)


                if (y_pos > lines.size()) {
                    y_pos = lines.size();
                    if (y_pos - scroll == 1) {


                    } else {


                        scroll = scroll + 1;
                    }
                } else if (y_pos > 10) {
                    scroll = y_pos - 10;

                }
                if (y_pos < 1) {
                    y_pos = 1;
                }

                std::string x_cursor;
                x_cursor = "    *\n";

                for (int i = 0; i < x_pos; i++) {
                    x_cursor = " " + x_cursor;
                }
                std::cout << '\n';
                std::cout << x_cursor;
                std::cout << "     12345678901234567890" << '\n';


                for (unsigned i = 0; i < 10; i++) {

                    unsigned x = i + 1 + scroll;
                    if (x == y_pos) { std::cout << "*"; }
                    else { std::cout << " "; }
                    std::cout << std::setw(3);
                    std::cout << x;
                    if (i + scroll >= lines.size()) {
                        std::cout << "" << '\n';
                    } else {

                        std::cout << "|" << lines[i + scroll] << '\n';
                    }


                }
                std::cout << "     12345678901234567890" << '\n';
                //    std::cout<<scroll;
                // asking for next command
                std::cout << "Enter command: ";
                getline(std::cin, input);
            }

            //move up cursor
            if (input == "w") {
                prev_input="w";

                if (y_pos - scroll == 1) {
                    scroll = scroll - 1;
                }
                y_pos = y_pos - 1;
                if (y_pos < 1) {
                    y_pos = 1;
                    scroll = 0;
                }



                std::string x_cursor;
                x_cursor = "    *\n";

                for (int i = 0; i < x_pos; i++) {
                    x_cursor = " " + x_cursor;
                }
                std::cout << '\n';
                std::cout << x_cursor;
                std::cout << "     12345678901234567890" << '\n';


                for (unsigned i = 0; i < 10; i++) {

                    unsigned x = i + 1 + scroll;
                    if (x == y_pos) { std::cout << "*"; }
                    else { std::cout << " "; }
                    std::cout << std::setw(3);
                    std::cout << x;
                    if (i + scroll >= lines.size()) {
                        std::cout << "" << '\n';
                    } else {

                        std::cout << "|" << lines[i + scroll] << '\n';
                    }


                }
                std::cout << "     12345678901234567890" << '\n';
                // std::cout<<scroll;
                // asking for next command
                std::cout << "Enter command: ";
                getline(std::cin, input);

            }




            //move left

            if (input == "d") {
                prev_input="d";
                x_pos = x_pos + 1;
                if (x_pos > 20) {
                    x_pos = 20;
                }
                if (x_pos < 1) {
                    x_pos = 1;
                }

                //input buffer handling
                std::string x_cursor;
                x_cursor = "    *\n";

                for (int i = 0; i < x_pos; i++) {
                    x_cursor = " " + x_cursor;
                }
                std::cout << '\n';
                std::cout << x_cursor;
                std::cout << "     12345678901234567890" << '\n';

                for (unsigned i = 0; i < 10; i++) {

                    unsigned x = i + 1 + scroll;
                    if (x == y_pos) { std::cout << "*"; }
                    else { std::cout << " "; }
                    std::cout << std::setw(3);
                    std::cout << x;
                    if (i + scroll >= lines.size()) {
                        std::cout << "" << '\n';
                    } else {

                        std::cout << "|" << lines[i + scroll] << '\n';
                    }

                }
                std::cout << "     12345678901234567890" << '\n';
                // std::cout<<scroll;
                // asking for next command
                std::cout << "Enter command: ";
                getline(std::cin, input);


            }
            //move right
            if (input == "a") {
                prev_input="a";
                x_pos = x_pos - 1;
                if (x_pos > 20) {
                    x_pos = 20;
                }
                if (x_pos < 1) {
                    x_pos = 1;
                }

                //input buffer handling
                std::string x_cursor;
                x_cursor = "    *\n";

                for (int i = 0; i < x_pos; i++) {
                    x_cursor = " " + x_cursor;
                }
                std::cout << '\n';
                std::cout << x_cursor;
                std::cout << "     12345678901234567890" << '\n';

                for (unsigned i = 0; i < 10; i++) {

                    unsigned x = i + 1 + scroll;
                    if (x == y_pos) { std::cout << "*"; }
                    else { std::cout << " "; }
                    std::cout << std::setw(3);
                    std::cout << x;
                    if (i + scroll >= lines.size()) {
                        std::cout << "" << '\n';
                    } else {

                        std::cout << "|" << lines[i + scroll] << '\n';
                    }

                }
                std::cout << "     12345678901234567890" << '\n';
                //std::cout<<scroll;
                // asking for next command
                std::cout << "Enter command: ";
                getline(std::cin, input);


            }




            //multiple commands

            if (input.size() > 1) {
                //check which command
                std::string command = input.substr(0, 1);

                std::string multi;

                //insertion
                if (command=="i"){
                    multi = input.substr(2, input.size() - 2);
                    unsigned x_pos_unsigned=(unsigned )x_pos;
                    if (20-x_pos_unsigned+1>=multi.size()) {
                        lines[y_pos - 1].replace(x_pos - 1, multi.size(), multi);
                    }
                    else
                    {
                        //unsigned l=multi.size()-20-1+x_pos;
                        std::string remain=multi.substr(0,20-x_pos_unsigned+1);
                        lines[y_pos - 1].replace(x_pos - 1, 20-x_pos_unsigned+1, remain);
                        multi=multi.substr(20-x_pos_unsigned+1,multi.size()-remain.size());
                        unsigned conc=0;
                        while(multi.size()!=0)
                        {
                            conc=conc+1;
                            if (y_pos+conc>30){
                                break;
                            }
                            if (y_pos+conc>lines.size()){
                                lines.push_back("");

                            }
                            if (multi.size()<=20) {
                                lines[y_pos - 1 + conc].replace(0, multi.size(), multi);
                                multi.clear();
                            }
                            else{
                                unsigned r;
                                r=multi.size()-20;
                                remain=multi.substr(0,20);
                                lines[y_pos - 1 + conc].replace(0, 20, remain);
                                multi=multi.substr(20,r);



                            }



                        }



                    }

                    std::string x_cursor;
                    x_cursor = "    *\n";

                    for (int i = 0; i < x_pos; i++) {
                        x_cursor = " " + x_cursor;
                    }
                    std::cout << '\n';
                    std::cout << x_cursor;
                    std::cout << "     12345678901234567890" << '\n';


                    for (unsigned i = 0; i < 10; i++) {

                        unsigned x = i + 1 + scroll;
                        if (x == y_pos) { std::cout << "*"; }
                        else { std::cout << " "; }
                        std::cout << std::setw(3);
                        std::cout << x;
                        if (i + scroll >= lines.size()) {
                            std::cout << "" << '\n';
                        } else {

                            std::cout << "|" << lines[i + scroll] << '\n';
                        }


                    }
                    std::cout << "     12345678901234567890" << '\n';
                    // std::cout<<scroll;
                    // asking for next command
                    std::cout << "Enter command: ";
                    getline(std::cin, input);








                }


                // move up
                if (command == "w") {
                    prev_input=input;
                    // getting no. of hops
                    multi = input.substr(2, input.size() - 2);
                    int n = std::stoi(multi);


                    for (int i=0;i<n;i++) {
                        if (y_pos - scroll == 1) {
                            scroll = scroll - 1;
                        }
                        y_pos = y_pos - 1;
                        if (y_pos < 1) {
                            y_pos = 1;
                            scroll = 0;
                        }
                    }



                    std::string x_cursor;
                    x_cursor = "    *\n";

                    for (int i = 0; i < x_pos; i++) {
                        x_cursor = " " + x_cursor;
                    }
                    std::cout << '\n';
                    std::cout << x_cursor;
                    std::cout << "     12345678901234567890" << '\n';


                    for (unsigned i = 0; i < 10; i++) {

                        unsigned x = i + 1 + scroll;
                        if (x == y_pos) { std::cout << "*"; }
                        else { std::cout << " "; }
                        std::cout << std::setw(3);
                        std::cout << x;
                        if (i + scroll >= lines.size()) {
                            std::cout << "" << '\n';
                        } else {

                            std::cout << "|" << lines[i + scroll] << '\n';
                        }


                    }
                    std::cout << "     12345678901234567890" << '\n';
                    // std::cout<<scroll;
                    // asking for next command
                    std::cout << "Enter command: ";
                    getline(std::cin, input);




                }

                //move down
                if (command == "s") {
                    prev_input=input;
                    multi = input.substr(2, input.size() - 2);
                    int n = std::stoi(multi);


                    for (int i=0;i<n;i++){
                        y_pos = y_pos + 1;

                        // if (y_pos==lines.size() && scroll=)


                        if (y_pos > lines.size()) {
                            y_pos = lines.size();
                            if (y_pos - scroll == 1) {

                            } else {


                                scroll = scroll + 1;
                            }
                        } else if (y_pos > 10) {
                            scroll = y_pos - 10;

                        }
                        if (y_pos < 1) {
                            y_pos = 1;
                        }
                    }

                    std::string x_cursor;
                    x_cursor = "    *\n";

                    for (int i = 0; i < x_pos; i++) {
                        x_cursor = " " + x_cursor;
                    }
                    std::cout << '\n';
                    std::cout << x_cursor;
                    std::cout << "     12345678901234567890" << '\n';


                    for (unsigned i = 0; i < 10; i++) {

                        unsigned x = i + 1 + scroll;
                        if (x == y_pos) { std::cout << "*"; }
                        else { std::cout << " "; }
                        std::cout << std::setw(3);
                        std::cout << x;
                        if (i + scroll >= lines.size()) {
                            std::cout << "" << '\n';
                        } else {

                            std::cout << "|" << lines[i + scroll] << '\n';
                        }


                    }
                    std::cout << "     12345678901234567890" << '\n';
                    // std::cout<<scroll;
                    // asking for next command
                    std::cout << "Enter command: ";
                    getline(std::cin, input);





                }

                //move right
                if (command == "a") {
                    prev_input=input;
                    multi = input.substr(2, input.size() - 2);
                    int n = std::stoi(multi);


                    x_pos = x_pos - n;
                    if (x_pos > 20) {
                        x_pos = 20;
                    }
                    if (x_pos < 1) {
                        x_pos = 1;
                    }

                    //input buffer handling
                    std::string x_cursor;
                    x_cursor = "    *\n";

                    for (int i = 0; i < x_pos; i++) {
                        x_cursor = " " + x_cursor;
                    }
                    std::cout << '\n';
                    std::cout << x_cursor;
                    std::cout << "     12345678901234567890" << '\n';

                    for (unsigned i = 0; i < 10; i++) {

                        unsigned x = i + 1 + scroll;
                        if (x == y_pos) { std::cout << "*"; }
                        else { std::cout << " "; }
                        std::cout << std::setw(3);
                        std::cout << x;
                        if (i + scroll >= lines.size()) {
                            std::cout << "" << '\n';
                        } else {

                            std::cout << "|" << lines[i + scroll] << '\n';
                        }

                    }
                    std::cout << "     12345678901234567890" << '\n';
                    //std::cout<<scroll;
                    // asking for next command
                    std::cout << "Enter command: ";
                    getline(std::cin, input);


                }
                //move left
                if (command == "d") {
                    prev_input=input;
                    multi = input.substr(2, input.size() - 2);
                    int n = std::stoi(multi);

                    x_pos = x_pos + n;
                    if (x_pos > 20) {
                        x_pos = 20;
                    }
                    if (x_pos < 1) {
                        x_pos = 1;
                    }

                    //input buffer handling
                    std::string x_cursor;
                    x_cursor = "    *\n";

                    for (int i = 0; i < x_pos; i++) {
                        x_cursor = " " + x_cursor;
                    }
                    std::cout << '\n';
                    std::cout << x_cursor;
                    std::cout << "     12345678901234567890" << '\n';

                    for (unsigned i = 0; i < 10; i++) {

                        unsigned x = i + 1 + scroll;
                        if (x == y_pos) { std::cout << "*"; }
                        else { std::cout << " "; }
                        std::cout << std::setw(3);
                        std::cout << x;
                        if (i + scroll >= lines.size()) {
                            std::cout << "" << '\n';
                        } else {

                            std::cout << "|" << lines[i + scroll] << '\n';
                        }

                    }
                    std::cout << "     12345678901234567890" << '\n';
                    // std::cout<<scroll;
                    // asking for next command
                    std::cout << "Enter command: ";
                    getline(std::cin, input);


                }


            }
            if (input=="")
            {
             input=prev_input;
            }
        }


        //exit command
        if (input =="q") {
            std::cout << '\n' << "Goodbye!" << '\n';
            return 0;
        }


    }
}
