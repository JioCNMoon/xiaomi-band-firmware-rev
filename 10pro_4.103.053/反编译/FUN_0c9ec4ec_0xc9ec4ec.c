// FUN_0c9ec4ec @ 0xc9ec4ec  (thumb)

int FUN_0c9ec4ec(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  bool bVar7;
  
  puVar6 = *(uint **)(*(int *)(param_1 + 0x10) + 0x20);
  uVar5 = *(uint *)(iRam200b8060 + 0x34);
  uVar4 = *puVar6;
  while( true ) {
    bVar7 = uVar4 == 0x7fffffff;
    if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(puVar6), bVar7)) {
      *puVar6 = uVar5;
    }
    if ((bVar7) || (iVar1 = FUN_0ca67ca8(puVar6), -1 < iVar1)) break;
    if ((iVar1 != -4) && (iVar1 != -0x7d)) {
      return iVar1;
    }
    uVar5 = *(uint *)(iRam200b8060 + 0x34);
    uVar4 = *puVar6;
  }
  iVar1 = FUN_0ca58054(0x40);
  if (iVar1 == 0) {
    ExclusiveAccess(puVar6);
    if (*puVar6 == (*puVar6 & 0x7fffffff)) {
      *puVar6 = 0x7fffffff;
    }
    else {
      FUN_0ca67ffc(puVar6);
    }
    return -0xc;
  }
  iVar2 = FUN_0ca41fbc(iVar1 + 0x20,0,(uint)(byte)puVar6[7] << 3);
  if (-1 < iVar2) {
    if ((*(code **)(puVar6[6] + 4) == (code *)0x0) ||
       (iVar2 = (**(code **)(puVar6[6] + 4))(), -1 < iVar2)) {
      FUN_0ca46190(iVar1,0);
      iVar3 = FUN_0ca42574(iVar1 + 0x10);
      uVar5 = puVar6[5];
      *(uint **)(iVar1 + 0x34) = puVar6 + 4;
      *(uint *)(iVar1 + 0x38) = uVar5;
      *(uint *)puVar6[5] = iVar1 + 0x34U;
      puVar6[5] = iVar1 + 0x34U;
      *(int *)(param_1 + 0x14) = iVar1;
      goto LAB_0c9ec568;
    }
    FUN_0ca420b8(iVar1 + 0x20);
  }
  iVar3 = FUN_0ca57f88(iVar1);
LAB_0c9ec568:
  ExclusiveAccess(puVar6);
  bVar7 = *puVar6 != (*puVar6 & 0x7fffffff);
  if (!bVar7) {
    *puVar6 = 0x7fffffff;
    iVar3 = 0;
  }
  if (bVar7 || iVar3 != 0) {
    FUN_0ca67ffc(puVar6);
  }
  return iVar2;
}


