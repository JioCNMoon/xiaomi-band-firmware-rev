// FUN_0c593a68 @ 0xc593a68  (thumb)

void FUN_0c593a68(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r7;
  short *unaff_r9;
  
  FUN_0c3ff898();
  func_0x0c4c8bf8();
  func_0x0c4c8830();
  func_0x0c4c9490();
  func_0x0c4c9188();
  uVar1 = func_0x0c4c8f30();
  func_0x0c4c8420(uVar1,0x16e);
  uVar2 = FUN_0c125c38(0x2cbe2d24);
  FUN_0c3ff898(uVar1,0x2010cf58,0xff,0);
  func_0x0c4c8bf8(uVar1,3);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c9490(uVar1,uVar2);
  FUN_0c3ff898(uVar1,0x2010cf04,0x99,0);
  func_0x0c4c8ef0(uVar1);
  FUN_0c130d20(6,0x2cbe2d40,0x2cbe266c,0x2cd3c37c);
  uVar1 = FUN_0c99fd64();
  if (*unaff_r9 == 0) {
    uVar2 = Keyboard(0x2010cf64);
    FUN_0c99fdf8(uVar1,uVar2,0x2cb417c4,0x2cb2de68);
  }
  else {
    uVar2 = Keyboard(0x2010cf64);
    FUN_0c99fdf8(uVar1,uVar2,0x2cbbd668,*unaff_r9);
  }
  *(undefined1 *)(unaff_r7 + 10) = 0x29;
  *(undefined2 *)(unaff_r7 + 8) = 0xb9ff;
  FUN_0c99fdcc(uVar1,0,*(undefined4 *)(unaff_r7 + 8));
  uVar2 = Keyboard(0x2010cebc);
  FUN_0c99fdf8(uVar1,uVar2,0x2cb417c4,0x2cc124d0);
  uVar2 = Keyboard(0x2010ceec);
  uVar3 = FUN_0c125c54(0x2cbe2d68,0x2cbe2d5c,0);
  FUN_0c99fdf8(uVar1,uVar2,0x2cb417c4,uVar3);
  func_0x0c4c8090(uVar1);
  iVar4 = func_0x0c4c8100(uVar1);
  func_0x0c4c9188(uVar1,1,(0x98 - iVar4) / 2 + 0x42,0x97);
  uVar2 = func_0x0c4c8f30();
  uVar3 = FUN_0c125c38(0x2cbe2d74);
  FUN_0c3ff898(uVar2,0x2010cf58,0xff,0);
  func_0x0c4c8bf8(uVar2,3);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c9490(uVar2,uVar3);
  *(undefined2 *)(unaff_r7 + 0xc) = 0x9999;
  *(undefined1 *)(unaff_r7 + 0xe) = 0x99;
  func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 0xc),0);
  FUN_0c3ff898(uVar2,0x2010cef8,0xff,0);
  func_0x0c4c8420(uVar2,0x98);
  func_0x0c4c8ef0(uVar2,uVar1,0xe);
  FUN_0c130d20(6,0x2cbe2d88,0x2cbe266c,0x2cd3c37c);
  uVar1 = FUN_0c99fd64();
  if (unaff_r9[1] == 0) {
    uVar2 = Keyboard(0x2010cf64);
    FUN_0c99fdf8(uVar1,uVar2,0x2cb417c4,0x2cb2de68);
  }
  else {
    uVar2 = Keyboard(0x2010cf64);
    FUN_0c99fdf8(uVar1,uVar2,0x2cbbd668,unaff_r9[1]);
  }
  *(undefined2 *)(unaff_r7 + 0x10) = 0x3f3f;
  *(undefined1 *)(unaff_r7 + 0x12) = 0xff;
  FUN_0c99fdcc(uVar1,0,*(undefined4 *)(unaff_r7 + 0x10));
  uVar2 = Keyboard(0x2010cebc);
  FUN_0c99fdf8(uVar1,uVar2,0x2cb417c4,0x2cc124d0);
  uVar2 = Keyboard(0x2010ceec);
  uVar3 = FUN_0c125c54(0x2cbe2d68,0x2cbe2d5c,0);
  FUN_0c99fdf8(uVar1,uVar2,0x2cb417c4,uVar3);
  func_0x0c4c8090(uVar1);
  iVar4 = func_0x0c4c8100(uVar1);
  func_0x0c4c9188(uVar1,1,(0x98 - iVar4) / 2 + 0xf7,0x97);
  uVar2 = func_0x0c4c8f30();
  uVar3 = FUN_0c125c38(0x2cbe2da8);
  FUN_0c3ff898(uVar2,0x2010cf58,0xff,0);
  func_0x0c4c8bf8(uVar2,3);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c9490(uVar2,uVar3);
  *(undefined1 *)(unaff_r7 + 0x16) = 0x99;
  *(undefined2 *)(unaff_r7 + 0x14) = 0x9999;
  func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 0x14),0);
  FUN_0c3ff898(uVar2,0x2010cef8,0xff,0);
  func_0x0c4c8420(uVar2,0x98);
  func_0x0c4c8ef0(uVar2,uVar1,0xe);
  iVar4 = func_0x0c4c9578();
  if (iVar4 != 0) {
    func_0x0c4c81d8();
    func_0x0c4c9550();
    return;
  }
  func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd3c3c8);
  return;
}


