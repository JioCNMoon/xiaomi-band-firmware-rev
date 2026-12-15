// FUN_0c223c64 @ 0xc223c64  (thumb)

undefined4 FUN_0c223c64(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int unaff_r4;
  int *unaff_r5;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  if ((int)param_2 < 0) {
    return 1;
  }
  if (param_2 < *(uint *)(*(int *)(param_1 + 0x10) + 0x2c)) {
    unaff_r5 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_2 * 4);
    if ((*(byte *)((int)unaff_r5 + 0xb) & 0xc0) != 0x40) {
      return 0;
    }
    uVar6 = unaff_r5[1] & 0x7fffffff;
    if (-1 < *(char *)((int)unaff_r5 + 7)) {
      piVar1 = unaff_r5 + 4;
      piVar3 = (int *)((int)piVar1 + uVar6);
      if (piVar3 <= piVar1) {
        return 0;
      }
      uVar5 = (uint)*(byte *)(unaff_r5 + 4);
      if (uVar5 == 0x2d) {
        uVar5 = (uint)*(byte *)((int)unaff_r5 + 0x11);
        if (uVar5 == 0x30) {
LAB_0c223cce:
          if (uVar6 == 2) {
            return 1;
          }
          goto LAB_0c223cd2;
        }
        goto LAB_0c223da8;
      }
      goto LAB_0c223cac;
    }
    piVar3 = unaff_r5 + 4;
    piVar1 = (int *)((int)piVar3 + uVar6 * 2);
    if (piVar1 <= piVar3) {
      return 0;
    }
    uVar5 = (uint)*(ushort *)(unaff_r5 + 4);
    if (uVar5 == 0x2d) {
      uVar5 = (uint)*(ushort *)((int)unaff_r5 + 0x12);
      if (uVar5 == 0x30) goto LAB_0c223cce;
      piVar3 = (int *)((int)unaff_r5 + 0x12);
    }
    if (uVar5 - 0x30 < 10) goto LAB_0c223cd2;
    uStack_30 = uRam2cd8ae80;
    uStack_2c = uRam2cd8ae84;
    uStack_28 = uRam2cd8ae88;
    uStack_24 = (undefined2)uRam2cd8ae8c;
    if (uVar5 != 0x49) {
      return 0;
    }
    if ((int)piVar1 - (int)piVar3 != 0x10) {
      return 0;
    }
    iVar2 = FUN_0ca4ed90((int)piVar3 + 2,&uStack_30,0xe);
  }
  else {
    uVar5 = 0;
    FUN_0ca3dfe4(0x2cbe1774,0xcc3);
    piVar3 = extraout_r1;
    param_1 = unaff_r4;
LAB_0c223da8:
    piVar1 = (int *)((int)unaff_r5 + 0x11);
LAB_0c223cac:
    if (uVar5 - 0x30 < 10) goto LAB_0c223cd2;
    if (uVar5 != 0x49) {
      return 0;
    }
    if ((int)piVar3 - (int)piVar1 != 8) {
      return 0;
    }
    iVar2 = FUN_0ca4ed90((int)piVar1 + 1,0x2cbe2068,7);
  }
  if (iVar2 != 0) {
    return 0;
  }
LAB_0c223cd2:
  iVar2 = *unaff_r5;
  *unaff_r5 = iVar2 + 1;
  uVar9 = FUN_0c2217d4(param_1,iVar2 + 1,unaff_r5,0xfffffff9);
  iVar2 = (int)(uVar9 >> 0x20);
  piVar3 = (int *)uVar9;
  if (iVar2 != 6) {
    uVar10 = FUN_0c21a550(param_1,iVar2,piVar3,iVar2,0);
    iVar8 = (int)(uVar10 >> 0x20);
    piVar1 = (int *)uVar10;
    if (iVar8 != 6) {
      uVar11 = FUN_0c211a50(unaff_r5,piVar1);
      uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
      if ((0xfffffff4ffffffff < uVar10) && (iVar7 = *piVar1, *piVar1 = iVar7 + -1, iVar7 + -1 < 1))
      {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,piVar1,iVar8);
        uVar4 = extraout_r1_00;
      }
      if ((int)uVar11 == 0) {
        if (iVar2 != 3) {
          if ((0xfffffff4ffffffff < uVar9) &&
             (iVar8 = *piVar3, *piVar3 = iVar8 + -1, iVar8 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,piVar3,iVar2);
          }
          return 1;
        }
      }
      else if ((0xfffffff4ffffffff < uVar9) &&
              (iVar8 = *piVar3, *piVar3 = iVar8 + -1, iVar8 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,piVar3,iVar2);
      }
      return 0;
    }
    if ((0xfffffff4ffffffff < uVar9) && (iVar8 = *piVar3, *piVar3 = iVar8 + -1, iVar8 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),6,piVar3,iVar2);
    }
  }
  return 0xffffffff;
}


