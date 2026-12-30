// FUN_0c41ca90 @ 0xc41ca90  (thumb)

void FUN_0c41ca90(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r7;
  undefined2 unaff_r8;
  
  func_0x0c4c8ef0();
  uVar1 = FUN_0c988474();
  func_0x0c4c8628(uVar1,0x144,0x58);
  func_0x0c4c8ef0(uVar1);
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
  *(undefined2 *)(unaff_r7 + 4) = unaff_r8;
  *(char *)(unaff_r7 + 6) = (char)unaff_r8;
  FUN_0c9885b4(uVar1,*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c83f0(uVar1,&UNK_0c4dc051,7,0);
  func_0x0c4c93c0();
  FUN_0c130d20(4,0x2cb90c8c,0x2cb8e884,0x2cd1cf90);
  iVar3 = Slot();
  if (iVar3 != 1) {
    LOG10E(0x1d);
    return;
  }
  return;
}


