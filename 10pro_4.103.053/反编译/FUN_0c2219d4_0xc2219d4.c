// FUN_0c2219d4 @ 0xc2219d4  (thumb)

ulonglong FUN_0c2219d4(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int unaff_r5;
  int *unaff_r6;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  uVar6 = *(uint *)(param_1 + 0x10);
  if ((int)param_2 < 0) {
    return (ulonglong)(param_2 & 0x7fffffff);
  }
  if (param_2 < *(uint *)(uVar6 + 0x2c)) {
    unaff_r6 = *(int **)(*(int *)(uVar6 + 0x38) + param_2 * 4);
    if ((*(byte *)((int)unaff_r6 + 0xb) & 0xc0) != 0x40) {
      return 0x300000000;
    }
    uVar6 = unaff_r6[1] & 0x7fffffff;
    if (-1 < *(char *)((int)unaff_r6 + 7)) {
      piVar2 = unaff_r6 + 4;
      piVar3 = (int *)((int)piVar2 + uVar6);
      if (piVar3 <= piVar2) {
        return 0x300000000;
      }
      uVar5 = (uint)*(byte *)(unaff_r6 + 4);
      if (uVar5 == 0x2d) goto LAB_0c221b22;
      goto LAB_0c221a1c;
    }
    piVar3 = unaff_r6 + 4;
    piVar2 = (int *)((int)piVar3 + uVar6 * 2);
    if (piVar2 <= piVar3) {
      return 0x300000000;
    }
    uVar5 = (uint)*(ushort *)(unaff_r6 + 4);
    if (uVar5 == 0x2d) {
      uVar5 = (uint)*(ushort *)((int)unaff_r6 + 0x12);
      if (uVar5 == 0x30) goto LAB_0c221b2e;
      piVar3 = (int *)((int)unaff_r6 + 0x12);
    }
    if (uVar5 - 0x30 < 10) goto LAB_0c221a58;
    uStack_30 = uRam2cd8ae80;
    uStack_2c = uRam2cd8ae84;
    uStack_28 = uRam2cd8ae88;
    uStack_24 = (undefined2)uRam2cd8ae8c;
    if (uVar5 != 0x49) {
      return 0x300000000;
    }
    if ((int)piVar2 - (int)piVar3 != 0x10) {
      return 0x300000000;
    }
    iVar1 = FUN_0ca4ed90((int)piVar3 + 2,&uStack_30,0xe);
  }
  else {
    FUN_0ca3dfe4(0x2cbe1774,0xcc3,0);
    piVar3 = extraout_r1;
    param_1 = unaff_r5;
LAB_0c221b22:
    uVar5 = (uint)*(byte *)((int)unaff_r6 + 0x11);
    if (uVar5 == 0x30) {
LAB_0c221b2e:
      if (uVar6 == 2) {
        return 0x7fff400000000;
      }
      goto LAB_0c221a58;
    }
    piVar2 = (int *)((int)unaff_r6 + 0x11);
LAB_0c221a1c:
    if (uVar5 - 0x30 < 10) goto LAB_0c221a58;
    if (uVar5 != 0x49) {
      return 0x300000000;
    }
    if ((int)piVar3 - (int)piVar2 != 8) {
      return 0x300000000;
    }
    iVar1 = FUN_0ca4ed90((int)piVar2 + 1,0x2cbe2068,7);
  }
  if (iVar1 != 0) {
    return 0x300000000;
  }
LAB_0c221a58:
  iVar1 = *unaff_r6;
  *unaff_r6 = iVar1 + 1;
  uVar9 = FUN_0c2217d4(param_1,iVar1 + 1,unaff_r6,0xfffffff9);
  iVar1 = (int)(uVar9 >> 0x20);
  piVar3 = (int *)uVar9;
  if (iVar1 == 6) {
    return uVar9;
  }
  uVar10 = FUN_0c21a550(param_1,iVar1,piVar3,iVar1,0);
  iVar8 = (int)(uVar10 >> 0x20);
  piVar2 = (int *)uVar10;
  if (iVar8 != 6) {
    uVar11 = FUN_0c211a50(unaff_r6,piVar2);
    uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
    if ((0xfffffff4ffffffff < uVar10) && (iVar7 = *piVar2, *piVar2 = iVar7 + -1, iVar7 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,piVar2,iVar8);
      uVar4 = extraout_r1_00;
    }
    if ((int)uVar11 != 0) {
      if ((0xfffffff4ffffffff < uVar9) && (iVar8 = *piVar3, *piVar3 = iVar8 + -1, iVar8 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,piVar3,iVar1);
      }
      return 0x300000000;
    }
    return uVar9;
  }
  if ((0xfffffff4ffffffff < uVar9) && (iVar8 = *piVar3, *piVar3 = iVar8 + -1, iVar8 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),6,piVar3,iVar1);
  }
  return CONCAT44(6,piVar2);
}


