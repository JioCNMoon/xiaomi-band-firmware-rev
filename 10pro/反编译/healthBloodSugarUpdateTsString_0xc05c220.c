// healthBloodSugarUpdateTsString @ 0xc05c220  (FUN_0c3a2658)

int healthBloodSugarUpdateTsString(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = 0;
  if (0 < param_4) {
    psVar2 = (short *)(param_2 + -2);
    do {
      psVar2 = psVar2 + 1;
      if (param_1 < *psVar2) break;
      iVar1 = iVar1 + 1;
    } while (param_4 != iVar1);
  }
  if (param_5 < iVar1) {
    if (param_1 < (int)*(short *)(param_2 + param_5 * 2) + (int)*(short *)(param_3 + param_5 * 2)) {
      iVar1 = param_5;
    }
  }
  else if (iVar1 < param_5) {
    if ((int)*(short *)(param_2 + (param_5 + 0x7fffffff) * 2) -
        (int)*(short *)(param_3 + (param_5 + 0x7fffffff) * 2) < param_1) {
      iVar1 = param_5;
    }
    return iVar1;
  }
  return iVar1;
}


