// FUN_0c597918 @ 0xc597918  (thumb)

void FUN_0c597918(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r7;
  undefined2 unaff_r8;
  
  FUN_0c125c38();
  FUN_0c9a80bc();
  *(undefined2 *)(unaff_r7 + 0xc) = unaff_r8;
  *(char *)(unaff_r7 + 0xe) = (char)unaff_r8;
  func_0x0c4c8cb8();
  func_0x0c4c8ef0();
  func_0x0c4c83f0();
  uVar1 = FUN_0c9a7fe0();
  uVar2 = FUN_0c125c38(0x2cbe2a40);
  FUN_0c9a80bc(uVar1,uVar2);
  *(undefined2 *)(unaff_r7 + 8) = unaff_r8;
  *(char *)(unaff_r7 + 10) = (char)unaff_r8;
  func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 8));
  func_0x0c4c83f8(uVar1,0x19);
  func_0x0c4c8ef0(uVar1);
  func_0x0c4c83f0(uVar1,&UNK_0c657a15,7,1);
  iVar3 = func_0x0c4c9578();
  if (iVar3 != 0) {
    func_0x0c4c81d8();
    func_0x0c4c9550();
    return;
  }
  func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd3c740);
  return;
}


