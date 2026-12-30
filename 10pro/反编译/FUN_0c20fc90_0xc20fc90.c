// FUN_0c20fc90 @ 0xc20fc90  (thumb)

undefined8 FUN_0c20fc90(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *unaff_r4;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  
  uVar8 = unaff_r4[6];
  uVar9 = unaff_r4[7];
  if (*(int *)(param_3 + 0x14) == -7) {
    iVar7 = FUN_0c1d460c(param_1,0,*(undefined4 *)(param_3 + 0x10),0xfffffff9);
    if (iVar7 == 0) goto LAB_0c20fca8;
    iVar4 = FUN_0c1d460c(param_1,0,uVar8,uVar9);
    if (iVar4 != 0) {
      iVar5 = FUN_0c20fba8(param_1,iVar7,iVar4);
      iVar6 = *(int *)(iVar4 + -0x10) + -1;
      *(int *)(iVar4 + -0x10) = iVar6;
      if (iVar6 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar5,iVar4 + -0x10,0xfffffff9);
      }
      if (iVar5 != 0) {
        uVar10 = FUN_0c1e8aac(param_1);
        if ((int)(uVar10 >> 0x20) != 6) {
          uVar11 = FUN_0c1bf0a8(param_1,2,*unaff_r4,unaff_r4[1]);
          iVar4 = (int)(uVar11 >> 0x20);
          piVar1 = (int *)uVar11;
          if ((0xfffffff4ffffffff < uVar11) &&
             (iVar5 = *piVar1, *piVar1 = iVar5 + -1, iVar5 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar4,piVar1,iVar4);
            iVar4 = extraout_r1_02;
          }
          if (0xfffffff4ffffffff < uVar10) {
            iVar4 = *(int *)uVar10 + -1;
            *(int *)uVar10 = iVar4;
            if (iVar4 < 1) {
              FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
              iVar4 = extraout_r1_00;
            }
          }
          goto LAB_0c20fd04;
        }
      }
    }
  }
  else {
    ActResBP(param_1,0x2cb3cc50);
LAB_0c20fca8:
    iVar7 = 0;
  }
  iVar4 = *(int *)(param_1 + 0x10);
  piVar1 = *(int **)(iVar4 + 0x80);
  uVar3 = *(uint *)(iVar4 + 0x84);
  *(undefined4 *)(iVar4 + 0x80) = 0;
  *(undefined4 *)(iVar4 + 0x84) = 2;
  uVar10 = FUN_0c1bf0a8(param_1,2,unaff_r4[2],unaff_r4[3]);
  iVar4 = (int)(uVar10 >> 0x20);
  piVar2 = (int *)uVar10;
  if ((0xfffffff4ffffffff < uVar10) && (iVar5 = *piVar2, *piVar2 = iVar5 + -1, iVar5 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar4,piVar2,iVar4);
    iVar4 = extraout_r1_01;
  }
  if (0xfffffff4 < uVar3) {
    iVar4 = *piVar1 + -1;
    *piVar1 = iVar4;
    if (iVar4 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
      iVar4 = extraout_r1;
    }
  }
  if (iVar7 == 0) {
    return 0x300000000;
  }
LAB_0c20fd04:
  iVar5 = *(int *)(iVar7 + -0x10) + -1;
  *(int *)(iVar7 + -0x10) = iVar5;
  if (iVar5 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar4,iVar7 + -0x10,0xfffffff9);
  }
  return 0x300000000;
}


