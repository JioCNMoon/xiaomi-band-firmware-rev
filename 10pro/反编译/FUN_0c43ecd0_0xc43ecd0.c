// FUN_0c43ecd0 @ 0xc43ecd0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c43ecd0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  iVar2 = param_3;
  FUN_0c130d20(4,0x2cb95b84,0x2cb95b78,0x2cd1e958,param_1,param_2,param_3);
  if (param_1 == 2) {
    if (param_2 != 2) {
      if (param_3 != 6) {
        cRam2010fc88 = 1;
        return;
      }
LAB_0c43ed52:
      FUN_0c9d9a94(0x260000);
      FUN_0c9d9860(0x260000);
      FUN_0c44fd7c(0);
      (*pcRam200eb6f0)(0);
      return;
    }
  }
  else if (param_2 == 2) {
    if (cRam2010fc88 != '\0') {
      FUN_0c130d20(4,0x2cb95bb0,0x2cb95b78,0x2cd1e958,iRam2010fc98,iVar1,iVar2);
      FUN_0c9d9c70(0x260000,iRam2010fc94 +
                            ((int)((longlong)_FUN_0c43ed94 * (longlong)iRam2010fc98 >> 0x26) -
                            (iRam2010fc98 >> 0x1f)));
      FUN_0c4405e4(iRam2010fc98);
    }
  }
  else if (param_3 == 6) goto LAB_0c43ed52;
  return;
}


