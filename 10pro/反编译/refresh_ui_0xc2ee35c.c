// refresh_ui @ 0xc2ee35c  (thumb)

void refresh_ui(undefined4 *param_1,int param_2)

{
  undefined1 auStack_2d4 [340];
  undefined4 uStack_180;
  undefined4 uStack_17c;
  int iStack_178;
  
  func_0x0c4c8980(auStack_2d4,0,0x2c4);
  uStack_180 = *param_1;
  uStack_17c = param_1[1];
  iStack_178 = param_2;
  FUN_0c2eea54(param_1[2],auStack_2d4,0x168);
  if (param_2 == 0) {
    return;
  }
  aod_alarm_cb(param_1);
  return;
}


