// FUN_0c3eb608 @ 0xc3eb608  (thumb)

undefined4 FUN_0c3eb608(int *param_1,char param_2)

{
  int iVar1;
  
  if (0xfd < (byte)(param_2 - 1U)) {
    return 0;
  }
  if (*param_1 == 0) {
    FUN_0c130d20(3,0x2cb81370,0x2cb81130,0x2cb8135c);
  }
  else {
    iVar1 = FUN_0c697b2c();
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb813a4,0x2cb81130,0x2cb8135c,iVar1);
      return 0xffffffff;
    }
  }
  return 0;
}


