// FUN_0ca05dc4 @ 0xca05dc4  (thumb)

int FUN_0ca05dc4(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  bool bVar7;
  
  iVar2 = func_0x0cbbb1f8(param_2);
  iVar6 = *(int *)(param_1 + 0x20);
  iVar4 = -(iVar2 + 10U & 0xfffffff8);
  puVar5 = (uint *)(iVar6 + 0x8064);
  bVar7 = *puVar5 == 0x7fffffff;
  if (bVar7) {
    bVar1 = (bool)hasExclusiveAccess(puVar5);
    iVar2 = 1;
    if (bVar1) {
      iVar2 = 0;
      *puVar5 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar7) {
    bVar7 = iVar2 == 0;
  }
  while( true ) {
    if ((bVar7) || (iVar2 = FUN_0ca67ca8(puVar5), -1 < iVar2)) {
      (&stack0xffffffe0)[iVar4] = *(char *)(iVar6 + 0x8060) + '0';
      (&stack0xffffffe2)[iVar4] = 0;
      (&stack0xffffffe1)[iVar4] = 0x3a;
      uVar3 = FUN_0ca4ee80(&stack0xffffffe0 + iVar4,param_2);
      iVar2 = FUN_0ca05ccc(iVar6,uVar3,param_3);
      ExclusiveAccess(puVar5);
      bVar7 = *puVar5 != (*puVar5 & 0x7fffffff);
      iVar4 = iVar2;
      if (!bVar7) {
        *puVar5 = 0x7fffffff;
        iVar4 = 0;
      }
      if (bVar7 || iVar4 != 0) {
        FUN_0ca67ffc(puVar5);
      }
      return iVar2;
    }
    if ((iVar2 != -4) && (iVar2 != -0x7d)) break;
    bVar7 = *puVar5 == 0x7fffffff;
    if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(puVar5), bVar7)) {
      *puVar5 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  return iVar2;
}


