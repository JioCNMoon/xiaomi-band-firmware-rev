// FUN_0c5674cc @ 0xc5674cc  (thumb)

void FUN_0c5674cc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r7;
  
  func_0x0c4c83f0();
  uVar1 = FUN_0c125c38(0x2cbd9068);
  uVar2 = FUN_0c988474();
  func_0x0c4c8628(uVar2,0xf0,0x5a);
  func_0x0c4c83f8(uVar2,0xff,0);
  *(undefined2 *)(unaff_r7 + 0xc) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0xe) = 0x22;
  func_0x0c4c8cb8(uVar2,*(undefined4 *)(unaff_r7 + 0xc),0);
  uVar3 = Keyboard();
  func_0x0c4c8e78(uVar2,uVar3,0);
  FUN_0c988688(uVar2,0x2cb417c4,uVar1);
  func_0x0c4c83f0(uVar2,*(undefined4 *)(unaff_r7 + 4),7,*(undefined4 *)(unaff_r7 + 0x38));
  func_0x0c4c83f8(uVar2,0xff,0);
  *(undefined2 *)(unaff_r7 + 8) = 0x2222;
  *(undefined1 *)(unaff_r7 + 10) = 0x22;
  func_0x0c4c8cb8(uVar2,*(undefined4 *)(unaff_r7 + 8),0);
  func_0x0c4c8628(uVar2,0x144,0x50);
  func_0x0c4c8ef0(uVar2);
  return;
}


