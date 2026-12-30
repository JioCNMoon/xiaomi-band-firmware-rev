// FUN_0c850898 @ 0xc850898  (thumb)

void FUN_0c850898(int param_1)

{
  int iVar1;
  uint extraout_r1;
  uint uVar2;
  
  iVar1 = draw_weather_info(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    iVar1 = FUN_0c21edf0(*(undefined4 *)(param_1 + 0x20));
    if (iVar1 != 0) {
      FUN_0c85475c(3,0x2cc960e0,0x2cca4288,0x283,0x2cca4364,0x2cca42d8,0x2cb343d8,0x2cca433c);
      FUN_0c124180(0x2cca4208,0x283,0);
      goto LAB_0c8508ec;
    }
  }
  else {
    iVar1 = FUN_0c21ed98(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0xc));
    if (iVar1 != 0) {
LAB_0c8508ec:
      uVar2 = 0x281;
      FUN_0c85475c(3,0x2cc960e0,0x2cca4288,0x281,0x2cca4308,0x2cca42d8,0x2cb343d8,0x2cca4298);
      FUN_0c124180(0x2cca4208,0x281,0);
      *(uint *)(((uint)&stack0xfffffff0 | 0x2cca4308) * ((uint)&stack0xfffffff0 | 0x2cca4308) + 0xc)
           = ~uVar2;
      aod_alarm_cb(~uVar2 | extraout_r1);
      return;
    }
  }
  return;
}


