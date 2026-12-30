// FUN_0c593160 @ 0xc593160  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c593160(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r7;
  undefined1 unaff_r10;
  undefined2 unaff_r11;
  
  func_0x0c4c8d60();
  func_0x0c4c8830();
  *(undefined2 *)(unaff_r7 + 0xc) = unaff_r11;
  *(undefined1 *)(unaff_r7 + 0xe) = unaff_r10;
  func_0x0c4c8a70();
  func_0x0c4c8ef0();
  uVar1 = FUN_0c9a7fe0();
  uVar2 = FUN_0c125c38(0x2cbe2c30);
  FUN_0c9a80bc(uVar1,uVar2);
  *(undefined2 *)(unaff_r7 + 8) = 0xffff;
  *(undefined1 *)(unaff_r7 + 10) = 0xff;
  func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 8));
  func_0x0c4c8ef0(uVar1);
  func_0x0c4c83f0(uVar1,&UNK_0c653285,7,4);
  iVar3 = func_0x0c4c9578(*(undefined4 *)(unaff_r7 + 4));
  if (iVar3 != 0) {
    iVar3 = func_0x0c4c81d8();
    func_0x0c4c9550(*(undefined4 *)(unaff_r7 + 4),iVar3 + -1);
    return;
  }
  func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd3c3c8);
  return;
}


