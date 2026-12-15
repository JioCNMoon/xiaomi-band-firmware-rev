// FUN_0c9f3ffc @ 0xc9f3ffc  (thumb)

int FUN_0c9f3ffc(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  uint *puVar2;
  int extraout_r1;
  int iVar3;
  uint uVar4;
  uint *unaff_r4;
  uint uVar5;
  int in_r12;
  bool bVar6;
  undefined4 *puVar7;
  
  if (param_1 == 0) {
    bVar6 = (bool)isCurrentModePrivileged();
    if (bVar6) {
      setBasePriority(param_2);
    }
    return 0;
  }
  param_1 = param_1 * 0x100;
  puVar2 = (uint *)(param_1 + 0x200ee3b4);
  uVar4 = *puVar2 & 0x7fffffff;
  if (uVar4 == 0x7fffffff) {
    uVar4 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) == uVar4) {
    unaff_r4 = puVar2;
    if (*(int *)(param_1 + 0x200ee3c4) != 0) {
      iVar3 = *(int *)(param_1 + 0x200ee3c4) + -1;
      *(int *)(param_1 + 0x200ee3c4) = iVar3;
      if (iVar3 == 0) {
        ExclusiveAccess(puVar2);
        bVar6 = *puVar2 == (*puVar2 & 0x7fffffff);
        if (bVar6) {
          *puVar2 = 0x7fffffff;
          in_r12 = 0;
        }
        if (!bVar6 || in_r12 != 0) {
          iVar3 = FUN_0ca67ffc();
          if (-1 < iVar3) {
            return iVar3;
          }
          *(int *)(param_1 + 0x200ee3c4) = *(int *)(param_1 + 0x200ee3c4) + 1;
          return iVar3;
        }
      }
      return 0;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccfc984,0x24e,0,uVar4,0x200ee3b4);
  }
  uVar1 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
  *(undefined2 *)((int)unaff_r4 + 2) = uVar1;
  puVar7 = (undefined4 *)(extraout_r1 + 8);
  *puVar7 = 0;
  uVar4 = uRam0000000b & 0x7fffffff;
  if (uVar4 == 0x7fffffff) {
    uVar4 = 0xffffffff;
  }
  uVar5 = *(uint *)(iRam200b8060 + 0x34);
  if (uVar5 == uVar4) {
    *puVar7 = uRam0000001b;
    uRam0000001b = 0;
    ExclusiveAccess(0xb);
    bVar6 = uRam0000000b == (uRam0000000b & 0x7fffffff);
    if (bVar6) {
      uRam0000000b = 0x7fffffff;
      uVar5 = 0;
    }
    if (!bVar6 || uVar5 != 0) {
      iVar3 = FUN_0ca67ffc();
      if (-1 < iVar3) {
        return iVar3;
      }
      uRam0000001b = *puVar7;
      return iVar3;
    }
  }
  return 0;
}


