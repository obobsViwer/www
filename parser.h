#include <string>
#include <vector>
#include <cstring>
class Command{
    public:
    std::string name;
    std::vector<std::string> arg;
};


class Parser{
    public:
    enum class ParserResult{
    OK,
    NotEnoughArguments,
    InvalidArgument,
    Unnamed,
    NoF,
    };


    ParserResult Parsing(int argc, char* argv[]){};

    const std::string& GetOFile(){};
    const std::string& GetIFile(){};
    const std::vector<Command>& GetArg(){};


    private:
    std::vector<Command> Command_arg;
    std::string input_file;
    std::string output_file;

};