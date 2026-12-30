// FUN_0c3cd7e4 @ 0xc3cd7e4  (thumb)

void FUN_0c3cd7e4(void)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  
  FUN_0c3ba874();
  FUN_0c3ba874(unaff_r7 + 0x20);
  uVar1 = FUN_0c3ba840();
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar1;
  uVar1 = FUN_0c3ba840();
  *(undefined4 *)(unaff_r7 + 0x3c) = uVar1;
  if ((*(short *)(unaff_r4 + 0x1a) == 0) || (*(short *)(unaff_r4 + 0x1c) == 0)) {
    if (unaff_r8 == 1) {
      uVar2 = 0xee;
    }
    else {
      uVar2 = 0xff12;
    }
    *(undefined2 *)(unaff_r7 + 8) = uVar2;
    *(undefined2 *)(unaff_r7 + 10) = 0;
    *(undefined1 *)(unaff_r7 + 0xc) = 3;
    FUN_0c3bb368();
    uVar2 = 0xfeb0;
    if (unaff_r8 != 1) {
      uVar2 = 0x150;
    }
    *(undefined2 *)(unaff_r7 + 0x28) = 0;
    *(undefined2 *)(unaff_r7 + 0x2a) = uVar2;
    *(undefined1 *)(unaff_r7 + 0x2c) = 3;
    FUN_0c3bb530();
  }
  else {
    angleRange();
    if (*(short *)(unaff_r5 + 0x16) == 1) {
      uVar2 = 0xcc;
    }
    else {
      uVar2 = 0x33;
    }
    *(undefined2 *)(unaff_r7 + 0x26) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x2e) = *(undefined4 *)(unaff_r4 + 0x1a);
    FUN_0c3bb1dc();
  }
  border_post(*(undefined4 *)(unaff_r7 + 0x1c));
  border_post(*(undefined4 *)(unaff_r7 + 0x3c));
  return;
}


