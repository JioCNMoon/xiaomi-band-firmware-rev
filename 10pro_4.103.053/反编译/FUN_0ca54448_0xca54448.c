// FUN_0ca54448 @ 0xca54448  (thumb)

uint FUN_0ca54448(uint param_1)

{
  int iVar1;
  uint auStack_30 [4];
  uint auStack_20 [2];
  int iStack_18;
  
  if (param_1 != 0) {
    auStack_30[1] = 0;
    auStack_30[2] = 0;
    auStack_30[0] = param_1;
    iVar1 = FUN_0ca69a2c(1,0,auStack_30,auStack_20);
    if (iVar1 < 0) {
      if ((auStack_20[0] < param_1) && (499999999 < iStack_18)) {
        auStack_20[0] = auStack_20[0] + 1;
      }
    }
    else {
      auStack_20[0] = 0;
    }
    return auStack_20[0];
  }
  return 0;
}


