// FUN_0c9eeb34 @ 0xc9eeb34  (thumb)

int FUN_0c9eeb34(byte *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int extraout_r1;
  uint uVar3;
  uint uVar4;
  uint *unaff_r4;
  uint *puVar5;
  undefined4 unaff_r7;
  int in_r12;
  undefined4 in_lr;
  bool bVar6;
  undefined4 *puVar7;
  
  puVar5 = (uint *)(param_1 + 0x34);
  FUN_0ca42594(puVar5);
  uVar3 = (uint)*param_1;
  if (uVar3 != 0) {
    do {
      iVar2 = FUN_0ca585ac(param_1 + 0x20,0);
    } while (iVar2 != 0);
  }
  uVar4 = *puVar5 & 0x7fffffff;
  if (uVar4 == 0x7fffffff) {
    uVar4 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) == uVar4) {
    unaff_r4 = puVar5;
    if (*(int *)(param_1 + 0x44) != 0) {
      iVar2 = *(int *)(param_1 + 0x44) + -1;
      *(int *)(param_1 + 0x44) = iVar2;
      if (iVar2 == 0) {
        ExclusiveAccess(puVar5);
        bVar6 = *puVar5 == (*puVar5 & 0x7fffffff);
        if (bVar6) {
          *puVar5 = 0x7fffffff;
          in_r12 = 0;
        }
        if (!bVar6 || in_r12 != 0) {
          iVar2 = FUN_0ca67ffc();
          if (-1 < iVar2) {
            return iVar2;
          }
          *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
          return iVar2;
        }
      }
      return 0;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccfc984,0x24e,0,uVar4,uVar3,unaff_r4,unaff_r7,in_lr);
  }
  uVar1 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
  *(undefined2 *)((int)unaff_r4 + 2) = uVar1;
  puVar7 = (undefined4 *)(extraout_r1 + 8);
  *puVar7 = 0;
  uVar3 = uRam0000000b & 0x7fffffff;
  if (uVar3 == 0x7fffffff) {
    uVar3 = 0xffffffff;
  }
  uVar4 = *(uint *)(iRam200b8060 + 0x34);
  if (uVar4 == uVar3) {
    *puVar7 = uRam0000001b;
    uRam0000001b = 0;
    ExclusiveAccess(0xb);
    bVar6 = uRam0000000b == (uRam0000000b & 0x7fffffff);
    if (bVar6) {
      uRam0000000b = 0x7fffffff;
      uVar4 = 0;
    }
    if (!bVar6 || uVar4 != 0) {
      iVar2 = FUN_0ca67ffc();
      if (-1 < iVar2) {
        return iVar2;
      }
      uRam0000001b = *puVar7;
      return iVar2;
    }
  }
  return 0;
}


