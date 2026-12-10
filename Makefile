all:
	g++ -shared -fPIC \
		-I$(JAVA_HOME)/include \
		-I$(JAVA_HOME)/include/linux \
		-Ibuild/headers \
		-I. \
		de_b15f_B15F.cpp \
		-L. \
		-lb15fdrv \
		-Wl,-rpath,'$$ORIGIN/..' \
		-o build/libb15f.so
