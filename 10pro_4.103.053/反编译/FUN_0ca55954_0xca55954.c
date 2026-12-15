// FUN_0ca55954 @ 0xca55954  (thumb)

int FUN_0ca55954(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  uint *unaff_r4;
  uint *puVar11;
  undefined4 unaff_r7;
  int in_r12;
  undefined4 in_lr;
  bool bVar12;
  
  iVar3 = *(int *)(param_1 + 0x1c);
  uVar9 = *(uint *)(iVar3 + 8);
  uVar5 = param_2 - *(int *)(iVar3 + 0xc);
  if (*(uint *)(iVar3 + 0x44) <= uVar9) {
                    /* WARNING: Could not recover jumptable at 0x0ca55970. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar3 = (**(code **)(iVar3 + 0x1c))(*(undefined4 *)(iVar3 + 0x10));
    return iVar3;
  }
  puVar11 = (uint *)(iVar3 + 0x28);
  iVar2 = FUN_0ca42594(puVar11);
  if (iVar2 < 0) {
    return iVar2;
  }
  for (puVar8 = *(undefined4 **)(iVar3 + 0x3c); puVar8 != (undefined4 *)0x0;
      puVar8 = (undefined4 *)*puVar8) {
    uVar6 = puVar8[1];
    if ((uVar6 <= uVar5) && (uVar5 < (uint)puVar8[2])) {
      iVar2 = puVar8[4];
      puVar8[4] = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        puVar4 = *(undefined4 **)(iVar3 + 0x3c);
        if (puVar4 == (undefined4 *)0x0) goto LAB_0ca55936;
        if (puVar8 != puVar4) {
          puVar7 = (undefined4 *)*puVar4;
          goto joined_r0x0ca5590c;
        }
        *(undefined4 *)(iVar3 + 0x3c) = *puVar8;
        if (puVar8 == *(undefined4 **)(iVar3 + 0x40)) {
          *(undefined4 *)(iVar3 + 0x40) = 0;
          uVar6 = puVar8[1];
        }
        else {
          uVar6 = puVar8[1];
          *puVar8 = 0;
        }
        goto LAB_0ca55936;
      }
      break;
    }
  }
FUN_0ca42720:
  uVar5 = *puVar11 & 0x7fffffff;
  if (uVar5 == 0x7fffffff) {
    uVar5 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) == uVar5) {
    unaff_r4 = puVar11;
    if (*(int *)(iVar3 + 0x38) != 0) {
      iVar2 = *(int *)(iVar3 + 0x38) + -1;
      *(int *)(iVar3 + 0x38) = iVar2;
      if (iVar2 == 0) {
        ExclusiveAccess(puVar11);
        bVar12 = *puVar11 == (*puVar11 & 0x7fffffff);
        if (bVar12) {
          *puVar11 = 0x7fffffff;
          in_r12 = 0;
        }
        if (!bVar12 || in_r12 != 0) {
          iVar2 = FUN_0ca67ffc();
          if (-1 < iVar2) {
            return iVar2;
          }
          *(int *)(iVar3 + 0x38) = *(int *)(iVar3 + 0x38) + 1;
          return iVar2;
        }
      }
      return 0;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccfc984,0x24e,0,uVar5,uVar9,unaff_r4,unaff_r7,in_lr);
  }
  uVar1 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
  *(undefined2 *)((int)unaff_r4 + 2) = uVar1;
  puVar8 = (undefined4 *)(extraout_r1 + 8);
  *puVar8 = 0;
  uVar5 = uRam0000000b & 0x7fffffff;
  if (uVar5 == 0x7fffffff) {
    uVar5 = 0xffffffff;
  }
  uVar9 = *(uint *)(iRam200b8060 + 0x34);
  if (uVar9 == uVar5) {
    *puVar8 = uRam0000001b;
    uRam0000001b = 0;
    ExclusiveAccess(0xb);
    bVar12 = uRam0000000b == (uRam0000000b & 0x7fffffff);
    if (bVar12) {
      uRam0000000b = 0x7fffffff;
      uVar9 = 0;
    }
    if (!bVar12 || uVar9 != 0) {
      iVar3 = FUN_0ca67ffc();
      if (-1 < iVar3) {
        return iVar3;
      }
      uRam0000001b = *puVar8;
      return iVar3;
    }
  }
  return 0;
joined_r0x0ca5590c:
  if (puVar8 == puVar7) {
    if (*(int *)(iVar3 + 0x3c) != 0) {
      bVar12 = puVar8 == *(undefined4 **)(iVar3 + 0x40);
      if (bVar12) {
        uVar10 = 0;
      }
      else {
        uVar10 = *puVar8;
      }
      if (bVar12) {
        *(undefined4 **)(iVar3 + 0x40) = puVar4;
      }
      *puVar4 = uVar10;
      *puVar7 = 0;
      puVar7 = (undefined4 *)*puVar4;
      goto joined_r0x0ca55932;
    }
  }
  else {
joined_r0x0ca55932:
    if (puVar7 == (undefined4 *)0x0) goto LAB_0ca55934;
  }
  puVar4 = puVar7;
  puVar7 = (undefined4 *)*puVar7;
  goto joined_r0x0ca5590c;
LAB_0ca55934:
  uVar6 = puVar8[1];
LAB_0ca55936:
  (**(code **)(iVar3 + 0x1c))(*(undefined4 *)(iVar3 + 0x10),uVar6);
  goto FUN_0ca42720;
}


