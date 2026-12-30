// FUN_0c3e365c @ 0xc3e365c  (thumb)

void FUN_0c3e365c(undefined4 *param_1)

{
  int iVar1;
  
  FUN_0c06b0e8(6,0x2c757a83,0x2c6d53ef,0x2c7589e0,*param_1);
  iVar1 = iRam200d6dfc;
  *(byte *)(param_1 + 0x26) = *(byte *)(param_1 + 0x26) & 0xfb;
  if ((iVar1 == 0) || (iVar1 = interconnect_state_clear(), iVar1 != 1)) {
    if (param_1[0x1c] != 0) {
      FUN_0c47454c(&UNK_0c242835);
    }
  }
  else {
    FUN_0c3e35ec(0);
    FUN_0c47454c(&UNK_0c242835,iRam200d6dfc);
    iRam200d6dfc = 0;
  }
  param_1[0x1c] = 0;
  FUN_0c3dc76c();
  if (cRam200d6dbc == '\0') {
    dateLunarDay(0x2c6d53ef);
    dateWeekStringShortLowerEN(0x2c6d53ef);
    cRam200d6dbc = '\x01';
  }
  return;
}


