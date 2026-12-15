// FUN_0c9f6a84 @ 0xc9f6a84  (thumb)

int * FUN_0c9f6a84(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  puVar4 = (uint *)(iVar6 + 0xd8);
  bVar7 = *puVar4 == 0x7fffffff;
  iVar2 = param_1;
  if (bVar7) {
    bVar1 = (bool)hasExclusiveAccess(puVar4);
    iVar2 = 1;
    if (bVar1) {
      iVar2 = 0;
      *puVar4 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar7) {
    bVar7 = iVar2 == 0;
  }
  while (((!bVar7 && (iVar2 = FUN_0ca67ca8(puVar4), iVar2 < 0)) &&
         ((iVar2 == -4 || (iVar2 == -0x7d))))) {
    bVar7 = *puVar4 == 0x7fffffff;
    if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(puVar4), bVar7)) {
      *puVar4 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  piVar3 = *(int **)(iVar6 + 0xd0);
  if (*(code **)(*piVar3 + 0x10) == (code *)0x0) {
    piVar5 = (int *)0xffffffe7;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0x10))(piVar3,param_1,param_2);
    piVar5 = piVar3;
  }
  ExclusiveAccess(puVar4);
  bVar7 = *puVar4 != (*puVar4 & 0x7fffffff);
  if (!bVar7) {
    *puVar4 = 0x7fffffff;
    piVar3 = (int *)0x0;
  }
  if (bVar7 || piVar3 != (int *)0x0) {
    FUN_0ca67ffc(puVar4);
  }
  return piVar5;
}


