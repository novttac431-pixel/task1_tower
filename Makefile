TARGET = ex1.exe

SRC = tower.cpp

all:
	cl /EHsc $(SRC) /Fe:$(TARGET)

clean:
	del *.obj $(TARGET)