// FUN_0c9f6b34 @ 0xc9f6b34  (thumb)

int * FUN_0c9f6b34(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  bool bVar8;
  
  iVar6 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  puVar4 = (uint *)(iVar6 + 0xd8);
  bVar8 = *puVar4 == 0x7fffffff;
  iVar2 = param_1;
  if (bVar8) {
    bVar1 = (bool)hasExclusiveAccess(puVar4);
    iVar2 = 1;
    if (bVar1) {
      iVar2 = 0;
      *puVar4 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar8) {
    bVar8 = iVar2 == 0;
  }
  while (((!bVar8 && (iVar2 = FUN_0ca67ca8(puVar4), iVar2 < 0)) &&
         ((iVar2 == -4 || (iVar2 == -0x7d))))) {
    bVar8 = *puVar4 == 0x7fffffff;
    if ((bVar8) && (bVar8 = (bool)hasExclusiveAccess(puVar4), bVar8)) {
      *puVar4 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  piVar3 = *(int **)(iVar6 + 0xd0);
  if (param_2 == 0xa81) {
    pcVar7 = *(code **)(*piVar3 + 4);
    if (pcVar7 != (code *)0x0) {
      piVar3 = (int *)(*pcVar7)(piVar3,param_1,param_3);
      piVar5 = piVar3;
      goto LAB_0c9f6b82;
    }
  }
  else {
    pcVar7 = *(code **)(*piVar3 + 0xc);
    if (pcVar7 != (code *)0x0) {
      piVar3 = (int *)(*pcVar7)(piVar3,param_1,param_2);
      piVar5 = piVar3;
      goto LAB_0c9f6b82;
    }
  }
  piVar5 = (int *)0xffffffe7;
LAB_0c9f6b82:
  ExclusiveAccess(puVar4);
  bVar8 = *puVar4 != (*puVar4 & 0x7fffffff);
  if (!bVar8) {
    *puVar4 = 0x7fffffff;
    piVar3 = (int *)0x0;
  }
  if (bVar8 || piVar3 != (int *)0x0) {
    FUN_0ca67ffc(puVar4);
  }
  return piVar5;
}


