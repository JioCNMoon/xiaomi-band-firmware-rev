// FUN_0ca558bc @ 0xca558bc  (thumb)

int FUN_0ca558bc(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int extraout_r1;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint *unaff_r4;
  undefined4 uVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 unaff_r7;
  int in_r12;
  undefined4 in_lr;
  bool bVar10;
  
  puVar9 = (uint *)(param_1 + 0x28);
  iVar2 = FUN_0ca42594(puVar9);
  if (iVar2 < 0) {
    return iVar2;
  }
  for (puVar6 = *(undefined4 **)(param_1 + 0x3c); puVar6 != (undefined4 *)0x0;
      puVar6 = (undefined4 *)*puVar6) {
    uVar4 = puVar6[1];
    if ((uVar4 <= param_2) && (param_2 < (uint)puVar6[2])) {
      iVar2 = puVar6[4];
      puVar6[4] = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        puVar3 = *(undefined4 **)(param_1 + 0x3c);
        if (puVar3 == (undefined4 *)0x0) goto LAB_0ca55936;
        if (puVar6 != puVar3) {
          puVar5 = (undefined4 *)*puVar3;
          goto joined_r0x0ca5590c;
        }
        *(undefined4 *)(param_1 + 0x3c) = *puVar6;
        if (puVar6 == *(undefined4 **)(param_1 + 0x40)) {
          *(undefined4 *)(param_1 + 0x40) = 0;
          uVar4 = puVar6[1];
        }
        else {
          uVar4 = puVar6[1];
          *puVar6 = 0;
        }
        goto LAB_0ca55936;
      }
      break;
    }
  }
FUN_0ca42720:
  uVar4 = *puVar9 & 0x7fffffff;
  if (uVar4 == 0x7fffffff) {
    uVar4 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) == uVar4) {
    unaff_r4 = puVar9;
    if (*(int *)(param_1 + 0x38) != 0) {
      iVar2 = *(int *)(param_1 + 0x38) + -1;
      *(int *)(param_1 + 0x38) = iVar2;
      if (iVar2 == 0) {
        ExclusiveAccess(puVar9);
        bVar10 = *puVar9 == (*puVar9 & 0x7fffffff);
        if (bVar10) {
          *puVar9 = 0x7fffffff;
          in_r12 = 0;
        }
        if (!bVar10 || in_r12 != 0) {
          iVar2 = FUN_0ca67ffc();
          if (-1 < iVar2) {
            return iVar2;
          }
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
          return iVar2;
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
  puVar6 = (undefined4 *)(extraout_r1 + 8);
  *puVar6 = 0;
  uVar4 = uRam0000000b & 0x7fffffff;
  if (uVar4 == 0x7fffffff) {
    uVar4 = 0xffffffff;
  }
  uVar8 = *(uint *)(iRam200b8060 + 0x34);
  if (uVar8 == uVar4) {
    *puVar6 = uRam0000001b;
    uRam0000001b = 0;
    ExclusiveAccess(0xb);
    bVar10 = uRam0000000b == (uRam0000000b & 0x7fffffff);
    if (bVar10) {
      uRam0000000b = 0x7fffffff;
      uVar8 = 0;
    }
    if (!bVar10 || uVar8 != 0) {
      iVar2 = FUN_0ca67ffc();
      if (-1 < iVar2) {
        return iVar2;
      }
      uRam0000001b = *puVar6;
      return iVar2;
    }
  }
  return 0;
joined_r0x0ca5590c:
  if (puVar6 == puVar5) {
    if (*(int *)(param_1 + 0x3c) != 0) {
      bVar10 = puVar6 == *(undefined4 **)(param_1 + 0x40);
      if (bVar10) {
        uVar7 = 0;
      }
      else {
        uVar7 = *puVar6;
      }
      if (bVar10) {
        *(undefined4 **)(param_1 + 0x40) = puVar3;
      }
      *puVar3 = uVar7;
      *puVar5 = 0;
      puVar5 = (undefined4 *)*puVar3;
      goto joined_r0x0ca55932;
    }
  }
  else {
joined_r0x0ca55932:
    if (puVar5 == (undefined4 *)0x0) goto LAB_0ca55934;
  }
  puVar3 = puVar5;
  puVar5 = (undefined4 *)*puVar5;
  goto joined_r0x0ca5590c;
LAB_0ca55934:
  uVar4 = puVar6[1];
LAB_0ca55936:
  (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x10),uVar4);
  goto FUN_0ca42720;
}


