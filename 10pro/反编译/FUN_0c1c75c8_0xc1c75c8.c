// FUN_0c1c75c8 @ 0xc1c75c8  (thumb)

undefined4 FUN_0c1c75c8(int param_1,uint param_2)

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
  int unaff_r4;
  int *unaff_r5;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  uVar6 = *(uint *)(param_1 + 0x10);
  if ((int)param_2 < 0) {
    return 1;
  }
  if (param_2 < *(uint *)(uVar6 + 0x2c)) {
    unaff_r5 = *(int **)(*(int *)(uVar6 + 0x38) + param_2 * 4);
    if ((*(byte *)((int)unaff_r5 + 0xb) & 0xc0) != 0x40) {
      return 0;
    }
    uVar6 = unaff_r5[1] & 0x7fffffff;
    if (-1 < *(char *)((int)unaff_r5 + 7)) {
      piVar2 = unaff_r5 + 4;
      piVar3 = (int *)((int)piVar2 + uVar6);
      if (piVar3 <= piVar2) {
        return 0;
      }
      uVar5 = (uint)*(byte *)(unaff_r5 + 4);
      if (uVar5 == 0x2d) goto LAB_0c1c76ee;
      goto LAB_0c1c7610;
    }
    piVar3 = unaff_r5 + 4;
    piVar2 = (int *)((int)piVar3 + uVar6 * 2);
    if (piVar2 <= piVar3) {
      return 0;
    }
    uVar5 = (uint)*(ushort *)(unaff_r5 + 4);
    if (uVar5 == 0x2d) {
      uVar5 = (uint)*(ushort *)((int)unaff_r5 + 0x12);
      if (uVar5 == 0x30) goto LAB_0c1c76fa;
      piVar3 = (int *)((int)unaff_r5 + 0x12);
    }
    if (uVar5 - 0x30 < 10) goto LAB_0c1c762e;
    uStack_30 = uRam2cce9ec8;
    uStack_2c = uRam2cce9ecc;
    uStack_28 = uRam2cce9ed0;
    uStack_24 = (undefined2)uRam2cce9ed4;
    if (uVar5 != 0x49) {
      return 0;
    }
    if ((int)piVar2 - (int)piVar3 != 0x10) {
      return 0;
    }
    iVar1 = FUN_0c130b48((int)piVar3 + 2,&uStack_30,0xe);
  }
  else {
    FUN_0c124180(0x2cb3a3ec,0xce8,0);
    piVar3 = extraout_r1;
    param_1 = unaff_r4;
LAB_0c1c76ee:
    uVar5 = (uint)*(byte *)((int)unaff_r5 + 0x11);
    if (uVar5 == 0x30) {
LAB_0c1c76fa:
      if (uVar6 == 2) {
        return 1;
      }
      goto LAB_0c1c762e;
    }
    piVar2 = (int *)((int)unaff_r5 + 0x11);
LAB_0c1c7610:
    if (uVar5 - 0x30 < 10) goto LAB_0c1c762e;
    if (uVar5 != 0x49) {
      return 0;
    }
    if ((int)piVar3 - (int)piVar2 != 8) {
      return 0;
    }
    iVar1 = FUN_0c130b48((int)piVar2 + 1,0x2cb3accc,7);
  }
  if (iVar1 != 0) {
    return 0;
  }
LAB_0c1c762e:
  iVar1 = *unaff_r5;
  *unaff_r5 = iVar1 + 1;
  uVar9 = FUN_0c1c4fdc(param_1,iVar1 + 1,unaff_r5,0xfffffff9);
  iVar1 = (int)(uVar9 >> 0x20);
  piVar3 = (int *)uVar9;
  if (iVar1 != 6) {
    uVar10 = FUN_0c1bdc28(param_1,iVar1,piVar3,iVar1,0);
    iVar8 = (int)(uVar10 >> 0x20);
    piVar2 = (int *)uVar10;
    if (iVar8 != 6) {
      uVar11 = FUN_0c1b53fc(unaff_r5,piVar2);
      uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
      if ((0xfffffff4ffffffff < uVar10) && (iVar7 = *piVar2, *piVar2 = iVar7 + -1, iVar7 + -1 < 1))
      {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,piVar2,iVar8);
        uVar4 = extraout_r1_00;
      }
      if ((int)uVar11 == 0) {
        if (iVar1 != 3) {
          if ((0xfffffff4ffffffff < uVar9) &&
             (iVar8 = *piVar3, *piVar3 = iVar8 + -1, iVar8 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,piVar3,iVar1);
          }
          return 1;
        }
      }
      else if ((0xfffffff4ffffffff < uVar9) &&
              (iVar8 = *piVar3, *piVar3 = iVar8 + -1, iVar8 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,piVar3,iVar1);
      }
      return 0;
    }
    if ((0xfffffff4ffffffff < uVar9) && (iVar8 = *piVar3, *piVar3 = iVar8 + -1, iVar8 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),6,piVar3,iVar1);
    }
  }
  return 0xffffffff;
}


