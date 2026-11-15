// launcher_on_language_changed @ 0xc10e668  (thumb)

void launcher_on_language_changed(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  short sVar1;
  
  param_4 = param_4 + param_3 * 0x10;
  sVar1 = *(short *)(param_4 + 4);
  if (sVar1 != 0) {
    *(short *)(param_4 + 4) = sVar1 + -1;
  }
  app_flashlight_show_warning();
  return;
}


