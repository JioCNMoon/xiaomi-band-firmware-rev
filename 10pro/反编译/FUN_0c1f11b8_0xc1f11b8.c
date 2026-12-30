// FUN_0c1f11b8 @ 0xc1f11b8  (thumb)

undefined8 FUN_0c1f11b8(void)

{
  int *extraout_r1;
  int *piVar1;
  int *extraout_r1_00;
  int *extraout_r1_01;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *unaff_r7;
  uint uVar7;
  undefined4 *puVar8;
  int unaff_r10;
  int *piVar9;
  bool bVar10;
  undefined8 uVar11;
  int *piStack0000000c;
  
  piStack0000000c = unaff_r7 + 4;
  unaff_r7[5] = 0;
  uVar11 = FUN_0c1e2318();
  *(undefined8 *)(unaff_r7 + 1) = uVar11;
  if ((int)((ulonglong)uVar11 >> 0x20) != 6) {
    iVar3 = unaff_r7[0x12];
    if (iVar3 < 1) {
      if (iVar3 == 0) {
        *unaff_r7 = 0;
        goto LAB_0c1f117e;
      }
      uVar11 = FUN_0c67ddb8(iVar3);
      uVar2 = (uint)((ulonglong)uVar11 >> 0x20);
      uVar7 = uVar2 & 0x7fffffff;
      if (uVar7 < 0x7ff00000 || 0x7ff00000 - uVar7 < (uint)((int)uVar11 == 0)) {
        piStack0000000c = (int *)(uVar2 + 0x8007fff4);
      }
      else {
        piStack0000000c = (int *)0xfffffff4;
      }
    }
    else {
      uVar7 = 0;
      iVar3 = 0;
      *unaff_r7 = unaff_r7[0x12] >> 0x1f;
      puVar8 = (undefined4 *)(unaff_r7[0x13] + -8);
      do {
        piVar6 = (int *)puVar8[2];
        piVar9 = (int *)puVar8[3];
        if (piVar9 < (int *)0xfffffff5) {
          uVar11 = FUN_0c1bea80();
          piVar1 = (int *)((ulonglong)uVar11 >> 0x20);
          iVar5 = (int)uVar11;
          if (iVar5 == 0) goto LAB_0c1f1162;
          piStack0000000c = piVar9;
          uVar11 = FUN_0c1c86a8();
          piVar1 = (int *)((ulonglong)uVar11 >> 0x20);
          unaff_r7[3] = (int)uVar11;
        }
        else {
          *piVar6 = *piVar6 + 1;
          uVar11 = FUN_0c1bea80();
          piVar1 = (int *)((ulonglong)uVar11 >> 0x20);
          iVar5 = (int)uVar11;
          if (iVar5 == 0) {
            iVar3 = *piVar6;
            *piVar6 = iVar3 + -1;
            if (0 < iVar3 + -1) goto LAB_0c1f1162;
            FUN_0c1b81e0(*(undefined4 *)(unaff_r10 + 0x10),piVar1,piVar6,piVar9);
            piVar1 = extraout_r1_01;
            if ((uint)unaff_r7[2] < 0xfffffff5) goto LAB_0c1f1174;
            goto LAB_0c1f1168;
          }
          piStack0000000c = piVar9;
          uVar11 = FUN_0c1c86a8();
          piVar1 = (int *)((ulonglong)uVar11 >> 0x20);
          iVar4 = *piVar6;
          unaff_r7[3] = (int)uVar11;
          *piVar6 = iVar4 + -1;
          if (iVar4 + -1 < 1) {
            FUN_0c1b81e0(*(undefined4 *)(unaff_r10 + 0x10),piVar1,piVar6,piVar9);
            piVar1 = extraout_r1;
          }
        }
        if (0xd3 < iVar5) {
          piVar1 = *(int **)(*(int *)(*(int *)(unaff_r10 + 0x10) + 0x38) + iVar5 * 4);
          iVar5 = *piVar1;
          *piVar1 = iVar5 + -1;
          if (iVar5 + -1 < 1) {
            FUN_0c1b3ab0();
            piVar1 = extraout_r1_00;
          }
        }
        if (unaff_r7[3] < 0) goto LAB_0c1f1162;
        bVar10 = 0xfffffffe < uVar7;
        uVar7 = uVar7 + 1;
        iVar3 = iVar3 + (uint)bVar10;
        puVar8 = puVar8 + 2;
      } while (*unaff_r7 != iVar3 || unaff_r7[0x12] != uVar7);
LAB_0c1f117e:
      piStack0000000c = (int *)*unaff_r7;
    }
    uVar11 = FUN_0c1df45c();
    piVar1 = (int *)((ulonglong)uVar11 >> 0x20);
    if (-1 < (int)uVar11) goto FUN_0c1f119e;
LAB_0c1f1162:
    if (0xfffffff4 < (uint)unaff_r7[2]) {
LAB_0c1f1168:
      piVar6 = (int *)unaff_r7[1];
      iVar3 = *piVar6;
      *piVar6 = iVar3 + -1;
      if (iVar3 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r10 + 0x10),piVar1,piVar6,unaff_r7[2]);
      }
    }
  }
LAB_0c1f1174:
  unaff_r7[1] = 0;
  unaff_r7[2] = 6;
FUN_0c1f119e:
  return *(undefined8 *)(unaff_r7 + 1);
}


