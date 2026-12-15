// FUN_0ca5ee20 @ 0xca5ee20  (thumb)

int FUN_0ca5ee20(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  int extraout_r1;
  uint uVar4;
  int unaff_r4;
  uint uVar5;
  undefined4 unaff_r7;
  int in_r12;
  undefined4 in_lr;
  bool bVar6;
  undefined4 *puVar7;
  
  FUN_0ca42594(0x200ee8fc);
  puVar7 = puRam20134174;
  *param_1 = 0;
  param_1[1] = puRam20134178;
  puVar1 = param_1;
  if (puVar7 != (undefined4 *)0x0) {
    *puRam20134178 = param_1;
    puVar1 = puRam20134174;
  }
  puRam20134174 = puVar1;
  uVar4 = uRam200ee8fc & 0x7fffffff;
  if (uVar4 == 0x7fffffff) {
    uVar4 = 0xffffffff;
  }
  puRam20134178 = param_1;
  if (*(uint *)(iRam200b8060 + 0x34) == uVar4) {
    unaff_r4 = 0x200ee8fc;
    if (iRam200ee90c != 0) {
      iRam200ee90c = iRam200ee90c + -1;
      if (iRam200ee90c == 0) {
        ExclusiveAccess(0x200ee8fc);
        bVar6 = uRam200ee8fc == (uRam200ee8fc & 0x7fffffff);
        if (bVar6) {
          uRam200ee8fc = 0x7fffffff;
          in_r12 = 0;
        }
        if (!bVar6 || in_r12 != 0) {
          iVar3 = FUN_0ca67ffc();
          if (-1 < iVar3) {
            return iVar3;
          }
          iRam200ee90c = iRam200ee90c + 1;
          return iVar3;
        }
      }
      return 0;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccfc984,0x24e,0,uVar4,param_4,unaff_r4,unaff_r7,in_lr);
  }
  uVar2 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
  *(undefined2 *)(unaff_r4 + 2) = uVar2;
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


