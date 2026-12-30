// FUN_0c4f4524 @ 0xc4f4524  (thumb)

void FUN_0c4f4524(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r7;
  undefined2 unaff_r9;
  
  FUN_0c988688();
  *(undefined2 *)(unaff_r7 + 0x54) = unaff_r9;
  *(char *)(unaff_r7 + 0x56) = (char)unaff_r9;
  FUN_0c9885b4();
  Keyboard(0x2010cf10);
  analyze_vigor_detail();
  func_0x0c4c8ef0();
  func_0x0c4c83f0();
  uVar1 = FUN_0c988474();
  func_0x0c4c8628(uVar1,0xf0,0x60);
  *(undefined2 *)(unaff_r7 + 0x50) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0x52) = 0x22;
  FUN_0c988510(uVar1,*(undefined4 *)(unaff_r7 + 0x50));
  uVar2 = FUN_0c125c38(uRam2cd1a688);
  FUN_0c988688(uVar1,0x2cb417c4,uVar2);
  *(undefined2 *)(unaff_r7 + 0x4c) = unaff_r9;
  *(char *)(unaff_r7 + 0x4e) = (char)unaff_r9;
  FUN_0c9885b4(uVar1,*(undefined4 *)(unaff_r7 + 0x4c));
  uVar2 = Keyboard(0x2010cf10);
  analyze_vigor_detail(uVar1,uVar2);
  func_0x0c4c8ef0(uVar1);
  func_0x0c4c83f0(uVar1,&UNK_0c5b1c65,4);
  func_0x0c4c93c0();
  return;
}


