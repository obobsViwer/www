#include<cinttypes>
#include<string>
#include <fstream>
#include <vector>
#include "wavform.h"

#pragma pack(push, 1)
struct RiffHeader {
    char chunkId[4];  
    uint32_t chunkSize;
    char format[4];    
};

struct FmtHeader {
    char chunkId[4];  
    uint32_t chunkSize;
    uint16_t audioFormat;
    uint16_t numChannels;
    uint32_t sampleRate;
    uint32_t byteRate;
    uint16_t blockAlign;
    uint16_t bitsPerSample;
};

struct DataHeader {
    char chunkId[4];   
    uint32_t chunkSize;
};


#pragma pack(pop)

class WavReader{
    WavForm Read(const std::string& file);
};