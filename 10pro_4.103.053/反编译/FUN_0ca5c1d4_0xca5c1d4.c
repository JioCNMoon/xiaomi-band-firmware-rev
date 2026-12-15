// FUN_0ca5c1d4 @ 0xca5c1d4  (thumb)

int FUN_0ca5c1d4(int param_1)

{
  undefined2 uVar1;
  int extraout_r1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *unaff_r4;
  uint *puVar5;
  undefined4 unaff_r7;
  int in_r12;
  undefined4 in_lr;
  bool bVar6;
  undefined4 *puVar7;
  
  if (param_1 == 0) {
    return 0;
  }
  puVar5 = (uint *)(param_1 + 0x14);
  FUN_0ca42594(puVar5);
  uVar4 = *(uint *)(param_1 + 0x28);
  if ((int)(uVar4 << 0x1d) < 0) {
    uVar4 = uVar4 & 0xfffffffb;
    *(uint *)(param_1 + 0x28) = uVar4;
    FUN_0ca581ec(param_1,0x20000);
  }
  uVar3 = *puVar5 & 0x7fffffff;
  if (uVar3 == 0x7fffffff) {
    uVar3 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) == uVar3) {
    unaff_r4 = puVar5;
    if (*(int *)(param_1 + 0x24) != 0) {
      iVar2 = *(int *)(param_1 + 0x24) + -1;
      *(int *)(param_1 + 0x24) = iVar2;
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
          *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
          return iVar2;
        }
      }
      return 0;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccfc984,0x24e,0,uVar3,uVar4,unaff_r4,unaff_r7,in_lr);
  }
  uVar1 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
  *(undefined2 *)((int)unaff_r4 + 2) = uVar1;
  puVar7 = (undefined4 *)(extraout_r1 + 8);
  *puVar7 = 0;
  uVar4 = uRam0000000b & 0x7fffffff;
  if (uVar4 == 0x7fffffff) {
    uVar4 = 0xffffffff;
  }
  uVar3 = *(uint *)(iRam200b8060 + 0x34);
  if (uVar3 == uVar4) {
    *puVar7 = uRam0000001b;
    uRam0000001b = 0;
    ExclusiveAccess(0xb);
    bVar6 = uRam0000000b == (uRam0000000b & 0x7fffffff);
    if (bVar6) {
      uRam0000000b = 0x7fffffff;
      uVar3 = 0;
    }
    if (!bVar6 || uVar3 != 0) {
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


