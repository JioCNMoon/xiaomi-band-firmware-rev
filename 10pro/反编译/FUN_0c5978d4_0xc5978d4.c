// FUN_0c5978d4 @ 0xc5978d4  (thumb)

void FUN_0c5978d4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r7;
  undefined2 unaff_r8;
  
  *(undefined1 *)(unaff_r7 + 0x12) = 0xdd;
  func_0x0c4c8a70();
  func_0x0c4c8830();
  FUN_0c125c38(0x2cbe3a80);
  func_0x0c4c9490();
  func_0x0c4c8ef0();
  uVar1 = FUN_0c9a7fe0();
  uVar2 = FUN_0c125c38(0x2cbe2c30);
  FUN_0c9a80bc(uVar1,uVar2);
  *(undefined2 *)(unaff_r7 + 0xc) = unaff_r8;
  *(char *)(unaff_r7 + 0xe) = (char)unaff_r8;
  func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 0xc));
  func_0x0c4c8ef0(uVar1);
  func_0x0c4c83f0(uVar1,&UNK_0c657a15,7);
  uVar2 = FUN_0c9a7fe0();
  uVar3 = FUN_0c125c38(0x2cbe2a40);
  FUN_0c9a80bc(uVar2,uVar3);
  *(undefined2 *)(unaff_r7 + 8) = unaff_r8;
  *(char *)(unaff_r7 + 10) = (char)unaff_r8;
  func_0x0c4c8cb8(uVar2,*(undefined4 *)(unaff_r7 + 8));
  func_0x0c4c83f8(uVar2,0x19);
  func_0x0c4c8ef0(uVar2,uVar1,0xe);
  func_0x0c4c83f0(uVar2,&UNK_0c657a15,7,1);
  iVar4 = func_0x0c4c9578();
  if (iVar4 != 0) {
    func_0x0c4c81d8();
    func_0x0c4c9550();
    return;
  }
  func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd3c740);
  return;
}


