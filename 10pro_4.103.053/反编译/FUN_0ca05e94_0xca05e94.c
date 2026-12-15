// FUN_0ca05e94 @ 0xca05e94  (thumb)

int FUN_0ca05e94(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  bool bVar10;
  char acStack_28 [4];
  int iStack_24;
  
  iVar3 = func_0x0cbbb1f8(param_2);
  iVar3 = -(iVar3 + 10U & 0xfffffff8);
  iVar4 = func_0x0cbbb1f8(param_3);
  uVar9 = iVar4 + 10U & 0xfffffff8;
  iVar4 = -uVar9;
  iVar7 = *(int *)(param_1 + 0x20);
  puVar8 = (uint *)(iVar7 + 0x8064);
  bVar10 = *puVar8 == 0x7fffffff;
  if (bVar10) {
    bVar2 = (bool)hasExclusiveAccess(puVar8);
    uVar9 = 1;
    if (bVar2) {
      uVar9 = 0;
      *puVar8 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar10) {
    bVar10 = uVar9 == 0;
  }
  while( true ) {
    if ((bVar10) || (iStack_24 = iVar7, iVar6 = FUN_0ca67ca8(puVar8), iVar7 = iStack_24, -1 < iVar6)
       ) {
      cVar1 = *(char *)(iVar7 + 0x8060);
      acStack_28[iVar3 + 1] = ':';
      acStack_28[iVar3] = cVar1 + '0';
      acStack_28[iVar3 + 2] = '\0';
      cVar1 = *(char *)(iVar7 + 0x8060);
      acStack_28[iVar4 + iVar3 + 1] = ':';
      acStack_28[iVar4 + iVar3] = cVar1 + '0';
      acStack_28[iVar4 + iVar3 + 2] = '\0';
      iVar7 = FUN_0ca4ee80(acStack_28 + iVar3,param_2);
      uVar5 = FUN_0ca4ee80(acStack_28 + iVar4 + iVar3,param_3);
      iVar3 = FUN_0ca0d034(iVar7,uVar5);
      if (iVar3 != 0) {
        iVar3 = FUN_0ca05b80();
      }
      iStack_24 = iVar3;
      ExclusiveAccess(puVar8);
      bVar10 = *puVar8 != (*puVar8 & 0x7fffffff);
      if (!bVar10) {
        *puVar8 = 0x7fffffff;
        iVar7 = 0;
      }
      if (bVar10 || iVar7 != 0) {
        FUN_0ca67ffc(puVar8);
      }
      return iStack_24;
    }
    if ((iVar6 != -4) && (iVar6 != -0x7d)) break;
    bVar10 = *puVar8 == 0x7fffffff;
    if ((bVar10) && (bVar10 = (bool)hasExclusiveAccess(puVar8), bVar10)) {
      *puVar8 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  return iVar6;
}


