#include "SimpleSerialModule.h"
#include "configuration.h"
#include "mesh/generated/meshtastic/mesh.pb.h"
#include "NodeDB.h"

SimpleSerialModule::SimpleSerialModule() : SinglePortModule("SimpleSerial", meshtastic_PortNum_TEXT_MESSAGE_APP), concurrency::OSThread("SimpleSerial")
{
    // Start the thread
    setInterval(1000); // Call runOnce every 1000 ms (1 second)
}

int32_t SimpleSerialModule::runOnce()
{
    LOG_INFO("Hello from SimpleSerialModule!\n");
    return 1000; // Run again in 1 second
} 