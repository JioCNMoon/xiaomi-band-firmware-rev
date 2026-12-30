// FUN_0c59764c @ 0xc59764c  (thumb)

void FUN_0c59764c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r7;
  undefined1 unaff_r10;
  undefined2 unaff_r11;
  
  FUN_0c3ff898(param_1,0x2010cf10,0xff);
  func_0x0c4c8420();
  FUN_0c125c38(0x2cbe3a60);
  func_0x0c4c8d60();
  func_0x0c4c8830();
  *(undefined2 *)(unaff_r7 + 0x1c) = unaff_r11;
  *(undefined1 *)(unaff_r7 + 0x1e) = unaff_r10;
  func_0x0c4c8a70();
  func_0x0c4c8ef0();
  uVar1 = FUN_0c9a7fe0();
  uVar2 = FUN_0c125c38(0x2cbe2c30);
  FUN_0c9a80bc(uVar1,uVar2);
  *(undefined2 *)(unaff_r7 + 0x18) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x1a) = 0xff;
  func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 0x18));
  func_0x0c4c8ef0(uVar1);
  func_0x0c4c83f0(uVar1,&UNK_0c657a15,7,4);
  iVar3 = func_0x0c4c9578(*(undefined4 *)(unaff_r7 + 4));
  if (iVar3 != 0) {
    iVar3 = func_0x0c4c81d8();
    func_0x0c4c9550(*(undefined4 *)(unaff_r7 + 4),iVar3 + -1);
    return;
  }
  func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd3c740);
  return;
}


