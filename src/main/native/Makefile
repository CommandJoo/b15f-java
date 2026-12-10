FILE = src/de_b15f_B15F.cpp

all:
	g++ -shared -fPIC \
		-I$(JAVA_HOME)/include \
		-I$(JAVA_HOME)/include/linux \
		-Ibuild/headers \
		-I. \
		$(FILE) \
		-L. \
		-lb15fdrv \
		-Wl,-rpath,'$$ORIGIN/..' \
		-o build/libb15f.so
