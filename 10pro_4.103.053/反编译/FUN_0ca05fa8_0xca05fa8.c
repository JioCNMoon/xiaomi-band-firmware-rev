// FUN_0ca05fa8 @ 0xca05fa8  (thumb)

int FUN_0ca05fa8(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  bool bVar7;
  char acStack_140 [4];
  int iStack_13c;
  undefined1 auStack_138 [12];
  byte bStack_12c;
  
  iVar3 = func_0x0cbbb1f8(param_2);
  iVar5 = *(int *)(param_1 + 0x20);
  iVar2 = -(iVar3 + 10U & 0xfffffff8);
  puVar6 = (uint *)(iVar5 + 0x8064);
  bVar7 = *puVar6 == 0x7fffffff;
  if (bVar7) {
    bVar1 = (bool)hasExclusiveAccess(puVar6);
    iVar3 = 1;
    if (bVar1) {
      iVar3 = 0;
      *puVar6 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar7) {
    bVar7 = iVar3 == 0;
  }
  while( true ) {
    if ((bVar7) ||
       (iStack_13c = iVar5, iVar3 = FUN_0ca67ca8(puVar6), iVar5 = iStack_13c, -1 < iVar3)) {
      acStack_140[iVar2] = *(char *)(iVar5 + 0x8060) + '0';
      acStack_140[iVar2 + 1] = ':';
      acStack_140[iVar2 + 2] = '\0';
      uVar4 = FUN_0ca4ee80(acStack_140 + iVar2,param_2);
      iVar5 = FUN_0ca0c9a4(uVar4,auStack_138);
      if ((iVar5 == 0) || (iVar5 = FUN_0ca05b80(), iVar3 = iVar5, -1 < iVar5)) {
        if ((int)((uint)bStack_12c << 0x1b) < 0) {
          iVar5 = FUN_0ca0ccf4(acStack_140 + iVar2);
          iVar3 = iVar5;
          if (iVar5 != 0) {
            iVar5 = FUN_0ca05b80();
            iVar3 = iVar5;
          }
        }
        else {
          iVar3 = -0x14;
        }
      }
      ExclusiveAccess(puVar6);
      bVar7 = *puVar6 != (*puVar6 & 0x7fffffff);
      if (!bVar7) {
        *puVar6 = 0x7fffffff;
        iVar5 = 0;
      }
      if (bVar7 || iVar5 != 0) {
        FUN_0ca67ffc(puVar6);
      }
      return iVar3;
    }
    if ((iVar3 != -4) && (iVar3 != -0x7d)) break;
    bVar7 = *puVar6 == 0x7fffffff;
    if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(puVar6), bVar7)) {
      *puVar6 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  return iVar3;
}


