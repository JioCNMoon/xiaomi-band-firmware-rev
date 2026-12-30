// FUN_0c5dfc84 @ 0xc5dfc84  (thumb)

void FUN_0c5dfc84(undefined4 param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  
  FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd42aa4);
  sVar1 = FUN_0c9d9980(param_1);
  if ((ushort)(sVar1 - 2U) < 2) {
    uRam20124314 = 1;
    FUN_0c130d20(6,0x2cbf8034,0x2cbf71b0,0x2cd42aa4);
    arm_hardfault();
  }
  if (param_3 != 0) {
    aod_alarm_cb(param_3);
  }
  return;
}


