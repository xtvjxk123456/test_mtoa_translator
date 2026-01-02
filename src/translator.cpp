#include "translator.h"
#include "extension/Extension.h"



AtNode* GTOP::CreateArnoldNodes()
{
    return AddArnoldNode("sphere");
}

bool GTOP::RequiresMotionData()
{
    return false;
}

void GTOP::NodeInitializer(CAbTranslator context)
{
    AiMsgDebug("[test extension2] GTOP");
}

void* GTOP::creator()
{
    return new GTOP();
}


extern "C"
{

    DLLEXPORT void initializeExtension(CExtension &plugin)
    {
        plugin.RegisterTranslator("gpuCache",
                                  "GTOP",
                                  GTOP::creator,
                                GTOP::NodeInitializer);

    }

    DLLEXPORT void deinitializeExtension(CExtension &plugin)
    {
    }

}
