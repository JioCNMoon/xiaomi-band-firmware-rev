// FUN_0ca05a9c @ 0xca05a9c  (thumb)

int FUN_0ca05a9c(int param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  
  iVar5 = *(int *)(param_1 + 0x14);
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  puVar2 = (uint *)(iVar3 + 0x8064);
  bVar8 = *puVar2 == 0x7fffffff;
  if ((bVar8) && (bVar8 = (bool)hasExclusiveAccess(puVar2), bVar8)) {
    *puVar2 = *(uint *)(iRam200b8060 + 0x34);
  }
  while (!bVar8) {
    iVar7 = 0xca05b3f;
    iVar4 = FUN_0ca67ca8(puVar2);
    if (-1 < iVar4) goto LAB_0ca05ad4;
    if ((iVar4 != -4) && (iVar4 != -0x7d)) {
      return iVar4;
    }
    uVar6 = *puVar2;
    if (uVar6 == 0x7fffffff) {
      bVar8 = (bool)hasExclusiveAccess(puVar2);
      iVar7 = 1;
      if (bVar8) {
        iVar7 = 0;
        *puVar2 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    bVar8 = uVar6 == 0x7fffffff && iVar7 == 0;
  }
  iVar4 = 0;
LAB_0ca05ad4:
  if (param_2 == 0x303) {
    FUN_0ca0ffa0(*(undefined4 *)(param_1 + 0x10),param_3,0x100);
    iVar3 = FUN_0ca4ee80(param_3,iVar5 + 2);
  }
  else {
    iVar3 = *(int *)((uint)*(byte *)(iVar3 + 0x8060) * 8 + 0x2012e0dc);
    pcVar1 = *(code **)(*(int *)(iVar3 + 0x14) + 0x14);
    if (pcVar1 == (code *)0x0) {
      iVar4 = -0x19;
    }
    else {
      iVar3 = (*pcVar1)(iVar3,param_2,param_3);
      iVar4 = iVar3;
    }
  }
  ExclusiveAccess(puVar2);
  bVar8 = *puVar2 != (*puVar2 & 0x7fffffff);
  if (!bVar8) {
    *puVar2 = 0x7fffffff;
    iVar3 = 0;
  }
  if (bVar8 || iVar3 != 0) {
    FUN_0ca67ffc(puVar2);
  }
  return iVar4;
}


