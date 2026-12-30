// FUN_0c1e9a94 @ 0xc1e9a94  (thumb)

undefined8 FUN_0c1e9a94(undefined4 param_1,undefined4 param_2)

{
  int extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r7;
  uint unaff_r9;
  uint unaff_r10;
  int *unaff_r11;
  char in_ZR;
  ulonglong uVar6;
  undefined8 uVar7;
  
  uVar6 = CONCAT44(param_2,param_1);
  while( true ) {
    iVar2 = (int)(uVar6 >> 0x20);
    piVar1 = (int *)uVar6;
    iVar5 = iVar2;
    if (in_ZR != '\0') break;
    if (unaff_r7[5] != 0) {
      if ((0xfffffff4ffffffff < uVar6) && (iVar5 = *piVar1, *piVar1 = iVar5 + -1, iVar5 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar2,piVar1,iVar2);
        iVar2 = extraout_r1_04;
      }
      if (0xfffffff4 < (uint)unaff_r7[2]) {
        piVar1 = (int *)*unaff_r7;
        iVar5 = *piVar1;
        *piVar1 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar2,piVar1,unaff_r7[2]);
        }
      }
      if ((0xfffffff4 < unaff_r9) &&
         (iVar5 = *(int *)unaff_r7[1] + -1, *(int *)unaff_r7[1] = iVar5, iVar5 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
      }
      goto LAB_0c1e9b4a;
    }
    if (iVar2 != -1) {
      ActResBP();
      iVar5 = extraout_r1_03;
      if (0xfffffff4ffffffff < uVar6) {
LAB_0c1e9b14:
        iVar4 = *unaff_r5;
        *unaff_r5 = iVar4 + -1;
        if (iVar4 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar5,unaff_r5,iVar2);
          iVar5 = extraout_r1_01;
        }
      }
      break;
    }
    uVar6 = FUN_0c1c7bf8();
    iVar4 = (int)(uVar6 >> 0x20);
    unaff_r7[3] = (int)uVar6;
    iVar5 = iVar4;
    if (iVar4 == 6) goto LAB_0c1e9b14;
    FUN_0c1c7bf8();
    if (extraout_r1 == 6) {
      iVar5 = 6;
      if (0xfffffff4ffffffff < uVar6) {
        piVar1 = (int *)unaff_r7[3];
        iVar3 = *piVar1;
        *piVar1 = iVar3 + -1;
        if (iVar3 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),6,piVar1,iVar4);
          iVar5 = extraout_r1_02;
        }
      }
      goto LAB_0c1e9b14;
    }
    uVar7 = FUN_0c1c9408();
    iVar5 = (int)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 < 0) goto LAB_0c1e9b14;
    iVar2 = *unaff_r5;
    *unaff_r5 = iVar2 + -1;
    if (iVar2 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar5,unaff_r5,0xffffffff);
    }
    uVar6 = FUN_0c1ccf80();
    unaff_r5 = (int *)uVar6;
    in_ZR = (int)(uVar6 >> 0x20) == 6;
  }
  if (unaff_r9 == 0xffffffff) {
    FUN_0c1ca420();
    if (0xfffffff4 < (uint)unaff_r7[2]) {
      piVar1 = (int *)*unaff_r7;
      iVar5 = *piVar1;
      *piVar1 = iVar5 + -1;
      if (iVar5 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),extraout_r1_00,piVar1,unaff_r7[2]);
      }
    }
  }
  else {
    if (0xfffffff4 < (uint)unaff_r7[2]) {
      piVar1 = (int *)*unaff_r7;
      iVar2 = *piVar1;
      *piVar1 = iVar2 + -1;
      if (iVar2 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar5,piVar1,unaff_r7[2]);
      }
    }
    if (unaff_r9 < 0xfffffff5) goto joined_r0x0c1e9bb4;
  }
  iVar5 = *(int *)unaff_r7[1] + -1;
  *(int *)unaff_r7[1] = iVar5;
  if (iVar5 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
joined_r0x0c1e9bb4:
  if ((unaff_r10 < 0xfffffff5) || (iVar5 = *unaff_r11, *unaff_r11 = iVar5 + -1, 0 < iVar5 + -1)) {
    unaff_r11 = (int *)0x0;
    unaff_r10 = 6;
  }
  else {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
    unaff_r11 = (int *)0x0;
    unaff_r10 = 6;
  }
LAB_0c1e9b4a:
  return CONCAT44(unaff_r10,unaff_r11);
}


