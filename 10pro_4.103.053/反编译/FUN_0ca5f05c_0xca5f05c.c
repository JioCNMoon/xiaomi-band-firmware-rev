// FUN_0ca5f05c @ 0xca5f05c  (thumb)

int FUN_0ca5f05c(int param_1)

{
  undefined2 uVar1;
  uint *puVar2;
  int extraout_r1;
  uint uVar3;
  int iVar4;
  uint *unaff_r4;
  int iVar5;
  uint uVar6;
  undefined4 unaff_r7;
  int in_r12;
  undefined4 in_lr;
  bool bVar7;
  undefined4 *puVar8;
  
  FUN_0ca42594(0x200ee8fc);
  iVar4 = 0;
  do {
    iVar4 = FUN_0ca5ebd4(iVar4);
    if (iVar4 == 0) {
      puVar2 = (uint *)0x200ee8fc;
      goto code_r0x0ca42720;
    }
  } while (iVar4 != param_1);
  iVar5 = *(int *)(iVar4 + 0x88);
  *(undefined1 *)(iVar4 + 0x68) = 1;
  puVar2 = (uint *)(iVar5 + 0x14);
  FUN_0ca42720(0x200ee8fc);
  FUN_0ca42594(puVar2);
  FUN_0ca5bf54(iVar5,0x10);
code_r0x0ca42720:
  uVar3 = *puVar2 & 0x7fffffff;
  if (uVar3 == 0x7fffffff) {
    uVar3 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) == uVar3) {
    unaff_r4 = puVar2;
    if (puVar2[4] != 0) {
      uVar3 = puVar2[4] - 1;
      puVar2[4] = uVar3;
      if (uVar3 == 0) {
        ExclusiveAccess(puVar2);
        bVar7 = *puVar2 == (*puVar2 & 0x7fffffff);
        if (bVar7) {
          *puVar2 = 0x7fffffff;
          in_r12 = 0;
        }
        if (!bVar7 || in_r12 != 0) {
          iVar4 = FUN_0ca67ffc();
          if (-1 < iVar4) {
            return iVar4;
          }
          puVar2[4] = puVar2[4] + 1;
          return iVar4;
        }
      }
      return 0;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccfc984,0x24e,0,uVar3,iVar4,unaff_r4,unaff_r7,in_lr);
  }
  uVar1 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
  *(undefined2 *)((int)unaff_r4 + 2) = uVar1;
  puVar8 = (undefined4 *)(extraout_r1 + 8);
  *puVar8 = 0;
  uVar3 = uRam0000000b & 0x7fffffff;
  if (uVar3 == 0x7fffffff) {
    uVar3 = 0xffffffff;
  }
  uVar6 = *(uint *)(iRam200b8060 + 0x34);
  if (uVar6 == uVar3) {
    *puVar8 = uRam0000001b;
    uRam0000001b = 0;
    ExclusiveAccess(0xb);
    bVar7 = uRam0000000b == (uRam0000000b & 0x7fffffff);
    if (bVar7) {
      uRam0000000b = 0x7fffffff;
      uVar6 = 0;
    }
    if (!bVar7 || uVar6 != 0) {
      iVar4 = FUN_0ca67ffc();
      if (-1 < iVar4) {
        return iVar4;
      }
      uRam0000001b = *puVar8;
      return iVar4;
    }
  }
  return 0;
}


