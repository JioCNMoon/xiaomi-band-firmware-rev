// FUN_0ca060ac @ 0xca060ac  (thumb)

int FUN_0ca060ac(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  char *pcVar6;
  bool bVar7;
  char acStack_20 [4];
  int iStack_1c;
  
  iVar2 = func_0x0cbbb1f8(param_2);
  iVar4 = *(int *)(param_1 + 0x20);
  iVar3 = -(iVar2 + 10U & 0xfffffff8);
  pcVar6 = acStack_20 + iVar3;
  puVar5 = (uint *)(iVar4 + 0x8064);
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
    if ((bVar7) || (iStack_1c = iVar4, iVar2 = FUN_0ca67ca8(puVar5), iVar4 = iStack_1c, -1 < iVar2))
    {
      acStack_20[iVar3] = *(char *)(iVar4 + 0x8060) + '0';
      acStack_20[iVar3 + 1] = ':';
      acStack_20[iVar3 + 2] = '\0';
      FUN_0ca4ee80(acStack_20 + iVar3,param_2);
      iVar3 = FUN_0ca0ccf4();
      if (iVar3 != 0) {
        iVar3 = FUN_0ca05b80();
      }
      iStack_1c = iVar3;
      ExclusiveAccess(puVar5);
      bVar7 = *puVar5 != (*puVar5 & 0x7fffffff);
      if (!bVar7) {
        *puVar5 = 0x7fffffff;
        pcVar6 = (undefined1 *)0x0;
      }
      if (bVar7 || pcVar6 != (undefined1 *)0x0) {
        FUN_0ca67ffc(puVar5);
      }
      return iStack_1c;
    }
    if ((iVar2 != -4) && (iVar2 != -0x7d)) break;
    bVar7 = *puVar5 == 0x7fffffff;
    if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(puVar5), bVar7)) {
      *puVar5 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  return iVar2;
}


