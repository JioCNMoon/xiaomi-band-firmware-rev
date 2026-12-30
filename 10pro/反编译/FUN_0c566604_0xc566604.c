// FUN_0c566604 @ 0xc566604  (thumb)

void FUN_0c566604(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r7;
  undefined2 unaff_r8;
  
  func_0x0c4c8e78();
  *(undefined1 *)(unaff_r7 + 6) = 0x99;
  *(undefined2 *)(unaff_r7 + 4) = 0x9999;
  func_0x0c4c8a70();
  func_0x0c4c8830();
  func_0x0c4c8ef0();
  uVar1 = FUN_0c988474();
  func_0x0c4c8628(uVar1,0x144,0x58);
  uVar2 = FUN_0c125c38(0x2cbd9068);
  FUN_0c988688(uVar1,uVar2);
  uVar2 = Keyboard(0x2010cf10);
  analyze_vigor_detail(uVar1,uVar2);
  *(undefined2 *)(unaff_r7 + 8) = unaff_r8;
  *(char *)(unaff_r7 + 10) = (char)unaff_r8;
  FUN_0c9885b4(uVar1,*(undefined4 *)(unaff_r7 + 8));
  *(undefined2 *)(unaff_r7 + 0xc) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0xe) = 0x22;
  FUN_0c988510(uVar1,*(undefined4 *)(unaff_r7 + 0xc));
  func_0x0c4c83f0(uVar1,&UNK_0c626515,7,0);
  func_0x0c4c8ef0(uVar1);
  return;
}


