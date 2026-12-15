// FUN_0ca60bd8 @ 0xca60bd8  (thumb)

int FUN_0ca60bd8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  uint *puVar2;
  int extraout_r1;
  int iVar3;
  uint uVar4;
  uint *unaff_r4;
  int iVar5;
  uint uVar6;
  undefined4 unaff_r7;
  int in_r12;
  undefined4 in_lr;
  bool bVar7;
  undefined4 *puVar8;
  
  iVar5 = *param_1;
  if (*(int *)(iVar5 + 0x88) != 0) {
    FUN_0ca42594(*(int *)(iVar5 + 0x88) + 0x14);
  }
  FUN_0ca42594(iVar5 + 0x10);
  iVar3 = *param_1;
  FUN_0ca58100(*(undefined4 *)(iVar3 + 0x88),*(undefined4 *)param_1[1],iVar3 + 8,iVar3 + 0xc);
  FUN_0ca67c64(param_1[2]);
  iVar3 = *(int *)(iVar5 + 0x88);
  iVar5 = FUN_0ca42720(iVar5 + 0x10);
  if (iVar3 == 0) {
    return iVar5;
  }
  puVar2 = (uint *)(iVar3 + 0x14);
  uVar4 = *puVar2 & 0x7fffffff;
  if (uVar4 == 0x7fffffff) {
    uVar4 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) == uVar4) {
    unaff_r4 = puVar2;
    if (*(int *)(iVar3 + 0x24) != 0) {
      iVar5 = *(int *)(iVar3 + 0x24) + -1;
      *(int *)(iVar3 + 0x24) = iVar5;
      if (iVar5 == 0) {
        ExclusiveAccess(puVar2);
        bVar7 = *puVar2 == (*puVar2 & 0x7fffffff);
        if (bVar7) {
          *puVar2 = 0x7fffffff;
          in_r12 = 0;
        }
        if (!bVar7 || in_r12 != 0) {
          iVar5 = FUN_0ca67ffc();
          if (-1 < iVar5) {
            return iVar5;
          }
          *(int *)(iVar3 + 0x24) = *(int *)(iVar3 + 0x24) + 1;
          return iVar5;
        }
      }
      return 0;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccfc984,0x24e,0,uVar4,param_4,unaff_r4,unaff_r7,in_lr);
  }
  uVar1 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
  *(undefined2 *)((int)unaff_r4 + 2) = uVar1;
  puVar8 = (undefined4 *)(extraout_r1 + 8);
  *puVar8 = 0;
  uVar4 = uRam0000000b & 0x7fffffff;
  if (uVar4 == 0x7fffffff) {
    uVar4 = 0xffffffff;
  }
  uVar6 = *(uint *)(iRam200b8060 + 0x34);
  if (uVar6 == uVar4) {
    *puVar8 = uRam0000001b;
    uRam0000001b = 0;
    ExclusiveAccess(0xb);
    bVar7 = uRam0000000b == (uRam0000000b & 0x7fffffff);
    if (bVar7) {
      uRam0000000b = 0x7fffffff;
      uVar6 = 0;
    }
    if (!bVar7 || uVar6 != 0) {
      iVar5 = FUN_0ca67ffc();
      if (-1 < iVar5) {
        return iVar5;
      }
      uRam0000001b = *puVar8;
      return iVar5;
    }
  }
  return 0;
}


