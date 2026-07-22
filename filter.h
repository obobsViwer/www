#include "wavform.h"
class Filter{
    public:
    virtual void execute(WavForm& a) = 0;
    
    virtual ~Filter() = default;
};