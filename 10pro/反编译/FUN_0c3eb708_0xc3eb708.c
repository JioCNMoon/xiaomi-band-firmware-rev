// FUN_0c3eb708 @ 0xc3eb708  (thumb)

undefined4 FUN_0c3eb708(int *param_1)

{
  int iVar1;
  
  if (*param_1 == 0) {
    FUN_0c130d20(3,0x2cb81484,0x2cb81130,0x2cca6d64);
  }
  else {
    iVar1 = FUN_0c697ef0();
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb81458,0x2cb81130,0x2cca6d64,iVar1);
      return 0xffffffff;
    }
  }
  if (-1 < param_1[1]) {
    FUN_0c0f9e48();
    param_1[1] = -1;
  }
  return 0;
}


