#pragma once

#include "../common/MyList.h"

template <typename E>
class AList : public MyList<E> {
    private: 
        static constexpr int defaultSize = 10;
       
        int maxSize_; // Tamanho máximo da lista (tamanho do array)
        int size_; // Tamanho atual da lista
        int curr_; // Posição atual do cursor 
        E* data_; // Array com os elementos da lista

    public: 
        AList(int size = defaultSize);
        ~AList() override;

        void clear() override;
        void insert(const E& elem) override;
        void append(const E& elem) override;
        E remove() override;
        void moveToStart() override;
        void moveToEnd() override;
        void moveToPos(int pos) override;
        void prev() override;
        void next() override;
        const int currPos() override;
        const int length() override;
        E getValue() const override;

        void show();
};

#include "AList.tpp"