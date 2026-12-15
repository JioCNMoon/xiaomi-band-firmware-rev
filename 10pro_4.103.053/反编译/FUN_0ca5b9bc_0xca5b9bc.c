// FUN_0ca5b9bc @ 0xca5b9bc  (thumb)

int FUN_0ca5b9bc(void)

{
  undefined2 uVar1;
  int iVar2;
  int extraout_r1;
  uint uVar3;
  undefined4 in_r3;
  int unaff_r4;
  uint uVar4;
  int in_r12;
  bool bVar5;
  undefined4 *puVar6;
  
  uVar3 = uRam200ee850 & 0x7fffffff;
  if (uVar3 == 0x7fffffff) {
    uVar3 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) == uVar3) {
    unaff_r4 = 0x200ee850;
    if (iRam200ee860 != 0) {
      iRam200ee860 = iRam200ee860 + -1;
      if (iRam200ee860 == 0) {
        ExclusiveAccess(0x200ee850);
        bVar5 = uRam200ee850 == (uRam200ee850 & 0x7fffffff);
        if (bVar5) {
          uRam200ee850 = 0x7fffffff;
          in_r12 = 0;
        }
        if (!bVar5 || in_r12 != 0) {
          iVar2 = FUN_0ca67ffc();
          if (-1 < iVar2) {
            return iVar2;
          }
          iRam200ee860 = iRam200ee860 + 1;
          return iVar2;
        }
      }
      return 0;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccfc984,0x24e,0,uVar3,in_r3);
  }
  uVar1 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
  *(undefined2 *)(unaff_r4 + 2) = uVar1;
  puVar6 = (undefined4 *)(extraout_r1 + 8);
  *puVar6 = 0;
  uVar3 = uRam0000000b & 0x7fffffff;
  if (uVar3 == 0x7fffffff) {
    uVar3 = 0xffffffff;
  }
  uVar4 = *(uint *)(iRam200b8060 + 0x34);
  if (uVar4 == uVar3) {
    *puVar6 = uRam0000001b;
    uRam0000001b = 0;
    ExclusiveAccess(0xb);
    bVar5 = uRam0000000b == (uRam0000000b & 0x7fffffff);
    if (bVar5) {
      uRam0000000b = 0x7fffffff;
      uVar4 = 0;
    }
    if (!bVar5 || uVar4 != 0) {
      iVar2 = FUN_0ca67ffc();
      if (-1 < iVar2) {
        return iVar2;
      }
      uRam0000001b = *puVar6;
      return iVar2;
    }
  }
  return 0;
}


