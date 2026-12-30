// FUN_0c440486 @ 0xc440486  (thumb)

void FUN_0c440486(short *param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (!in_ZR && in_NG == in_OV) {
    iVar2 = 0;
    psVar4 = param_1;
    while (iVar2 < param_3 + -1) {
      iVar2 = iVar2 + 1;
      for (iVar3 = iVar2; iVar3 < param_3; iVar3 = iVar3 + 1) {
        sVar1 = *psVar4;
        if (param_1[iVar3] < sVar1) {
          *psVar4 = param_1[iVar3];
          param_1[iVar3] = sVar1;
        }
      }
      psVar4 = psVar4 + 1;
    }
  }
  return;
}


