// FUN_0c233e70 @ 0xc233e70  (thumb)

undefined8 FUN_0c233e70(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  int unaff_r6;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  int *in_stack_00000004;
  undefined4 uVar13;
  undefined1 auStack_c8 [8];
  int iStack_c0;
  undefined1 *puStack_bc;
  undefined1 auStack_a0 [68];
  int iStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [64];
  
  iVar3 = *(int *)(param_1 + 0x10);
  iVar7 = *in_stack_00000004;
  if ((in_stack_00000004[1] + 0xbU < 0x12) && (in_stack_00000004[1] == -1)) {
    if (*(ushort *)(iVar7 + 6) == 0x29) {
      if (*(char *)(*(int *)(iVar7 + 0x20) + 0x10) == '\0') {
        iVar4 = 0x3d8;
      }
      else {
        iVar4 = 0x138;
      }
    }
    else {
      iVar4 = (uint)*(ushort *)(iVar7 + 6) * 0x18;
    }
    uVar6 = *(uint *)(*(int *)(iVar3 + 0x44) + iVar4 + 4);
    if ((int)uVar6 < 0) {
      FUN_0ca46938(auStack_50,0x40,0x2cca9584,uVar6 & 0x7fffffff);
      uVar10 = func_0x0c5975d8(auStack_50);
      uVar11 = FUN_0c2310e4(param_1,auStack_50,uVar10);
      return uVar11;
    }
  }
  else {
    uVar6 = 0x31;
  }
  if (uVar6 < *(uint *)(iVar3 + 0x2c)) {
    piVar1 = *(int **)(*(int *)(iVar3 + 0x38) + uVar6 * 4);
    if (((*(byte *)((int)piVar1 + 0xb) & 0xc0) != 0x40) && (piVar1[1] == -0x80000000)) {
      piVar1 = *(int **)(*(int *)(iVar3 + 0x38) + 0xc4);
    }
    *piVar1 = *piVar1 + 1;
    return CONCAT44(0xfffffff9,piVar1);
  }
  uVar10 = 0xc233f19;
  lVar12 = FUN_0ca3dfe4(0x2cbe1774,0xc81,0);
  uVar6 = (uint)((ulonglong)lVar12 >> 0x20);
  iVar3 = unaff_r6 >> 0x1d;
  iStack_5c = iVar3;
  uStack_54 = uVar10;
  if (lVar12 < 0) {
    puStack_58 = auStack_50;
    FUN_0ca46938(auStack_a0,0x40,0x2cca9584,uVar6 & 0x7fffffff);
    uVar10 = func_0x0c5975d8(auStack_a0);
    uVar11 = FUN_0c2310e4((int)lVar12,auStack_a0,uVar10);
    return uVar11;
  }
  iVar4 = *(int *)((int)lVar12 + 0x10);
  if (uVar6 < *(uint *)(iVar4 + 0x2c)) {
    piVar1 = *(int **)(*(int *)(iVar4 + 0x38) + uVar6 * 4);
    if ((*(byte *)((int)piVar1 + 0xb) & 0xc0) == 0x40) {
      uVar10 = 0xfffffff9;
    }
    else {
      uVar10 = 0xfffffff8;
    }
    *piVar1 = *piVar1 + 1;
    return CONCAT44(uVar10,piVar1);
  }
  uVar10 = 0;
  puStack_58 = auStack_50;
  iVar4 = FUN_0ca3dfe4(0x2cbe1774,0xc81);
  if (uVar6 != 0xffffffff) {
    puStack_bc = &stack0xffffff58;
    uVar11 = FUN_0c226198(iVar4,4,0x2cbe2f54);
    return uVar11;
  }
  uVar13 = 0x70;
  iStack_c0 = iVar3;
  puStack_bc = (undefined1 *)iVar7;
  uVar11 = FUN_0c223e3c();
  uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
  iVar3 = FUN_0c215e58(iVar4,uVar2,(int)uVar11,uVar2,uVar13);
  if (iVar3 < 0) {
    return 0x600000000;
  }
  if (iVar3 == 0) {
    puVar9 = auStack_c8;
  }
  else {
    puVar9 = auStack_c8 + 1;
    auStack_c8[0] = 0x67;
  }
  uVar2 = func_0x0c5975d8(0x2cbe2830);
  iVar3 = FUN_0c210f7c(*(undefined4 *)(iVar4 + 0x10),0x2cbe2830,uVar2);
  if (iVar3 == 0) {
    uVar11 = FUN_0c2310e4(iVar4,0x2cbe2830,uVar2);
    if ((int)((ulonglong)uVar11 >> 0x20) != 6) {
      iVar3 = FUN_0c213f98(*(undefined4 *)(iVar4 + 0x10),(int)uVar11);
      goto LAB_0c234008;
    }
    uVar11 = FUN_0c223e3c(iVar4,6,uVar10,0xffffffff,0);
  }
  else {
LAB_0c234008:
    uVar11 = FUN_0c223e3c(iVar4,0,uVar10,0xffffffff,iVar3);
    uVar2 = (undefined4)uVar11;
    if (0xd3 < iVar3) {
      iVar7 = *(int *)(iVar4 + 0x10);
      piVar1 = *(int **)(*(int *)(iVar7 + 0x38) + iVar3 * 4);
      iVar3 = *piVar1 + -1;
      uVar11 = CONCAT44(iVar3,uVar2);
      *piVar1 = iVar3;
      if (iVar3 < 1) {
        FUN_0c210220(iVar7,piVar1);
        uVar11 = CONCAT44(extraout_r1,uVar2);
      }
    }
  }
  iVar3 = FUN_0c215e58(iVar4,(int)((ulonglong)uVar11 >> 0x20),(int)uVar11);
  if (iVar3 < 0) {
    return 0x600000000;
  }
  puVar8 = puVar9;
  if (iVar3 != 0) {
    puVar8 = puVar9 + 1;
    *puVar9 = 0x69;
  }
  uVar2 = func_0x0c5975d8(0x2cbe283c);
  iVar3 = FUN_0c210f7c(*(undefined4 *)(iVar4 + 0x10),0x2cbe283c,uVar2);
  if (iVar3 == 0) {
    uVar11 = FUN_0c2310e4(iVar4,0x2cbe283c,uVar2);
    if ((int)((ulonglong)uVar11 >> 0x20) == 6) {
      uVar11 = FUN_0c223e3c(iVar4,6,uVar10,0xffffffff,0);
      goto LAB_0c234094;
    }
    iVar3 = FUN_0c213f98(*(undefined4 *)(iVar4 + 0x10),(int)uVar11);
  }
  uVar11 = FUN_0c223e3c(iVar4,0,uVar10,0xffffffff,iVar3);
  uVar2 = (undefined4)uVar11;
  if (0xd3 < iVar3) {
    iVar7 = *(int *)(iVar4 + 0x10);
    piVar1 = *(int **)(*(int *)(iVar7 + 0x38) + iVar3 * 4);
    iVar3 = *piVar1 + -1;
    uVar11 = CONCAT44(iVar3,uVar2);
    *piVar1 = iVar3;
    if (iVar3 < 1) {
      FUN_0c210220(iVar7,piVar1);
      uVar11 = CONCAT44(extraout_r1_00,uVar2);
    }
  }
LAB_0c234094:
  uVar11 = FUN_0c215e58(iVar4,(int)((ulonglong)uVar11 >> 0x20),(int)uVar11);
  if (-1 < (int)uVar11) {
    puVar9 = puVar8;
    if ((int)uVar11 != 0) {
      puVar9 = puVar8 + 1;
      *puVar8 = 0x6d;
    }
    uVar11 = FUN_0c23303c(iVar4,(int)((ulonglong)uVar11 >> 0x20),uVar10,0xffffffff,0x2cbe2848);
    iVar3 = FUN_0c215e58(iVar4,(int)((ulonglong)uVar11 >> 0x20),(int)uVar11);
    if (-1 < iVar3) {
      puVar8 = puVar9;
      if (iVar3 != 0) {
        puVar8 = puVar9 + 1;
        *puVar9 = 0x73;
      }
      uVar11 = FUN_0c223e3c(iVar4,0x71,uVar10,0xffffffff,0x71);
      iVar3 = FUN_0c215e58(iVar4,(int)((ulonglong)uVar11 >> 0x20),(int)uVar11);
      if (-1 < iVar3) {
        puVar9 = puVar8;
        if (iVar3 != 0) {
          puVar9 = puVar8 + 1;
          *puVar8 = 0x75;
        }
        uVar11 = FUN_0c23303c(iVar4,0x2cbe2850,uVar10,0xffffffff,0x2cbe2850);
        uVar10 = (undefined4)((ulonglong)uVar11 >> 0x20);
        iVar3 = FUN_0c215e58(iVar4,uVar10,(int)uVar11);
        uVar5 = (undefined1)uVar10;
        if (-1 < iVar3) {
          if (iVar3 != 0) {
            uVar5 = 0x79;
          }
          puVar8 = puVar9;
          if (iVar3 != 0) {
            puVar8 = puVar9 + 1;
            *puVar9 = uVar5;
          }
          uVar11 = FUN_0c2310e4(iVar4,auStack_c8,(int)puVar8 - (int)auStack_c8);
          return uVar11;
        }
      }
    }
  }
  return 0x600000000;
}


