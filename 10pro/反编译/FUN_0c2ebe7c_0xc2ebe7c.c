// FUN_0c2ebe7c @ 0xc2ebe7c  (thumb)

void FUN_0c2ebe7c(undefined4 *param_1,undefined1 param_2,int param_3)

{
  undefined1 auStack_2dc [60];
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined1 uStack_298;
  undefined1 uStack_297;
  
  func_0x0c4c8980(auStack_2dc,0,0x2c4);
  uStack_2a0 = param_1[2];
  uStack_29c = param_1[3];
  uStack_297 = (undefined1)param_3;
  uStack_298 = param_2;
  FUN_0c2eea54(*param_1,auStack_2dc,0x117);
  if (param_3 == 0) {
    return;
  }
  aod_alarm_cb(param_1);
  return;
}


