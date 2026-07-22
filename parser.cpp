#include "parser.h"

const std::vector<Command>& Parser::GetArg(){
    return Command_arg;
}
const std::string& Parser::GetIFile(){
    return input_file;
}
const std::string& Parser::GetOFile(){
    return output_file;
}

Parser::ParserResult Parser::Parsing(int argc, char* argv[]){
        
        int i = 0;
        while(i < argc && strcmp(argv[i], "-f") != 0){
            i++;
        }
        if(i != 5){
            return ParserResult::NoF;
        }
        if(argc == 6){
            if(strcmp(argv[i], "-f") != 0){
                return ParserResult::NoF;
            } else {
                return ParserResult::NotEnoughArguments;
            }

        }
        int arg_i = 0;
        while(i < argc){
            Command a;
            int j = 0;
            i++; 
            if(i < argc){
            a.name = argv[i];     
            } else {
                return ParserResult::Unnamed;
            }
            i++;
            
            while(i < argc && (strcmp(argv[i], "-f") != 0)){
                a.arg[j] = argv[i];
                i++;
                j++;
            }
            
            Command_arg[arg_i] = a;
            arg_i++;
        }  

        return ParserResult::OK;
    }