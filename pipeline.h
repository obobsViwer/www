#include <vector>
#include "filter.h"
class Pipeline{
    std::vector<Filter*> filters;
    public:
    Pipeline() = default;

    void PushFilter(Filter* );

    void Run(WavForm&);
    
    ~Pipeline();
};