// FUN_0c517bbc @ 0xc517bbc  (thumb)

void FUN_0c517bbc(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r7;
  int unaff_r8;
  
  func_0x0c4c8628();
  if (unaff_r8 == 0x1c) {
    func_0x0c4c8628(param_1,0x13a,0x200007d1);
  }
  FUN_0c3ff898(param_1,0x2010cf28,0xff,0);
  *(undefined2 *)(unaff_r7 + 4) = 0xffff;
  *(undefined1 *)(unaff_r7 + 6) = 0xff;
  func_0x0c4c8a70(param_1,*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c4c8830(param_1,2,0);
  func_0x0c4c8ef0(param_1);
  uVar1 = FUN_0c125c38(0x2cbc4488);
  func_0x0c4c9490(param_1,uVar1);
  uVar1 = FUN_0c988474();
  func_0x0c4c8628(uVar1,0x144,0x50);
  *(undefined1 *)(unaff_r7 + 10) = 0x22;
  *(undefined2 *)(unaff_r7 + 8) = 0x2222;
  FUN_0c988510(uVar1,*(undefined4 *)(unaff_r7 + 8));
  func_0x0c4c8500(uVar1,100,0);
  func_0x0c4c89c0(uVar1,0x16,0x10);
  func_0x0c4c7c60(uVar1,0x16,0x10);
  func_0x0c4c80a0(uVar1,0x16,0x10);
  func_0x0c4c93c0(uVar1,0x16,0x10);
  uVar2 = FUN_0c125c38(0x2cbc449c);
  FUN_0c988688(uVar1,uVar2);
  uVar2 = Keyboard(0x2010cf10);
  analyze_vigor_detail(uVar1,uVar2);
  *(undefined2 *)(unaff_r7 + 0xc) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0xe) = 0xff;
  FUN_0c9885b4(uVar1,*(undefined4 *)(unaff_r7 + 0xc));
  func_0x0c4c8ef0(uVar1,param_1,0xe,0);
  func_0x0c4c83f0(uVar1,&UNK_0c5d6545,7,0);
  return;
}


