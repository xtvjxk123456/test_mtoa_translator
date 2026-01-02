#pragma once
#include <translators/AutoDagTranslator.h>


class GTOP : public CAutoDagTranslator
{

public:
	virtual AtNode* CreateArnoldNodes();
	virtual bool RequiresMotionData();
	static void NodeInitializer(CAbTranslator context);
	static void* creator();


};