// FUN_0c06c998 @ 0xc06c998  (FUN_0c3a2658)

void FUN_0c06c998(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  if (param_4 == 8) {
    if (param_5 == 4) {
      iVar7 = 0xb;
      iVar3 = 0x3c07f4dc;
      goto LAB_0c06c9c4;
    }
    iVar7 = 3;
    iVar3 = 0x3c07f508;
  }
  else {
    if (param_5 == 4) {
      iVar7 = 0x22;
      iVar3 = 0x3c07f510;
      goto LAB_0c06c9c4;
    }
    iVar7 = 0xc;
    iVar3 = 0x3c07f598;
  }
  if (param_5 < 1) {
    return;
  }
LAB_0c06c9c4:
  iVar6 = (short)param_4 * 2;
  iVar1 = (short)param_4 * 0x12;
  pcVar4 = (char *)(iVar3 + param_2);
  piVar5 = (int *)(param_3 + -4);
  iVar3 = 0;
  if (iVar1 < iVar6) {
    do {
      while (iVar2 = (int)*pcVar4 + param_1 + iVar6, iVar2 <= iVar6) {
        if (iVar2 < iVar1) {
          iVar2 = iVar1;
        }
        iVar3 = iVar3 + 1;
        pcVar4 = pcVar4 + iVar7;
        piVar5 = piVar5 + 1;
        *piVar5 = iVar2;
        if (param_5 <= iVar3) {
          return;
        }
      }
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 1;
      *piVar5 = iVar6;
      pcVar4 = pcVar4 + iVar7;
    } while (iVar3 < param_5);
  }
  else {
    do {
      while (iVar2 = (int)*pcVar4 + param_1 + iVar6, iVar1 < iVar2) {
        iVar3 = iVar3 + 1;
        piVar5 = piVar5 + 1;
        *piVar5 = iVar1;
        pcVar4 = pcVar4 + iVar7;
        if (param_5 <= iVar3) {
          return;
        }
      }
      if (iVar2 < iVar6) {
        iVar2 = iVar6;
      }
      iVar3 = iVar3 + 1;
      pcVar4 = pcVar4 + iVar7;
      piVar5 = piVar5 + 1;
      *piVar5 = iVar2;
    } while (iVar3 < param_5);
  }
  return;
}


