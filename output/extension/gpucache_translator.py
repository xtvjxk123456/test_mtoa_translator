import mtoa.ui.ae.templates as templates



class testTemplate(templates.ShapeTranslatorTemplate):
    def setup(self):
        pass


templates.registerTranslatorUI(testTemplate, "gpuCache", "GTOP")