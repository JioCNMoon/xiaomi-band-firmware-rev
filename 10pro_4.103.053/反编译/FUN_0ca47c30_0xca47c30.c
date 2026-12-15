// FUN_0ca47c30 @ 0xca47c30  (thumb)

undefined4 * FUN_0ca47c30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int extraout_r1;
  int iVar5;
  uint uVar6;
  uint *unaff_r4;
  uint uVar7;
  undefined4 unaff_r7;
  int in_r12;
  undefined4 in_lr;
  bool bVar8;
  
  if (param_1 == 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    *puVar2 = 9;
    return puVar2;
  }
  FUN_0ca47e70();
  FUN_0ca47358(param_1,0);
  *(byte *)(param_1 + 0x7e) = *(byte *)(param_1 + 0x7e) & 0xfd;
  puVar4 = (uint *)(param_1 + 4);
  uVar6 = *puVar4 & 0x7fffffff;
  if (uVar6 == 0x7fffffff) {
    uVar6 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) == uVar6) {
    unaff_r4 = puVar4;
    if (*(int *)(param_1 + 0x14) != 0) {
      iVar5 = *(int *)(param_1 + 0x14) + -1;
      *(int *)(param_1 + 0x14) = iVar5;
      if (iVar5 == 0) {
        ExclusiveAccess(puVar4);
        bVar8 = *puVar4 == (*puVar4 & 0x7fffffff);
        if (bVar8) {
          *puVar4 = 0x7fffffff;
          in_r12 = 0;
        }
        if (!bVar8 || in_r12 != 0) {
          puVar2 = (undefined4 *)FUN_0ca67ffc();
          if (-1 < (int)puVar2) {
            return puVar2;
          }
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
          return puVar2;
        }
      }
      return (undefined4 *)0x0;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccfc984,0x24e,0,uVar6,param_4,unaff_r4,unaff_r7,in_lr);
  }
  uVar1 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
  *(undefined2 *)((int)unaff_r4 + 2) = uVar1;
  puVar2 = (undefined4 *)(extraout_r1 + 8);
  *puVar2 = 0;
  uVar6 = uRam0000000b & 0x7fffffff;
  if (uVar6 == 0x7fffffff) {
    uVar6 = 0xffffffff;
  }
  uVar7 = *(uint *)(iRam200b8060 + 0x34);
  if (uVar7 == uVar6) {
    *puVar2 = uRam0000001b;
    uRam0000001b = 0;
    ExclusiveAccess(0xb);
    bVar8 = uRam0000000b == (uRam0000000b & 0x7fffffff);
    if (bVar8) {
      uRam0000000b = 0x7fffffff;
      uVar7 = 0;
    }
    if (!bVar8 || uVar7 != 0) {
      puVar3 = (undefined4 *)FUN_0ca67ffc();
      if (-1 < (int)puVar3) {
        return puVar3;
      }
      uRam0000001b = *puVar2;
      return puVar3;
    }
  }
  return (undefined4 *)0x0;
}


