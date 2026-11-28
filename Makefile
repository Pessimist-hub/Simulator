CXX = g++
CPPFLAGS = -std=c++17 -Wall

OBJECTS = Point.o Item.o Player.o Map.o EventListener.o Renderer.o \
	AudioController.o GameEngine.o Main.o

ifeq ($(OS),Windows_NT)
REMOVE_BUILD_FILES = powershell -NoProfile -Command "Remove-Item -Force -ErrorAction SilentlyContinue *.o,*.exe"
else
REMOVE_BUILD_FILES = rm -f *.o *.exe
endif

all: IslandCleaner.exe

IslandCleaner.exe: $(OBJECTS)
	$(CXX) $(CPPFLAGS) -o $@ $(OBJECTS)

Point.o: Point.cpp Point.hpp
	$(CXX) $(CPPFLAGS) -c Point.cpp -o $@

Item.o: Item.cpp Item.hpp Point.hpp
	$(CXX) $(CPPFLAGS) -c Item.cpp -o $@

Player.o: Player.cpp Player.hpp Point.hpp
	$(CXX) $(CPPFLAGS) -c Player.cpp -o $@

Map.o: Map.cpp Map.hpp Item.hpp Point.hpp
	$(CXX) $(CPPFLAGS) -c Map.cpp -o $@

EventListener.o: EventListener.cpp EventListener.hpp
	$(CXX) $(CPPFLAGS) -c EventListener.cpp -o $@

Renderer.o: Renderer.cpp Renderer.hpp AbstractRenderer.hpp Map.hpp Player.hpp
	$(CXX) $(CPPFLAGS) -c Renderer.cpp -o $@

AudioController.o: AudioController.cpp AudioController.hpp
	$(CXX) $(CPPFLAGS) -c AudioController.cpp -o $@

GameEngine.o: GameEngine.cpp GameEngine.hpp Map.hpp Player.hpp EventListener.hpp Renderer.hpp AudioController.hpp
	$(CXX) $(CPPFLAGS) -c GameEngine.cpp -o $@

Main.o: Main.cpp GameEngine.hpp Point.hpp Item.hpp Player.hpp Map.hpp
	$(CXX) $(CPPFLAGS) -c Main.cpp -o $@

clean:
	$(REMOVE_BUILD_FILES)

.PHONY: all clean
