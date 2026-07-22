#include <vector>
#include <cinttypes>
class WavForm{
    private:
    std::vector<int16_t> samples;
    public:


    void AddSample(int16_t sampl);

    std::vector<int16_t>& GetSamples();

    WavForm() = default;
    
};