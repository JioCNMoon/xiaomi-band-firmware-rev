// FUN_0c51b108 @ 0xc51b108  (thumb)

void FUN_0c51b108(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  func_0x0c4c9188();
  if (unaff_r4 == 0) {
    return;
  }
  bVar1 = FUN_0c9ae6a8();
  FUN_0c9ae690();
  iVar2 = func_0x0c4c8468();
  if (((iVar2 == 0) || (iVar2 = func_0x0c4c86e0(), iVar2 == 0)) ||
     (iVar3 = func_0x0c4c8468(iVar2,0x2cce61ec), iVar3 == 0)) goto joined_r0x0c51b122;
  if (bVar1 < 0x65) {
    if (bVar1 < 0xb) {
      *(undefined2 *)(unaff_r7 + 0x14) = 0x352f;
      *(undefined1 *)(unaff_r7 + 0x16) = 0xff;
      func_0x0c4c82e0();
      *(undefined2 *)(unaff_r7 + 0x18) = 0x352f;
      *(undefined1 *)(unaff_r7 + 0x1a) = 0xff;
      func_0x0c4c82e0();
      *(undefined2 *)(unaff_r7 + 0x1c) = 0x352f;
      *(undefined1 *)(unaff_r7 + 0x1e) = 0xff;
      func_0x0c4c85c8(iVar2,*(undefined4 *)(unaff_r7 + 0x1c),0);
    }
    else {
      if (0x14 < bVar1) goto LAB_0c51b1ba;
      *(undefined2 *)(unaff_r7 + 0x20) = 0xd600;
      *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
      func_0x0c4c82e0();
      *(undefined2 *)(unaff_r7 + 0x24) = 0xd600;
      *(undefined1 *)(unaff_r7 + 0x26) = 0xff;
      func_0x0c4c82e0();
      *(undefined2 *)(unaff_r7 + 0x28) = 0xd600;
      *(undefined1 *)(unaff_r7 + 0x2a) = 0xff;
      func_0x0c4c85c8(iVar2,*(undefined4 *)(unaff_r7 + 0x28),0);
    }
  }
  else {
LAB_0c51b1ba:
    *(undefined1 *)(unaff_r7 + 0x2e) = 0;
    *(undefined2 *)(unaff_r7 + 0x2c) = 0xf67b;
    func_0x0c4c82e0();
    *(undefined2 *)(unaff_r7 + 0x30) = 0xf67b;
    *(undefined1 *)(unaff_r7 + 0x32) = 0;
    func_0x0c4c82e0();
    *(undefined2 *)(unaff_r7 + 0x34) = 0xf67b;
    *(undefined1 *)(unaff_r7 + 0x36) = 0;
    func_0x0c4c85c8(iVar2,*(undefined4 *)(unaff_r7 + 0x34),0);
  }
  func_0x0c4c7ef0();
joined_r0x0c51b122:
  if (unaff_r6 != 0) {
    FUN_0c9ae6a8();
    func_0x0c4c8d60();
  }
  return;
}


