// wm_main_page_init @ 0xc18e8c2  (thumb)

void wm_main_page_init(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [8];
  int iStack_24;
  
  uStack_38 = param_3;
  uStack_34 = param_3;
  uStack_30 = param_3;
  FUN_0c187e34(auStack_2c,1,param_3,&uStack_30);
  if (iStack_24 != 0) {
    func_0x0c07813e(iStack_24,param_2);
  }
  iStack_24 = iStack_24 + 0xc;
  FUN_0c187908(&uStack_38,auStack_2c);
  FUN_0c1878e0(auStack_2c);
  on_notification_weather_destroy(param_1,&uStack_38);
  recover_dnd_mode(&uStack_38);
  return;
}


