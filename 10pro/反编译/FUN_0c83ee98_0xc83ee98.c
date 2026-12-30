// FUN_0c83ee98 @ 0xc83ee98  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c83efa8) */

void FUN_0c83ee98(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint auStack_24 [2];
  undefined4 uStack_1c;
  
  iVar4 = param_3;
  FUN_0c85475c(1,0x2cca2f94,0x2cc96a0c,0xa8,param_3);
  iVar3 = *(int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x14) == iVar3) {
LAB_0c83ef28:
    FUN_0c85475c(2,0x2cca2fc4,0x2cc96a0c,0xab,iVar4);
    return;
  }
  iVar2 = *(int *)(iVar3 + -8);
  piVar6 = *(int **)(iVar3 + -4);
  if (piVar6 == (int *)0x0) {
    if (iVar2 == 0) goto LAB_0c83ef28;
    if (param_3 == 0xb) {
      iVar4 = FUN_0c835a6c();
      if (iVar4 != 0) {
        return;
      }
LAB_0c83ef4a:
      auStack_24[0] = 0;
      FUN_0c83ea80(param_1 + -0x10,auStack_24);
      if ((int)(auStack_24[0] << 0x1f) < 0) {
        FUN_0c688864(uStack_1c,auStack_24[0] & 0xfffffffe);
      }
    }
    else {
      if (param_3 == 0xd) {
        FUN_0c8356b4();
        return;
      }
LAB_0c83eee2:
      FUN_0c85475c(1,0x2cca2fe8,0x2cc96a0c,0xbb,param_3);
    }
    if (piVar6 == (int *)0x0) {
      return;
    }
  }
  else {
    piVar5 = piVar6 + 1;
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    if (iVar2 == 0) {
      FUN_0c85475c(2,0x2cca2fc4,0x2cc96a0c,0xab,iVar4);
      iVar4 = *piVar5;
      *piVar5 = iVar4 + -1;
      goto LAB_0c83ef08;
    }
    if (param_3 == 0xb) {
      iVar4 = FUN_0c835a6c();
      if (iVar4 == 0) goto LAB_0c83ef4a;
    }
    else {
      if (param_3 != 0xd) goto LAB_0c83eee2;
      FUN_0c8356b4();
    }
  }
  iVar4 = piVar6[1];
  piVar6[1] = iVar4 + -1;
LAB_0c83ef08:
  if (iVar4 != 0) {
    return;
  }
  (**(code **)(*piVar6 + 8))(piVar6);
  FUN_0c15ca60(piVar6);
  return;
}


