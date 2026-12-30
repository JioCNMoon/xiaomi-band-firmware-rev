// FUN_0c51b058 @ 0xc51b058  (thumb)

void FUN_0c51b058(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r7;
  
  func_0x0c4c91b0();
  uVar2 = func_0x0c4c8d58();
  func_0x0c4c7d08(uVar2,0xff);
  func_0x0c4c7fa0(uVar2,0x2cbc5050);
  func_0x0c4c9188(uVar2,9);
  func_0x0c4c8628();
  func_0x0c4c8a98();
  *(undefined1 *)(unaff_r7 + 0xe) = 0xff;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x352f;
  func_0x0c4c82e0();
  func_0x0c4c92f8();
  func_0x0c4c8a98();
  *(undefined1 *)(unaff_r7 + 0x12) = 0xff;
  *(undefined2 *)(unaff_r7 + 0x10) = 0x352f;
  func_0x0c4c82e0();
  func_0x0c4c92f8();
  func_0x0c4c9188();
  iVar3 = func_0x0c4c8f30();
  FUN_0c3ff898(iVar3,0x2010d078,0xff);
  func_0x0c4c9188(iVar3,4,10,0xfffffff6);
  if (unaff_r4 == 0) {
    return;
  }
  bVar1 = FUN_0c9ae6a8();
  FUN_0c9ae690();
  iVar4 = func_0x0c4c8468();
  if (((iVar4 == 0) || (iVar4 = func_0x0c4c86e0(), iVar4 == 0)) ||
     (iVar5 = func_0x0c4c8468(iVar4,0x2cce61ec), iVar5 == 0)) goto joined_r0x0c51b122;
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
      func_0x0c4c85c8(iVar4,*(undefined4 *)(unaff_r7 + 0x1c),0);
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
      func_0x0c4c85c8(iVar4,*(undefined4 *)(unaff_r7 + 0x28),0);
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
    func_0x0c4c85c8(iVar4,*(undefined4 *)(unaff_r7 + 0x34),0);
  }
  func_0x0c4c7ef0();
joined_r0x0c51b122:
  if (iVar3 != 0) {
    uVar2 = FUN_0c9ae6a8();
    func_0x0c4c8d60(iVar3,0x2cb6344c,uVar2);
  }
  return;
}


