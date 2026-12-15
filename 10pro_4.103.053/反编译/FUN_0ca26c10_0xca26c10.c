// FUN_0ca26c10 @ 0xca26c10  (thumb)

int FUN_0ca26c10(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(param_1 + 0x14);
  iVar7 = iVar6 + 8;
  iVar2 = FUN_0ca42594(iVar7);
  if (-1 < iVar2) {
    iVar3 = *(int *)(iVar6 + 4) + -1;
    *(int *)(iVar6 + 4) = iVar3;
    if (0 < iVar3) {
      FUN_0ca42720(iVar7);
      return iVar2;
    }
    for (piVar5 = *(int **)(iVar6 + 0x2c); piVar5 != (int *)(iVar6 + 0x2c); piVar5 = (int *)*piVar5)
    {
      FUN_0ca285f4(piVar5[0xb],piVar5 + 5,0);
      FUN_0ca0f3b8(piVar5[0xb]);
    }
    for (piVar5 = *(int **)(iVar6 + 0x34); piVar5 != (int *)(iVar6 + 0x34); piVar5 = (int *)*piVar5)
    {
      FUN_0ca0f3b8(piVar5[0xb]);
    }
    for (piVar5 = *(int **)(iVar6 + 0x3c); piVar5 != (int *)(iVar6 + 0x3c); piVar5 = (int *)*piVar5)
    {
      FUN_0ca0f3b8(piVar5[0xb]);
    }
    piVar5 = *(int **)(iVar6 + 0x4c);
    piVar4 = (int *)*piVar5;
    while (piVar1 = piVar4, piVar5 != (int *)(iVar6 + 0x4c)) {
      piVar4 = (int *)piVar5[1];
      piVar1[1] = (int)piVar4;
      *piVar4 = *piVar5;
      FUN_0ca57f88();
      piVar4 = (int *)*piVar1;
      piVar5 = piVar1;
    }
    FUN_0ca42720(iVar7);
    FUN_0ca4284c(iVar7);
    FUN_0ca57f88(iVar6);
  }
  return iVar2;
}


