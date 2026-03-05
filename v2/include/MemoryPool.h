#pragma once
#include "ThreadCache.h"
//这个是为了配合thread_local的ThreadCache实现的，提供一个统一的接口，方便用户使用
//用户直接调用MemoryPool的allocate和deallocate方法，内部会自动使用线程本地缓存ThreadCache进行分配和释放，避免了用户直接操作ThreadCache的复杂性
//同时也提供了一个统一的接口，方便后续如果需要更改底层实现（比如增加一个全局缓存GlobalCache）时，只需要修改MemoryPool的实现，而不需要修改用户代码   
namespace Kama_memoryPool
{

class MemoryPool
{
public:
    static void* allocate(size_t size)
    {
        return ThreadCache::getInstance()->allocate(size);
    }

    static void deallocate(void* ptr, size_t size)
    {
        ThreadCache::getInstance()->deallocate(ptr, size);
    }
};

} // namespace memoryPool