// FUN_0c41c9b8 @ 0xc41c9b8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c41c9b8(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r7;
  
  func_0x0c4c7fa0(param_1,0x2cb90cc4);
  func_0x0c4c9188();
  uVar1 = func_0x0c4c8f30();
  func_0x0c4c8628(uVar1,0x140,0x200007d1);
  func_0x0c4c8ef0(uVar1);
  func_0x0c4c83f8(uVar1,0);
  *(undefined2 *)(unaff_r7 + 0x10) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x12) = 0xff;
  func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 0x10),0);
  uVar2 = Keyboard(_FUN_0c41cbb4);
  func_0x0c4c8e78(uVar1,uVar2,0);
  func_0x0c4c8830(uVar1,2,0);
  uVar2 = FUN_0c125c38(0x2cb90cf0);
  func_0x0c4c9490(uVar1,uVar2);
  uVar2 = func_0x0c4c8f30();
  func_0x0c4c8628(uVar2,0x140,0x200007d1);
  func_0x0c4c83f8(uVar2,0);
  *(undefined2 *)(unaff_r7 + 0xc) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0xe) = 0xff;
  func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 0xc),0);
  uVar3 = Keyboard(0x2010ce74);
  func_0x0c4c8e78(uVar2,uVar3,0);
  func_0x0c4c8830(uVar2,2,0);
  uVar3 = FUN_0c125c38(0x2cb90d08);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c8ef0(uVar2,uVar1,0xe,0);
  uVar1 = FUN_0c988474();
  func_0x0c4c8628(uVar1,0x144,0x58);
  func_0x0c4c8ef0(uVar1,uVar2,0xe,0);
  func_0x0c4c8500(uVar1,100,0);
  *(undefined1 *)(unaff_r7 + 10) = 0x47;
  *(undefined2 *)(unaff_r7 + 8) = 0x88ff;
  func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 8),0);
  func_0x0c4c83f8(uVar1,0xff,0);
  uVar2 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar1,uVar2,0);
  func_0x0c4c8830(uVar1,2,0);
  uVar2 = FUN_0c125c38(0x2cb90d24);
  FUN_0c988688(uVar1,uVar2);
  *(undefined2 *)(unaff_r7 + 4) = 0xffff;
  *(undefined1 *)(unaff_r7 + 6) = 0xff;
  FUN_0c9885b4(uVar1,*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c83f0(uVar1,&UNK_0c4dc051,7,0);
  func_0x0c4c93c0();
  FUN_0c130d20(4,0x2cb90c8c,0x2cb8e884,0x2cd1cf90);
  iVar4 = Slot();
  if (iVar4 != 1) {
    LOG10E(0x1d);
    return;
  }
  return;
}


