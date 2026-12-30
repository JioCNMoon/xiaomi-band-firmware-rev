// FUN_0c0ba8d4 @ 0xc0ba8d4  (thumb)

undefined4 FUN_0c0ba8d4(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int *unaff_r5;
  int iVar4;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  
  for (; unaff_r5 != unaff_r9; unaff_r5 = unaff_r5 + 1) {
    iVar1 = *unaff_r5;
    iVar4 = *(int *)(unaff_r8 + 8);
    if (iVar1 < 0) {
      iVar3 = iVar4 - *(int *)(unaff_r8 + 4);
LAB_0c0ba8e8:
      iVar1 = FUN_0c0b50c8(iVar1,iVar3);
      iVar4 = iVar4 + iVar1;
    }
    else if (iVar1 != 0) {
      iVar3 = *(int *)(unaff_r8 + 0xc) - iVar4;
      goto LAB_0c0ba8e8;
    }
    *unaff_r5 = iVar4;
    unaff_r8 = unaff_r8 + 0x18;
  }
  *(undefined1 *)(unaff_r4 + 0x2dd) = 1;
  if (*(int *)(unaff_r4 + 0x2c0) != 0) {
    if (*(int *)(unaff_r7 + 0x14) == 1) {
      uVar2 = FUN_0c0ba084();
    }
    else {
      if (*(int *)(unaff_r7 + 0x14) != 2) goto LAB_0c0ba80a;
      FUN_0c0b66ba();
      *(undefined4 *)(unaff_r4 + 0x2c0) = 0;
      uVar2 = FUN_0c0bfee0();
    }
    *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
  }
LAB_0c0ba80a:
  FUN_0c0b66ba();
  *(undefined4 *)(unaff_r4 + 0x2d0) = 0;
  return *(undefined4 *)(unaff_r7 + 0x18);
}


