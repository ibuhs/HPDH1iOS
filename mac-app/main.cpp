// Windowed macOS host for the same translated code, for testing without a phone.

#include <rex/app/title_app.h>

#include "generated/default/hpdh1_init.h"
#include "renderer_options.h"

void StartInputScript();  // input_script.cpp

class Hpdh1App : public rex::app::TitleApp {
 public:
  Hpdh1App() : TitleApp("hpdh1", kPPCImageConfig) {
    hpdh1::PreferSynchronousShaderCompilation();
  }

 protected:
  rex::Result<void> OnTitleLaunch(rex::kernel::TitleRuntime& title) override {
    StartInputScript();
    return TitleApp::OnTitleLaunch(title);
  }
};

REX_TITLE_APP(Hpdh1App)
