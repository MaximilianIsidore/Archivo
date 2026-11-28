#include <iostream>

#include "json/parser.hpp"

void printType(TYPE type){
    switch (type)
    {
        case TYPE::BOOL:
            std::cout<<"BOOLEAN\n";
            break;
        case TYPE::JsonArray:
            std::cout<<"JSON ARRAY\n";
            break;
        case TYPE::JsonObject:
            std::cout<<"JSON OBJECT\n";
            break;
        case TYPE::STRING:
            std::cout<<"STRING \n";
            break;
        case TYPE::NUMBER:
            std::cout<<"NUMBER \n";
            break;
        case TYPE::NULLPTR:
            std::cout<<"NULLPTR \n";
            break;
        default:
            break;
    }
}

int main(){

    JsonParser parser;

    try{
        if(!parser.loadJson("../sample.json")){
            std::cout<<"unable to open the file\n";
        }

        JsonValue root = parser.parseJson();

        // 2. Get the root object
        JsonObject rootObj = root.getObject();

        for(auto obj : rootObj){
            printType(obj.second.getType());
        }
    }
    catch (const std::exception& e){
        std::cerr<<"Exception: "<<e.what()<<std::endl;
    }



    return 0;
}