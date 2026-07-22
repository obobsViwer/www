#include "wavreader.h"


WavForm WavReader::Read(const std::string& file){
    std::ifstream File(file, std::ios::binary);
    int16_t sample;
    WavForm a;
    int i = 0;
    RiffHeader head1;  
    FmtHeader head2;
    DataHeader head3;
    File.read(reinterpret_cast<char*>(&head1), sizeof(head1));
    File.read(reinterpret_cast<char*>(&head2), sizeof(head2));
    File.read(reinterpret_cast<char*>(&head3), sizeof(head3));
    
    uint chunk = head3.chunkSize / sizeof(int16_t); 
    std::vector<int16_t>& s = a.GetSamples();
    int16_t* ptr = s.data();
    s.resize(chunk);
    File.read(reinterpret_cast<char*>(&ptr), sizeof(sample) * chunk);
      

    return a;
}