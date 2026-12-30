// app_get_sleep_tips @ 0xc41a228  (FUN_0c3a2658)

void app_get_sleep_tips(undefined4 param_1,undefined4 param_2)

{
  func_0x0c130d20(4,0x2cb8e960,0x2cb8e884,0x2cd1c8b0);
  iRam2010e6e0 = func_0x0c9b2a54(0x2cb908e0);
  if (iRam2010e6e0 != 0) {
    func_0x0c130d20(4,0x2cb908f0,0x2cb8e884,0x2cd1c8b0);
    func_0x0c9b2b6c(iRam2010e6e0,0);
    func_0x0c9b2e74(iRam2010e6e0,1);
  }
  uRam2010e734 = param_2;
  set_wm_def_settings(param_2);
  return;
}


