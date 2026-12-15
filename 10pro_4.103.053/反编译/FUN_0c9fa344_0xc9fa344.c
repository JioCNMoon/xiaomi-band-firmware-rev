// FUN_0c9fa344 @ 0xc9fa344  (thumb)

uint FUN_0c9fa344(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = 0x7fffffff;
  piVar4 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  puVar2 = (uint *)(*piVar4 + 0xf8);
  bVar7 = *puVar2 == 0x7fffffff;
  if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(puVar2), bVar7)) {
    *puVar2 = *(uint *)(iRam200b8060 + 0x34);
  }
  while (!bVar7) {
    param_1 = FUN_0ca67ca8(puVar2);
    uVar1 = param_1;
    if (-1 < (int)param_1) goto LAB_0c9fa37a;
    if ((param_1 != 0xfffffffc) && (param_1 != 0xffffff83)) {
      return param_1;
    }
    param_1 = *puVar2;
    if (param_1 == 0x7fffffff) {
      bVar7 = (bool)hasExclusiveAccess(puVar2);
      iVar6 = 1;
      if (bVar7) {
        iVar6 = 0;
        *puVar2 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    bVar7 = param_1 == 0x7fffffff && iVar6 == 0;
  }
  uVar1 = 0;
LAB_0c9fa37a:
  if (param_3 == 0) {
    piVar5 = *(int **)(param_2 + 0x14);
  }
  else if ((piVar4[0x17] == 0) && (piVar4[0x18] == 0)) {
    piVar5 = piVar4 + 0x17;
  }
  else {
    if ((piVar4[0x19] != 0) || (piVar4[0x1a] != 0)) {
      uVar1 = param_1;
      uVar3 = 0xfffffff0;
      goto LAB_0c9fa3a6;
    }
    piVar5 = piVar4 + 0x19;
  }
  iVar6 = *(int *)(param_2 + 4);
  if (iVar6 << 0x1f < 0) {
    *(int *)(param_2 + 0x14) = *piVar5;
    uVar1 = FUN_0ca285f4(piVar4 + 2,param_2,param_3);
    uVar3 = uVar1;
    if ((int)uVar1 < 0) goto LAB_0c9fa3a6;
    *piVar5 = *(int *)(param_2 + 0x14);
    iVar6 = *(int *)(param_2 + 4);
    param_1 = uVar1;
  }
  uVar3 = uVar1;
  if (iVar6 << 0x1d < 0) {
    *(int *)(param_2 + 0x14) = piVar5[1];
    param_1 = FUN_0ca285f4(piVar4 + 10,param_2,param_3);
    uVar3 = param_1;
    if ((int)param_1 < 0) {
      uVar1 = param_1;
      if (*piVar5 != 0) {
        *(int *)(param_2 + 0x14) = *piVar5;
        uVar1 = FUN_0ca285f4(piVar4 + 2,param_2,0);
        *piVar5 = 0;
      }
      goto LAB_0c9fa3a6;
    }
    piVar5[1] = *(int *)(param_2 + 0x14);
  }
  uVar1 = param_1;
  if (param_3 != 0) {
    *(int **)(param_2 + 0x14) = piVar5;
  }
LAB_0c9fa3a6:
  ExclusiveAccess(puVar2);
  bVar7 = *puVar2 != (*puVar2 & 0x7fffffff);
  if (!bVar7) {
    *puVar2 = 0x7fffffff;
    uVar1 = 0;
  }
  if (bVar7 || uVar1 != 0) {
    FUN_0ca67ffc(puVar2);
  }
  return uVar3;
}


