
set(HEADERS
StaticParallelGenerator.h
SynchronousGenerator.h
DynamicParallelGenerator.h
Generator.h
)

set(SOURCES
StaticParallelGenerator.cpp
SynchronousGenerator.cpp
DynamicParallelGenerator.cpp
)

target_sources(${PROJECT_NAME} PRIVATE ${SOURCES} ${HEADERS})