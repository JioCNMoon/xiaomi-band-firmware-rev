// FUN_0c255660 @ 0xc255660  (thumb)

undefined8
FUN_0c255660(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 *param_6)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  
  piVar8 = (int *)*param_6;
  if (param_4 != -1) goto LAB_0c255672;
  uVar10 = (uint)*(ushort *)(param_3 + 6);
  if (uVar10 == 0xd) {
LAB_0c2556aa:
    if (param_6[1] == -1) {
      uVar11 = FUN_0c223e3c(param_1,0x3d,param_3,0xffffffff,0x3d);
      iVar5 = (int)(uVar11 >> 0x20);
      piVar2 = (int *)uVar11;
      if (iVar5 != -1) {
        if ((iVar5 != 6) &&
           (FUN_0c22687c(param_1,0x2cbe2d80), uVar1 = extraout_r1, 0xfffffff4ffffffff < uVar11))
        goto LAB_0c2556e2;
        goto LAB_0c2556ec;
      }
      do {
        piVar9 = *(int **)(piVar8[4] + 0x2c);
        if (piVar9 == (int *)0x0) {
          if ((*(ushort *)((int)piVar8 + 6) == 0x29) ||
             (*(ushort *)((int)piVar8 + 6) == uRam20101550)) {
            *piVar8 = *piVar8 + 1;
            iVar4 = -1;
            uVar11 = CONCAT44(0xffffffff,piVar8);
            goto LAB_0c2557a6;
          }
          iVar5 = *piVar2;
          *piVar2 = iVar5 + -1;
          if (iVar5 + -1 < 1) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),0xffffffff,piVar2,0xffffffff);
          }
          goto LAB_0c255672;
        }
        piVar8 = piVar9;
      } while (piVar2 != piVar9);
      iVar5 = 1;
      iVar4 = -1;
LAB_0c255752:
      iVar6 = *piVar2;
      *piVar2 = iVar6 + -1;
      if (iVar6 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar4,piVar2,0xffffffff);
      }
LAB_0c255746:
      if (iVar5 != 0) {
LAB_0c25574a:
        uVar1 = 1;
        uVar3 = 1;
        goto LAB_0c255676;
      }
    }
  }
  else if (uVar10 == 0x29) {
    if (*(char *)(*(int *)(param_3 + 0x20) + 0x10) != '\0') goto LAB_0c2556aa;
  }
  else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar10 * 0x18 + 0x10) != 0) {
    if (uVar10 != 0xe) goto LAB_0c2556aa;
    iVar5 = FUN_0c25543c(param_1,0xffffffff,piVar8,param_6[1],**(undefined4 **)(param_3 + 0x20),
                         (*(undefined4 **)(param_3 + 0x20))[1]);
    if (iVar5 < 0) goto LAB_0c2556ec;
    goto LAB_0c255746;
  }
LAB_0c255672:
  uVar1 = 0;
  uVar3 = 1;
LAB_0c255676:
  return CONCAT44(uVar3,uVar1);
  while( true ) {
    uVar13 = FUN_0c22c420(param_1);
    iVar4 = (int)((ulonglong)uVar13 >> 0x20);
    if ((int)uVar13 != 0) break;
LAB_0c2557a6:
    do {
      uVar1 = (undefined4)(uVar11 >> 0x20);
      piVar8 = (int *)uVar11;
      uVar12 = FUN_0c254a28(param_1,iVar4,piVar8,uVar1);
      iVar6 = (int)(uVar12 >> 0x20);
      iVar4 = iVar6;
      if ((0xfffffff4ffffffff < uVar11) && (iVar7 = *piVar8, *piVar8 = iVar7 + -1, iVar7 + -1 < 1))
      {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar6,piVar8,uVar1);
        iVar4 = extraout_r1_00;
      }
      if (iVar6 == 6) {
        iVar5 = *piVar2;
        *piVar2 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar4,piVar2,0xffffffff);
        }
        goto LAB_0c2556ec;
      }
      if (iVar6 == 2) {
        iVar5 = 0;
        goto LAB_0c255752;
      }
      if (piVar2 == (int *)uVar12) {
        FUN_0c214a60(param_1,iVar4,piVar2,iVar6);
        iVar5 = *piVar2;
        *piVar2 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1_02,piVar2,0xffffffff);
        }
        goto LAB_0c25574a;
      }
      iVar7 = *(int *)(param_1 + 0xd8) + -1;
      *(int *)(param_1 + 0xd8) = iVar7;
      uVar11 = uVar12;
    } while (0 < iVar7);
  }
  FUN_0c214a60(param_1,iVar4,(int *)uVar12,iVar6);
  uVar1 = extraout_r1_01;
LAB_0c2556e2:
  iVar4 = *piVar2;
  *piVar2 = iVar4 + -1;
  if (iVar4 + -1 < 1) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar1,piVar2,iVar5);
  }
LAB_0c2556ec:
  uVar1 = 0;
  uVar3 = 6;
  goto LAB_0c255676;
}


