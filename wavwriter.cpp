#include "wavwriter.h"

WavWriter::WavWriter(const std::string& s){
    file = s;
};

void WavWriter::Write(WavForm& wavform){
    RiffHeader riffheader;
    riffheader.chunkId[0] = 'R'; 
    riffheader.chunkId[1] = 'I';
    riffheader.chunkId[2] = 'F';
    riffheader.chunkId[3] = 'F';
    riffheader.chunkSize = 8;
    riffheader.format[0] = 'W';
    riffheader.format[1] = 'A';
    riffheader.format[2] = 'V';
    riffheader.format[3] = 'E';
    FmtHeader fmtheader;
    fmtheader.chunkId[0] = 'f';
    fmtheader.chunkId[1] = 'm';
    fmtheader.chunkId[2] = 't';
    fmtheader.chunkId[3] = ' ';
    fmtheader.chunkSize = 16;
    fmtheader.audioFormat = 1;
    fmtheader.numChannels = 1;
    fmtheader.sampleRate = 44100;
    fmtheader.byteRate = 88200;
    fmtheader.blockAlign = 2;
    fmtheader.bitsPerSample = 16;
    DataHeader dataheader;
    dataheader.chunkId[0] = 'd';
    dataheader.chunkId[1] = 'a';
    dataheader.chunkId[2] = 't';
    dataheader.chunkId[3] = 'a';
    std::vector<int16_t>& vec = wavform.GetSamples();
    dataheader.chunkSize = vec.size();
    std::ofstream out_file(file, std::ios_base::binary);
    out_file.write(reinterpret_cast<char*>(&riffheader), sizeof(riffheader));
    out_file.write(reinterpret_cast<char*>(&fmtheader), sizeof(fmtheader));
    out_file.write(reinterpret_cast<char*>(&dataheader), sizeof(dataheader));
    int16_t *ptr = vec.data();
    out_file.write(reinterpret_cast<char*>(&ptr), sizeof(int16_t) * vec.size());
}