// FUN_0c1ccfb8 @ 0xc1ccfb8  (thumb)

undefined8 FUN_0c1ccfb8(void)

{
  int *piVar1;
  int extraout_r1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar4;
  undefined4 unaff_r9;
  ulonglong uVar5;
  
  uVar5 = FUN_0c1bf0a8();
  iVar2 = (int)(uVar5 >> 0x20);
  piVar1 = (int *)uVar5;
  if (iVar2 != 6) {
    if (iVar2 == -1) {
      *(undefined4 *)(unaff_r7 + 4) = unaff_r9;
      FUN_0c1c7794();
      if (extraout_r1 != 6) {
        uVar5 = FUN_0c1b9610();
        **(int **)(unaff_r7 + 0x38) = (int)uVar5;
        if ((int)uVar5 == 0) {
          uVar5 = FUN_0c1c7794();
          uVar4 = (undefined4)(uVar5 >> 0x20);
        }
        else {
          uVar5 = uVar5 & 0xffffffff00000000;
          uVar4 = 3;
        }
        iVar2 = *piVar1;
        *piVar1 = iVar2 + -1;
        if (iVar2 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),(int)(uVar5 >> 0x20),piVar1,0xffffffff);
        }
        return CONCAT44(uVar4,(int)uVar5);
      }
      iVar2 = *piVar1;
      *piVar1 = iVar2 + -1;
      if (iVar2 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),6,piVar1,0xffffffff);
      }
    }
    else {
      if ((0xfffffff4ffffffff < uVar5) &&
         (iVar3 = *piVar1, *piVar1 = iVar3 + -1, iVar3 + -1 <= unaff_r8)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),iVar2,piVar1,iVar2);
      }
      ActResBP();
    }
  }
  **(undefined4 **)(unaff_r7 + 0x38) = 0;
  return 0x600000000;
}


