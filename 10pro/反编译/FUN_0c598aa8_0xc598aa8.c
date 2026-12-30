// FUN_0c598aa8 @ 0xc598aa8  (thumb)

void FUN_0c598aa8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int in_r3;
  int unaff_r7;
  
  if (in_r3 != 0) {
    func_0x0c4c81b8();
  }
  func_0x0c4c9188();
  uVar1 = func_0x0c4c8f30();
  uVar2 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar1,uVar2,0);
  func_0x0c4c8420(uVar1,0x194);
  func_0x0c4c9188(uVar1,2,0,0x80);
  func_0x0c4c8830(uVar1,2,0);
  uVar2 = FUN_0c125c38(0x2cbe3880);
  func_0x0c4c9490(uVar1,uVar2);
  uVar1 = func_0x0c4c8f30();
  uVar2 = Keyboard(0x2010cf64);
  func_0x0c4c8e78(uVar1,uVar2,0);
  *(undefined1 *)(unaff_r7 + 6) = 0xfc;
  *(undefined2 *)(unaff_r7 + 4) = 0x3645;
  func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c4c8420(uVar1,0x194);
  func_0x0c4c9188(uVar1,2,0,0xb8);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c9490(uVar1,0x2011ecb4);
  uVar2 = func_0x0c4c8f30();
  uVar3 = Keyboard(0x2010ce2c);
  func_0x0c4c8e78(uVar2,uVar3,0);
  *(undefined2 *)(unaff_r7 + 8) = 0xffff;
  *(undefined1 *)(unaff_r7 + 10) = 0xff;
  func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 8),0);
  func_0x0c4c8420(uVar2,0x194);
  func_0x0c4c8628(uVar2,0x194,0x200007d1);
  func_0x0c4c8ef0(uVar2,uVar1,0xe,0);
  func_0x0c4c9490(uVar2,0x2011ebb4);
  uVar4 = func_0x0c4c9448(uVar2,0,0x27);
  *(uint *)(unaff_r7 + 0x14) = uVar4;
  if ((uVar4 & 0xff) == 1) {
    func_0x0c4c8830(uVar2,3,0);
  }
  uVar1 = FUN_0c9a7fe0();
  uVar3 = FUN_0c125c38(0x2cbe3cfc);
  FUN_0c9a80bc(uVar1,uVar3);
  *(undefined2 *)(unaff_r7 + 0xc) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0xe) = 0xff;
  func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 0xc),0);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c83f8(uVar1,0x19,0);
  func_0x0c4c8ef0(uVar1,uVar2,0xe,0);
  func_0x0c4c83f0(uVar1,&UNK_0c658a19,7,0);
  uVar2 = FUN_0c9a7fe0();
  uVar3 = FUN_0c125c38(0x2cbe3d0c);
  FUN_0c9a80bc(uVar2,uVar3);
  *(undefined2 *)(unaff_r7 + 0x10) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x12) = 0xff;
  func_0x0c4c8cb8(uVar2,*(undefined4 *)(unaff_r7 + 0x10),0);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c83f8(uVar2,0x19,0);
  func_0x0c4c8ef0(uVar2,uVar1,0xe,0);
  func_0x0c4c83f0(uVar2,&UNK_0c6589c1,7,0);
  uVar1 = FUN_0c9a7fe0();
  uVar3 = FUN_0c125c38(uRam2cd1a68c);
  FUN_0c9a80bc(uVar1,uVar3);
  *(undefined2 *)(unaff_r7 + 0x14) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x16) = 0xff;
  func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 0x14),0);
  func_0x0c4c8830(uVar1,2,0);
  uVar3 = FUN_0c9a82a4(uVar1);
  func_0x0c4c8420(uVar3,0xd0);
  uVar3 = FUN_0c9a82a4(uVar1);
  func_0x0c4c8bf8(uVar3,3);
  func_0x0c4c83f8(uVar1,0x19,0);
  func_0x0c4c8ef0(uVar1,uVar2,0xe,0);
  func_0x0c4c83f0(uVar1,&UNK_0c658a19,7,2);
  func_0x0c4c93c0();
  return;
}


