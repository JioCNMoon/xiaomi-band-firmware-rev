// FUN_0c1f11d2 @ 0xc1f11d2  (thumb)

undefined8 FUN_0c1f11d2(void)

{
  int *extraout_r1;
  int *piVar1;
  int *extraout_r1_00;
  int *extraout_r1_01;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_r3;
  int *piVar5;
  int *unaff_r7;
  uint uVar6;
  undefined4 *puVar7;
  int unaff_r10;
  uint uVar8;
  bool bVar9;
  undefined8 uVar10;
  
  if (in_r3 != 6) {
    iVar2 = unaff_r7[0x12];
    if (iVar2 < 1) {
      if (iVar2 == 0) {
        *unaff_r7 = 0;
      }
      else {
        FUN_0c67ddb8(iVar2);
      }
    }
    else {
      uVar6 = 0;
      iVar2 = 0;
      *unaff_r7 = unaff_r7[0x12] >> 0x1f;
      puVar7 = (undefined4 *)(unaff_r7[0x13] + -8);
      do {
        piVar5 = (int *)puVar7[2];
        uVar8 = puVar7[3];
        if (uVar8 < 0xfffffff5) {
          uVar10 = FUN_0c1bea80();
          piVar1 = (int *)((ulonglong)uVar10 >> 0x20);
          iVar4 = (int)uVar10;
          if (iVar4 == 0) goto LAB_0c1f1162;
          uVar10 = FUN_0c1c86a8();
          piVar1 = (int *)((ulonglong)uVar10 >> 0x20);
          unaff_r7[3] = (int)uVar10;
        }
        else {
          *piVar5 = *piVar5 + 1;
          uVar10 = FUN_0c1bea80();
          piVar1 = (int *)((ulonglong)uVar10 >> 0x20);
          iVar4 = (int)uVar10;
          if (iVar4 == 0) {
            iVar2 = *piVar5;
            *piVar5 = iVar2 + -1;
            if (0 < iVar2 + -1) goto LAB_0c1f1162;
            FUN_0c1b81e0(*(undefined4 *)(unaff_r10 + 0x10),piVar1,piVar5,uVar8);
            piVar1 = extraout_r1_01;
            if ((uint)unaff_r7[2] < 0xfffffff5) goto LAB_0c1f1174;
            goto LAB_0c1f1168;
          }
          uVar10 = FUN_0c1c86a8();
          piVar1 = (int *)((ulonglong)uVar10 >> 0x20);
          iVar3 = *piVar5;
          unaff_r7[3] = (int)uVar10;
          *piVar5 = iVar3 + -1;
          if (iVar3 + -1 < 1) {
            FUN_0c1b81e0(*(undefined4 *)(unaff_r10 + 0x10),piVar1,piVar5,uVar8);
            piVar1 = extraout_r1;
          }
        }
        if (0xd3 < iVar4) {
          piVar1 = *(int **)(*(int *)(*(int *)(unaff_r10 + 0x10) + 0x38) + iVar4 * 4);
          iVar4 = *piVar1;
          *piVar1 = iVar4 + -1;
          if (iVar4 + -1 < 1) {
            FUN_0c1b3ab0();
            piVar1 = extraout_r1_00;
          }
        }
        if (unaff_r7[3] < 0) goto LAB_0c1f1162;
        bVar9 = 0xfffffffe < uVar6;
        uVar6 = uVar6 + 1;
        iVar2 = iVar2 + (uint)bVar9;
        puVar7 = puVar7 + 2;
      } while (*unaff_r7 != iVar2 || unaff_r7[0x12] != uVar6);
    }
    uVar10 = FUN_0c1df45c();
    piVar1 = (int *)((ulonglong)uVar10 >> 0x20);
    if (-1 < (int)uVar10) goto FUN_0c1f119e;
LAB_0c1f1162:
    if (0xfffffff4 < (uint)unaff_r7[2]) {
LAB_0c1f1168:
      piVar5 = (int *)unaff_r7[1];
      iVar2 = *piVar5;
      *piVar5 = iVar2 + -1;
      if (iVar2 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r10 + 0x10),piVar1,piVar5,unaff_r7[2]);
      }
    }
  }
LAB_0c1f1174:
  unaff_r7[1] = 0;
  unaff_r7[2] = 6;
FUN_0c1f119e:
  return *(undefined8 *)(unaff_r7 + 1);
}


