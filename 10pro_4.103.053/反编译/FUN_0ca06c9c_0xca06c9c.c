// FUN_0ca06c9c @ 0xca06c9c  (thumb)

uint FUN_0ca06c9c(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  char acStack_28 [4];
  int iStack_24;
  
  iVar7 = 0xca06cb3;
  iVar2 = func_0x0cbbb1f8(param_2);
  iVar4 = *(int *)(param_1 + 0x20);
  iVar2 = -(iVar2 + 10U & 0xfffffff8);
  puVar5 = (uint *)(iVar4 + 0x8064);
  bVar8 = *puVar5 == 0x7fffffff;
  if (bVar8) {
    bVar1 = (bool)hasExclusiveAccess(puVar5);
    iVar7 = 1;
    if (bVar1) {
      iVar7 = 0;
      *puVar5 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar8) {
    bVar8 = iVar7 == 0;
  }
  while( true ) {
    if ((bVar8) ||
       (iStack_24 = iVar4, uVar3 = FUN_0ca67ca8(puVar5), iVar4 = iStack_24, -1 < (int)uVar3)) {
      acStack_28[iVar2] = *(char *)(iVar4 + 0x8060) + '0';
      acStack_28[iVar2 + 1] = ':';
      acStack_28[iVar2 + 2] = '\0';
      uVar3 = FUN_0ca4ee80(acStack_28 + iVar2,param_2);
      if ((((int)(param_4 << 0x1f) < 0) && ((*(uint *)(param_3 + 8) & 0xffff3e00) != 0)) ||
         ((param_4 & 6) != 0)) {
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = param_4 & 0x10;
        if ((param_4 & 0x10) != 0) {
          uVar3 = FUN_0ca06c48(uVar3,param_3);
          uVar6 = uVar3;
        }
      }
      ExclusiveAccess(puVar5);
      bVar8 = *puVar5 != (*puVar5 & 0x7fffffff);
      if (!bVar8) {
        *puVar5 = 0x7fffffff;
        uVar3 = 0;
      }
      if (bVar8 || uVar3 != 0) {
        FUN_0ca67ffc(puVar5);
      }
      return uVar6;
    }
    if ((uVar3 != 0xfffffffc) && (uVar3 != 0xffffff83)) break;
    bVar8 = *puVar5 == 0x7fffffff;
    if ((bVar8) && (bVar8 = (bool)hasExclusiveAccess(puVar5), bVar8)) {
      *puVar5 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  return uVar3;
}


