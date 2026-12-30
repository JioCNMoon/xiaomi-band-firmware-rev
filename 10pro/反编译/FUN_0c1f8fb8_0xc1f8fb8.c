// FUN_0c1f8fb8 @ 0xc1f8fb8  (thumb)

undefined8 FUN_0c1f8fb8(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_r4;
  int *unaff_r5;
  int *piVar8;
  int unaff_r6;
  int in_r12;
  char in_ZR;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined4 uStack00000000;
  
  if (in_ZR == '\0') {
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + in_r12 * 0x18 + 0x10) != 0) {
      if (in_r12 != 0xe) goto LAB_0c1f8fd2;
      uStack00000000 = **(undefined4 **)(param_3 + 0x20);
      iVar5 = FUN_0c1f8d64();
      if (iVar5 < 0) goto LAB_0c1f9014;
LAB_0c1f906e:
      if (iVar5 != 0) {
LAB_0c1f9072:
        uVar2 = 1;
        uVar3 = 1;
        goto LAB_0c1f8f9e;
      }
    }
  }
  else if (*(char *)(*(int *)(param_3 + 0x20) + 0x10) != '\0') {
LAB_0c1f8fd2:
    if (unaff_r6 == -1) {
      uStack00000000 = 0x3d;
      uVar9 = FUN_0c1c7794();
      iVar5 = (int)(uVar9 >> 0x20);
      piVar1 = (int *)uVar9;
      if (iVar5 == -1) {
        do {
          piVar8 = *(int **)(unaff_r5[4] + 0x2c);
          if (piVar8 == (int *)0x0) {
            if ((*(ushort *)((int)unaff_r5 + 6) == 0x29) ||
               (*(ushort *)((int)unaff_r5 + 6) == uRam20103388)) {
              *unaff_r5 = *unaff_r5 + 1;
              uVar9 = CONCAT44(0xffffffff,unaff_r5);
              goto LAB_0c1f90ce;
            }
            iVar5 = *piVar1;
            *piVar1 = iVar5 + -1;
            if (iVar5 + -1 < 1) {
              FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),0xffffffff,piVar1,0xffffffff);
            }
            goto LAB_0c1f8f9a;
          }
          unaff_r5 = piVar8;
        } while (piVar1 != piVar8);
        iVar5 = 1;
        iVar4 = -1;
LAB_0c1f907a:
        iVar6 = *piVar1;
        *piVar1 = iVar6 + -1;
        if (iVar6 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar4,piVar1,0xffffffff);
        }
        goto LAB_0c1f906e;
      }
      if ((iVar5 == 6) || (ActResBP(), uVar2 = extraout_r1, uVar9 < 0xfffffff500000000))
      goto LAB_0c1f9014;
      goto LAB_0c1f900a;
    }
  }
LAB_0c1f8f9a:
  uVar2 = 0;
  uVar3 = 1;
  goto LAB_0c1f8f9e;
  while( true ) {
    if (iVar6 == 2) {
      iVar5 = 0;
      goto LAB_0c1f907a;
    }
    if (piVar1 == (int *)uVar10) {
      FUN_0c1b8294();
      iVar5 = *piVar1;
      *piVar1 = iVar5 + -1;
      if (iVar5 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),extraout_r1_02,piVar1,0xffffffff);
      }
      goto LAB_0c1f9072;
    }
    iVar4 = *(int *)(unaff_r4 + 0xd8) + -1;
    *(int *)(unaff_r4 + 0xd8) = iVar4;
    uVar9 = uVar10;
    if ((iVar4 < 1) && (iVar4 = FUN_0c1cfdec(), iVar4 != 0)) break;
LAB_0c1f90ce:
    piVar8 = (int *)uVar9;
    uVar10 = FUN_0c1f8348();
    iVar6 = (int)(uVar10 >> 0x20);
    iVar4 = iVar6;
    if ((0xfffffff4ffffffff < uVar9) && (iVar7 = *piVar8, *piVar8 = iVar7 + -1, iVar7 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar6,piVar8,(int)(uVar9 >> 0x20));
      iVar4 = extraout_r1_00;
    }
    if (iVar6 == 6) {
      iVar5 = *piVar1;
      *piVar1 = iVar5 + -1;
      if (iVar5 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar4,piVar1,0xffffffff);
      }
      goto LAB_0c1f9014;
    }
  }
  FUN_0c1b8294();
  uVar2 = extraout_r1_01;
LAB_0c1f900a:
  iVar4 = *piVar1;
  *piVar1 = iVar4 + -1;
  if (iVar4 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),uVar2,piVar1,iVar5);
  }
LAB_0c1f9014:
  uVar2 = 0;
  uVar3 = 6;
LAB_0c1f8f9e:
  return CONCAT44(uVar3,uVar2);
}


