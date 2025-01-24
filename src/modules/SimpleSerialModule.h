#pragma once
#include "SinglePortModule.h"
#include "concurrency/OSThread.h"
#include "mesh/generated/meshtastic/mesh.pb.h"

/**
 * A simple module that prints to serial monitor every second
 */
class SimpleSerialModule : public SinglePortModule, private concurrency::OSThread
{
  public:
    SimpleSerialModule();

  protected:
    virtual int32_t runOnce() override;
}; 