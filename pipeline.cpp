#include "pipeline.h"

void Pipeline::PushFilter(Filter* filter){
    filters.push_back(filter);
}

Pipeline::~Pipeline(){
    for(int i = 0; i < filters.size(); i++){
        delete filters[i];
    }
}

void Pipeline::Run(WavForm& wave){
    for(int i = 0; i < filters.size(); i ++){
        filters[i]->execute(wave);
    }
}