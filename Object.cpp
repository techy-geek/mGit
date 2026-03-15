#include "Object.h"
#include <string>
#include <vector>
#include <Commit.h>

//Constructor Function
Object::Object(int parentId, int branchId, std::string branchName)
{
    this->parentId = parentId;
    this->branchName = branchName;
    this->branchId = branchId;
}

// Getter Function
Object::getParentId() const { return parentId; }
Object::getBranchId() const { return branchId; }
Object::getBranchName() const { return branchName; }


// Setter Function
Object::setParentId(int parentId){
    this->parentId = parentId;
}
Object::setBranchId(int branchId){
    this->branchId = branchId;
}
Object::setBranchName(std::string branchName){
    this->branchName = branchName;
}