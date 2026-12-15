// FUN_0ca3f978 @ 0xca3f978  (thumb)

int FUN_0ca3f978(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  int extraout_r1;
  undefined4 uVar3;
  uint uVar4;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  uint uVar5;
  int in_r12;
  bool bVar6;
  undefined4 *puVar7;
  undefined8 extraout_d2;
  undefined8 uVar8;
  
  if ((param_1 == (undefined4 *)0x0) || (unaff_r5 = param_2, param_2 == (undefined4 *)0x0)) {
    uVar3 = 0;
    iVar2 = FUN_0ca3dfe4(0x2ccfc634,0x5b);
    uVar8 = VectorShiftRight(extraout_d2,8);
    VectorShiftRight(uVar8,0xc);
    *unaff_r6 = uVar3;
    unaff_r6[1] = unaff_r4;
    unaff_r6[2] = unaff_r5;
    if (*(int *)(iVar2 + 100) != 0) {
      FUN_0ca57f88();
      *(undefined4 *)(iVar2 + 100) = 0;
    }
    if (*(int *)(iVar2 + 0x60) != 0) {
      FUN_0ca57f88();
      *(undefined4 *)(iVar2 + 0x60) = 0;
    }
    if (*(int *)(iVar2 + 0x6c) != 0) {
      FUN_0ca57f88();
      *(undefined4 *)(iVar2 + 0x6c) = 0;
      *(undefined2 *)(iVar2 + 0x98) = 0;
    }
    if (-1 < *(int *)(iVar2 + 0x9c)) {
      FUN_0ca2661c();
      *(undefined4 *)(iVar2 + 0x9c) = 0xffffffff;
    }
    return 0;
  }
  FUN_0ca3f478();
  uVar3 = uRam2012ff94;
  *param_1 = uRam2012ff98;
  *param_2 = uVar3;
  uVar4 = uRam200ee698 & 0x7fffffff;
  if (uVar4 == 0x7fffffff) {
    uVar4 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) == uVar4) {
    unaff_r4 = 0x200ee698;
    if (iRam200ee6a8 != 0) {
      iRam200ee6a8 = iRam200ee6a8 + -1;
      if (iRam200ee6a8 == 0) {
        ExclusiveAccess(0x200ee698);
        bVar6 = uRam200ee698 == (uRam200ee698 & 0x7fffffff);
        if (bVar6) {
          uRam200ee698 = 0x7fffffff;
          in_r12 = 0;
        }
        if (!bVar6 || in_r12 != 0) {
          iVar2 = FUN_0ca67ffc();
          if (-1 < iVar2) {
            return iVar2;
          }
          iRam200ee6a8 = iRam200ee6a8 + 1;
          return iVar2;
        }
      }
      return 0;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccfc984,0x24e,0);
  }
  uVar1 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
  *(undefined2 *)(unaff_r4 + 2) = uVar1;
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


