// FUN_0c110ca8 @ 0xc110ca8  (thumb)

void FUN_0c110ca8(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 auStack_24 [2];
  
  piVar2 = (int *)*param_1;
  iVar4 = param_1[1];
  if (iVar4 != 0) {
    iVar3 = 0;
    do {
      while (*piVar2 < 0) {
LAB_0c110cc0:
        iVar3 = iVar3 + 1;
        piVar2[3] = 0;
        piVar2[4] = 0;
        piVar2 = piVar2 + 6;
        if (iVar4 == iVar3) {
          return;
        }
      }
      iVar1 = FUN_0c0f9700(*piVar2,auStack_24);
      if (-1 < iVar1) {
        iVar1 = FUN_0c110ba4(auStack_24[0],piVar2,0);
        FUN_0c0f979c(auStack_24[0]);
        FUN_0c0f979c(auStack_24[0]);
        if (-1 < iVar1) goto LAB_0c110cc0;
      }
      iVar3 = iVar3 + 1;
      piVar2[3] = 0;
      piVar2[4] = 0;
      piVar2[2] = piVar2[2] | 8;
      piVar2 = piVar2 + 6;
    } while (iVar4 != iVar3);
  }
  return;
}


