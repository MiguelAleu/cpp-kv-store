#include "StorageEngine.hpp"

bool StorageEngine::set (const std::string& key, const std::string& value)
{
    std::lock_guard<std::mutex> lock(mutex_);

    auto aux=store_.insert_or_assign(key,value);

    return aux.second;
}

std::optional<std::string> StorageEngine::get (const std::string& key)
{
    std::lock_guard<std::mutex> lock(mutex_);

    auto i=store_.find(key);
    if (i!=store_.end())
    {
        return i->second;
    }

    return std::nullopt;

}

bool StorageEngine::del (const std::string& key)
{
    std::lock_guard<std::mutex> lock(mutex_);

    return store_.erase(key)>0;
}