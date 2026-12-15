// FUN_0ca06584 @ 0xca06584  (thumb)

int FUN_0ca06584(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int in_r12;
  bool bVar8;
  undefined4 uStack_28;
  
  uStack_28 = param_4;
  iVar1 = func_0x0cbbb1f8(param_2);
  iVar1 = -(iVar1 + 10U & 0xfffffff8);
  iVar7 = *(int *)(param_1 + 0x20);
  iVar2 = FUN_0ca57fd4(0x60);
  if (iVar2 == 0) {
    return -0xc;
  }
  puVar6 = (uint *)(iVar7 + 0x8064);
  while( true ) {
    uVar3 = *puVar6;
    if (uVar3 == 0x7fffffff) {
      bVar8 = (bool)hasExclusiveAccess(puVar6);
      in_r12 = 1;
      if (bVar8) {
        in_r12 = 0;
        *puVar6 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    if ((uVar3 == 0x7fffffff && in_r12 == 0) || (iVar5 = FUN_0ca67ca8(puVar6), -1 < iVar5)) break;
    if ((iVar5 != -4) && (iVar5 != -0x7d)) {
LAB_0ca0664e:
      FUN_0ca57f88(iVar2);
      return iVar5;
    }
  }
  *(char *)((int)&uStack_28 + iVar1) = *(char *)(iVar7 + 0x8060) + '0';
  *(undefined1 *)((int)&uStack_28 + iVar1 + 2) = 0;
  *(undefined1 *)((int)&uStack_28 + iVar1 + 1) = 0x3a;
  uVar4 = FUN_0ca4ee80((int)&uStack_28 + iVar1,param_2);
  iVar5 = FUN_0ca0c780(iVar2 + 8,uVar4);
  if ((iVar5 == 0) || (iVar5 = FUN_0ca05b80(), -1 < iVar5)) {
    *param_3 = iVar2;
    ExclusiveAccess(puVar6);
    bVar8 = *puVar6 != (*puVar6 & 0x7fffffff);
    if (!bVar8) {
      *puVar6 = 0x7fffffff;
      iVar5 = 0;
    }
    if (bVar8 || iVar5 != 0) {
      FUN_0ca67ffc(puVar6);
    }
    return 0;
  }
  ExclusiveAccess(puVar6);
  bVar8 = *puVar6 != (*puVar6 & 0x7fffffff);
  iVar1 = iVar5;
  if (!bVar8) {
    *puVar6 = 0x7fffffff;
    iVar1 = 0;
  }
  if (bVar8 || iVar1 != 0) {
    FUN_0ca67ffc(puVar6);
  }
  goto LAB_0ca0664e;
}


