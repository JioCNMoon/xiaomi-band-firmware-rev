// FUN_0c1f5258 @ 0xc1f5258  (thumb)

ulonglong FUN_0c1f5258(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int extraout_r1;
  int extraout_r1_00;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_r7;
  int unaff_r8;
  ulonglong *unaff_r9;
  ulonglong uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  
  if ((*(short *)(param_3 + 6) == 0x2a) && (*(int *)(param_3 + 0x20) != 0)) {
    uVar6 = FUN_0c1c7794();
    iVar4 = (int)(uVar6 >> 0x20);
    piVar1 = (int *)uVar6;
    if (iVar4 == 6) {
      return uVar6;
    }
    uVar7 = FUN_0c1b9850();
    if ((0xfffffff4ffffffff < uVar6) && (iVar3 = *piVar1, *piVar1 = iVar3 + -1, iVar3 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10),(int)((ulonglong)uVar7 >> 0x20),piVar1,iVar4);
    }
    if ((int)uVar7 != 0) {
      uVar6 = *unaff_r9;
      if (*(uint *)((int)unaff_r9 + 4) < 0xfffffff5) {
        return *unaff_r9;
      }
      **(int **)unaff_r9 = **(int **)unaff_r9 + 1;
      return uVar6;
    }
  }
  uVar6 = FUN_0c1f4c34();
  iVar4 = (int)(uVar6 >> 0x20);
  piVar1 = (int *)uVar6;
  if (iVar4 != 6) {
    uVar8 = FUN_0c1bf0a8();
    iVar5 = (int)(uVar8 >> 0x20);
    piVar2 = (int *)uVar8;
    iVar3 = iVar5;
    if (0xfffffff4 < (uint)unaff_r7[1]) {
      iVar3 = *(int *)*unaff_r7 + -1;
      *(int *)*unaff_r7 = iVar3;
      if (iVar3 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10));
        iVar3 = extraout_r1_00;
      }
    }
    if (0xfffffff4 < (uint)unaff_r7[3]) {
      iVar3 = *(int *)unaff_r7[2] + -1;
      *(int *)unaff_r7[2] = iVar3;
      if (iVar3 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10));
        iVar3 = extraout_r1;
      }
    }
    if (iVar5 == 6) {
      if ((0xfffffff4ffffffff < uVar6) && (iVar5 = *piVar1, *piVar1 = iVar5 + -1, iVar5 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10),iVar3,piVar1,iVar4);
      }
      uVar6 = CONCAT44(6,piVar2);
    }
    else if ((0xfffffff4ffffffff < uVar8) && (iVar4 = *piVar2, *piVar2 = iVar4 + -1, iVar4 + -1 < 1)
            ) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10),iVar3,piVar2,iVar5);
    }
  }
  return uVar6;
}


