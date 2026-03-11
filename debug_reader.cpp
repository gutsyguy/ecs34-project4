#include "DSVReader.h"
#include "StringDataSource.h"
#include <iostream>
#include <vector>
#include <string>
#include <memory>

int main() {
    auto StopDataSource = std::make_shared< CStringDataSource >("stop_id,node_id\n"
                                                                "1,123\n"
                                                                "2,124");
    auto StopReader = std::make_shared< CDSVReader >(StopDataSource,',');
    
    std::vector<std::string> row;
    while(StopReader->ReadRow(row)) {
        std::cout << "Read row size: " << row.size() << std::endl;
        for (int i=0; i < row.size(); i++) {
            std::cout << "Col " << i << ": '" << row[i] << "'" << std::endl;
        }
    }
    
    return 0;
}
