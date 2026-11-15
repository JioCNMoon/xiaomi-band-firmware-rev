// app_notify_reminder_model @ 0xc2bb634  (FUN_0c3a2658)

undefined4 app_notify_reminder_model(int param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_10 = uRam2cb4e9b0;
  uStack_c = uRam2cb4e9b4;
  if (param_3 < 9) {
    if (param_3 == 0) {
      return 0xffffffff;
    }
  }
  else {
    param_3 = 8;
  }
  if (7 < param_2) {
    return 0xffffffff;
  }
  if (8 < param_3 + param_2) {
    param_3 = 8 - param_2;
  }
  uVar1 = func_0x0c130b48(param_1 + param_2,(int)&uStack_10 + param_2,param_3);
  return uVar1;
}


