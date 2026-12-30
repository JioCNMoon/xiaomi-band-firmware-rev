// FUN_0c61c114 @ 0xc61c114  (thumb)

void FUN_0c61c114(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x10) = param_4;
  *(undefined1 *)(unaff_r7 + 8) = 7;
  *(undefined4 *)(unaff_r7 + 0x18) = param_3;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0xffffffff;
  FUN_0c618728();
  uVar2 = *(undefined4 *)(unaff_r4 + 8);
  if ((1 < *(byte *)(unaff_r7 + 8) - 0x12) && (*(byte *)(unaff_r7 + 8) != 0)) {
    *(undefined4 *)(unaff_r7 + 4) = uVar2;
    FUN_0c60e6d4();
    uVar2 = *(undefined4 *)(unaff_r7 + 4);
  }
  uVar1 = FUN_0c60db1c();
  *(undefined4 *)(unaff_r4 + 0x10) = 0xffffffff;
  *(undefined4 *)(unaff_r4 + 0x14) = 0xffffffff;
  *(undefined4 *)(unaff_r4 + 8) = uVar1;
  *unaff_r4 = 0x12;
  FUN_0c611170();
  *(char *)(unaff_r6 + 0x34) = (char)uVar2 + '\x01';
  return;
}


