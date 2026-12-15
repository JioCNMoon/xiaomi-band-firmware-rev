// FUN_0ca06aa8 @ 0xca06aa8  (thumb)

uint FUN_0ca06aa8(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  bool bVar7;
  uint uStack_24;
  
  iVar4 = *(int *)(param_1 + 0x14);
  puVar6 = (uint *)(*(int *)(*(int *)(param_1 + 0x10) + 0x20) + 0x8064);
  bVar7 = *puVar6 == 0x7fffffff;
  iVar3 = param_2;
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
    if ((bVar7) || (uVar2 = FUN_0ca67ca8(puVar6), -1 < (int)uVar2)) {
      if ((((*(int *)(param_1 + 0xc) == *(int *)(iVar4 + 0x144) &&
             *(int *)(param_1 + 8) == *(int *)(iVar4 + 0x140)) ||
           (iVar3 = FUN_0ca0c288(iVar4 + 0x108,*(int *)(iVar4 + 0x144),*(int *)(param_1 + 8),
                                 *(int *)(param_1 + 0xc)), iVar3 == 0)) ||
          (uVar2 = FUN_0ca05b80(), uVar5 = uVar2, -1 < (int)uVar2)) &&
         ((uVar2 = FUN_0ca0b954(iVar4 + 0x108,param_2,param_3,&uStack_24), uVar2 == 0 ||
          (uVar2 = FUN_0ca05b80(), uVar5 = uVar2, -1 < (int)uVar2)))) {
        uVar5 = *(uint *)(param_1 + 8);
        *(uint *)(param_1 + 8) = uVar5 + uStack_24;
        *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar5,uStack_24);
        uVar5 = uStack_24;
      }
      ExclusiveAccess(puVar6);
      bVar7 = *puVar6 != (*puVar6 & 0x7fffffff);
      if (!bVar7) {
        *puVar6 = 0x7fffffff;
        uVar2 = 0;
      }
      if (bVar7 || uVar2 != 0) {
        FUN_0ca67ffc(puVar6);
      }
      return uVar5;
    }
    if ((uVar2 != 0xfffffffc) && (uVar2 != 0xffffff83)) break;
    bVar7 = *puVar6 == 0x7fffffff;
    if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(puVar6), bVar7)) {
      *puVar6 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  return uVar2;
}


