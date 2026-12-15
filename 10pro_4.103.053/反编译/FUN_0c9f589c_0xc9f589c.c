// FUN_0c9f589c @ 0xc9f589c  (thumb)

int FUN_0c9f589c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined2 uVar2;
  int extraout_r1;
  int iVar3;
  uint uVar4;
  uint *unaff_r4;
  int *piVar5;
  uint uVar6;
  undefined4 unaff_r7;
  uint *puVar7;
  int in_r12;
  undefined4 in_lr;
  bool bVar8;
  undefined4 *puVar9;
  
  puVar7 = (uint *)(param_1 + 0x58);
  FUN_0ca42594(puVar7);
  *(undefined4 *)(param_1 + 0x14) = param_2;
  piVar1 = (int *)(param_1 + 0x6c);
  for (piVar5 = (int *)*piVar1; piVar5 != piVar1; piVar5 = (int *)*piVar5) {
    while( true ) {
      param_4 = (uint)*(byte *)(piVar5 + 3) << 0x1f;
      if (-1 < param_4) break;
      *(undefined1 *)((int)piVar5 + 0xd) = 1;
      FUN_0ca28594(piVar5 + 2,1,2);
      piVar5 = (int *)*piVar5;
      if (piVar5 == piVar1) goto FUN_0ca42720;
    }
  }
FUN_0ca42720:
  uVar4 = *puVar7 & 0x7fffffff;
  if (uVar4 == 0x7fffffff) {
    uVar4 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) == uVar4) {
    unaff_r4 = puVar7;
    if (*(int *)(param_1 + 0x68) != 0) {
      iVar3 = *(int *)(param_1 + 0x68) + -1;
      *(int *)(param_1 + 0x68) = iVar3;
      if (iVar3 == 0) {
        ExclusiveAccess(puVar7);
        bVar8 = *puVar7 == (*puVar7 & 0x7fffffff);
        if (bVar8) {
          *puVar7 = 0x7fffffff;
          in_r12 = 0;
        }
        if (!bVar8 || in_r12 != 0) {
          iVar3 = FUN_0ca67ffc();
          if (-1 < iVar3) {
            return iVar3;
          }
          *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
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
  *(undefined2 *)((int)unaff_r4 + 2) = uVar2;
  puVar9 = (undefined4 *)(extraout_r1 + 8);
  *puVar9 = 0;
  uVar4 = uRam0000000b & 0x7fffffff;
  if (uVar4 == 0x7fffffff) {
    uVar4 = 0xffffffff;
  }
  uVar6 = *(uint *)(iRam200b8060 + 0x34);
  if (uVar6 == uVar4) {
    *puVar9 = uRam0000001b;
    uRam0000001b = 0;
    ExclusiveAccess(0xb);
    bVar8 = uRam0000000b == (uRam0000000b & 0x7fffffff);
    if (bVar8) {
      uRam0000000b = 0x7fffffff;
      uVar6 = 0;
    }
    if (!bVar8 || uVar6 != 0) {
      iVar3 = FUN_0ca67ffc();
      if (-1 < iVar3) {
        return iVar3;
      }
      uRam0000001b = *puVar9;
      return iVar3;
    }
  }
  return 0;
}


