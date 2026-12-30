// FUN_0c1f7694 @ 0xc1f7694  (thumb)

undefined8 FUN_0c1f7694(void)

{
  undefined4 extraout_r1;
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_r3;
  int unaff_r5;
  int *unaff_r9;
  uint unaff_r11;
  ulonglong uVar4;
  undefined4 uStack00000000;
  
  piVar1 = *(int **)(*(int *)(in_r3 + 0x38) + 0xc4);
  *piVar1 = *piVar1 + 1;
  uStack00000000 = 0x2cb31d9c;
  uVar4 = FUN_0c1d2620();
  iVar3 = (int)(uVar4 >> 0x20);
  piVar1 = (int *)uVar4;
  if (iVar3 == 6) {
    if ((0xfffffff4 < unaff_r11) && (iVar3 = *unaff_r9, *unaff_r9 = iVar3 + -1, iVar3 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10));
    }
    unaff_r9 = (int *)0x0;
    unaff_r11 = 6;
  }
  else {
    uStack00000000 = 0x38;
    FUN_0c1c86a8();
    if ((0xfffffff4ffffffff < uVar4) && (iVar2 = *piVar1, *piVar1 = iVar2 + -1, iVar2 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),extraout_r1,piVar1,iVar3);
    }
  }
  return CONCAT44(unaff_r11,unaff_r9);
}


