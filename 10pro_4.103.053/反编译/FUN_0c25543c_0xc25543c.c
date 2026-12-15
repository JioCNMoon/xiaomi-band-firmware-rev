// FUN_0c25543c @ 0xc25543c  (thumb)

undefined4
FUN_0c25543c(int param_1,undefined4 param_2,int *param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  int *extraout_r1;
  int *piVar2;
  undefined4 extraout_r1_00;
  int *extraout_r1_01;
  int *extraout_r1_02;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  undefined4 uVar13;
  int *piStack_30;
  int iStack_2c;
  
  piStack_30 = param_3;
  iStack_2c = param_4;
  if (param_6 != -1) goto LAB_0c2555b0;
  uVar13 = 0;
  iVar4 = param_5;
  uVar10 = FUN_0c223e3c(param_1,0xd0,param_5,0xffffffff,0xd0);
  piVar5 = piStack_30;
  iVar7 = (int)(uVar10 >> 0x20);
  piVar1 = (int *)uVar10;
  if (iVar7 == 6) {
    return 0xffffffff;
  }
  if (1 < iVar7 - 2U) {
    uVar11 = FUN_0c21b9d8(param_1,1,piVar1,iVar7,param_5,0xffffffff,0,3,1,&piStack_30,2);
    uVar9 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar13 = uVar9;
    if ((0xfffffff4ffffffff < uVar10) && (iVar4 = *piVar1, *piVar1 = iVar4 + -1, iVar4 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar9,piVar1,iVar7);
      uVar13 = extraout_r1_00;
    }
    uVar13 = FUN_0c215e58(param_1,uVar13,(int)uVar11,uVar9);
    return uVar13;
  }
  uVar3 = (uint)*(ushort *)(param_5 + 6);
  if (uVar3 != 0xd) {
    if (uVar3 == 0x29) {
      if (*(char *)(*(int *)(param_5 + 0x20) + 0x10) == '\0') goto LAB_0c2555b0;
    }
    else {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar3 * 0x18 + 0x10) == 0) {
LAB_0c2555b0:
        FUN_0c22687c(param_1,0x2cbe2d5c);
        return 0xffffffff;
      }
      if (uVar3 == 0xe) {
        uVar13 = FUN_0c25543c(param_1,uVar3 * 3,piStack_30,iStack_2c,
                              **(undefined4 **)(param_5 + 0x20),
                              (*(undefined4 **)(param_5 + 0x20))[1],iVar4,param_6,uVar13);
        return uVar13;
      }
    }
  }
  if (iStack_2c != -1) {
    return 0;
  }
  uVar10 = FUN_0c223e3c(param_1,0x3d,param_5,0xffffffff,0x3d);
  iVar4 = (int)(uVar10 >> 0x20);
  piVar1 = (int *)uVar10;
  uVar13 = 0xffffffff;
  if (iVar4 == -1) {
    do {
      piVar2 = (int *)piVar5[4];
      piVar6 = (int *)piVar2[0xb];
      if (piVar6 == (int *)0x0) {
        if (((int *)(uint)*(ushort *)((int)piVar5 + 6) != (int *)0x29) &&
           (piVar2 = piRam20101550, (int *)(uint)*(ushort *)((int)piVar5 + 6) != piRam20101550)) {
          uVar13 = 0;
          goto LAB_0c25558e;
        }
        *piVar5 = *piVar5 + 1;
        uVar10 = CONCAT44(0xffffffff,piVar5);
        goto LAB_0c2555f0;
      }
      piVar5 = piVar6;
    } while (piVar1 != piVar6);
    uVar13 = 1;
  }
  else {
    if (iVar4 == 6) {
      return 0xffffffff;
    }
    FUN_0c22687c(param_1,0x2cbe2d80);
    piVar2 = extraout_r1;
    if (uVar10 < 0xfffffff500000000) {
      return 0xffffffff;
    }
  }
  goto LAB_0c25558e;
  while( true ) {
    if (piVar1 == piVar2) {
      FUN_0c214a60(param_1,piVar2,piVar1,iVar7);
      uVar13 = 1;
      piVar2 = extraout_r1_02;
      goto LAB_0c25558e;
    }
    iVar8 = *(int *)(param_1 + 0xd8) + -1;
    *(int *)(param_1 + 0xd8) = iVar8;
    uVar10 = uVar12;
    if ((iVar8 < 1) && (iVar8 = FUN_0c22c420(param_1), iVar8 != 0)) break;
LAB_0c2555f0:
    uVar9 = (undefined4)(uVar10 >> 0x20);
    piVar5 = (int *)uVar10;
    uVar12 = FUN_0c254a28(param_1,piVar2,piVar5,uVar9);
    iVar7 = (int)(uVar12 >> 0x20);
    piVar2 = (int *)uVar12;
    if ((0xfffffff4ffffffff < uVar10) && (iVar8 = *piVar5, *piVar5 = iVar8 + -1, iVar8 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar2,piVar5,uVar9);
    }
    if (iVar7 == 6) goto LAB_0c25558e;
    if (iVar7 == 2) {
      uVar13 = 0;
      goto LAB_0c25558e;
    }
  }
  FUN_0c214a60(param_1,piVar2,piVar2,iVar7);
  uVar13 = 0xffffffff;
  piVar2 = extraout_r1_01;
LAB_0c25558e:
  iVar7 = *piVar1;
  *piVar1 = iVar7 + -1;
  if (iVar7 + -1 < 1) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar2,piVar1,iVar4);
    return uVar13;
  }
  return uVar13;
}


