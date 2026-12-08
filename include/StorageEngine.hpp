#ifndef STORAGEENGINE_HPP
#define STORAGEENGINE_HPP

#include <string>
#include <optional>
#include <unordered_map>
#include <mutex>
#include <iostream>

class StorageEngine{
public:

    std::optional<std::string> get (const std::string& key);
    bool set (const std::string& key, const std::string& value); //Devuelve true si "key" no esta en store_
    bool del (const std::string& key);


private:
    std::unordered_map<std::string, std::string> store_;
    std::mutex mutex_;
};


#endif