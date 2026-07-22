#include <cstring>
#include <string>
#include <vector>



int main(int argc, char* argv[]){
    std::string input_s;
    std::string output_s;
    if(strcmp(argv[1],"-i") == 0){
        input_s = argv[2];
    } else if(strcmp(argv[3],"-o") == 0){
        output_s = argv[4];
    } else {
        
    }
}