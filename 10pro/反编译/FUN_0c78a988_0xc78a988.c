// FUN_0c78a988 @ 0xc78a988  (thumb)

void FUN_0c78a988(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 < 0) {
    uVar1 = FUN_0c21e1b4();
    FUN_0c130d20(3,0x2cc8680c,0x2cda1914,0x11f,uVar1);
  }
  aod_alarm_cb(*param_1);
  aod_alarm_cb(param_1);
  *(int *)(iRam2013c4f4 + 0x904) = *(int *)(iRam2013c4f4 + 0x904) + -1;
  return;
}


