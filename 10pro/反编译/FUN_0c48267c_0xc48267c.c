// FUN_0c48267c @ 0xc48267c  (thumb)

void FUN_0c48267c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r7;
  int unaff_r9;
  
  *(undefined1 *)(unaff_r7 + 0x12) = 0xaa;
  func_0x0c4c8a70();
  func_0x0c4c8da0();
  Keyboard(0x2010ce2c);
  func_0x0c4c8e78();
  func_0x0c4c8830();
  func_0x0c4c8ef0();
  uVar1 = FUN_0c988474();
  uVar2 = FUN_0c125c38(*(undefined4 *)(unaff_r7 + 4));
  FUN_0c988688(uVar1,0x2cb417c4,uVar2);
  func_0x0c4c8628(uVar1,0x144,0x58);
  uVar2 = Keyboard(0x2010cf10);
  analyze_vigor_detail(uVar1,uVar2);
  *(undefined1 *)(unaff_r7 + 0x16) = 0x22;
  *(undefined2 *)(unaff_r7 + 0x14) = 0x2222;
  FUN_0c988510(uVar1,*(undefined4 *)(unaff_r7 + 0x14));
  iVar3 = FUN_0c31ae94(0x2cb87d88,1);
  if (iVar3 == 0) {
    if (unaff_r9 != 0) {
      func_0x0c4c8ef0(uVar1);
    }
  }
  else {
    func_0x0c4c8ef0(uVar1);
  }
  func_0x0c4c83f0(uVar1,&UNK_0c5424b1,7,0);
  return;
}


