// FUN_0c9cd696 @ 0xc9cd696  (FUN_0c3a2658)

int FUN_0c9cd696(code *param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5,
             uint param_6)

{
  int iVar1;
  int iStack_24;
  uint uStack_14;
  
  iStack_24 = param_3;
  if ((param_6 & 2) != 0) {
    while ((uint)(iStack_24 - param_3) < param_5) {
      (*param_1)(0x20,param_2,iStack_24,param_4);
      iStack_24 = iStack_24 + 1;
    }
  }
  iVar1 = iStack_24 + 1;
  (*param_1)(0x2d,param_2,iStack_24,param_4);
  iStack_24 = iStack_24 + 2;
  (*param_1)(0x2d,param_2,iVar1,param_4);
  if (((param_6 & 2) == 0) && ((param_6 & 1) == 0)) {
    for (uStack_14 = 2; uStack_14 < param_5; uStack_14 = uStack_14 + 1) {
      (*param_1)(0x20,param_2,iStack_24,param_4);
      iStack_24 = iStack_24 + 1;
    }
  }
  return iStack_24;
}


