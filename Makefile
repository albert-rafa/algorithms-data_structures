build/test_alist: array-list/test_alist.cpp array-list/AList.h array-list/AList.tpp common/MyList.h tests/test_lists.h
	mkdir -p build
	g++ -std=c++11 -Wall -g -Icommon array-list/test_alist.cpp -o build/test_alist

test: build/test_alist
	./build/test_alist

clean: 
	rm -rf build

.PHONY: test clean