#pragma once
#include <chrono>

struct Timer
{
    Timer() = default;
    ~Timer() = default;
    void Start()
    {
        m_startTime = std::chrono::high_resolution_clock::now();
    }
    void Stop()
    {
        m_endTime = std::chrono::high_resolution_clock::now();
    }

    double GetElapsedTimeInMilliSeconds() const { return std::chrono::duration_cast<std::chrono::milliseconds>(m_endTime - m_startTime).count(); };
    
    std::chrono::time_point<std::chrono::high_resolution_clock> m_startTime;
    std::chrono::time_point<std::chrono::high_resolution_clock> m_endTime;
};