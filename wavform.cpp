#include "wavform.h"

std::vector<int16_t>& WavForm::GetSamples(){
    return samples;
}


void WavForm::AddSample(int16_t sampl){
    samples.push_back(sampl);
}

