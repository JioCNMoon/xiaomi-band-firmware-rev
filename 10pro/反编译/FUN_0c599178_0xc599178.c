// FUN_0c599178 @ 0xc599178  (thumb)

void FUN_0c599178(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r7;
  
  FUN_0c3ff898(param_1,0x2010cf10,0xff);
  func_0x0c4c8420();
  FUN_0c125c38(0x2cbe3e38);
  func_0x0c4c8d60();
  *(undefined2 *)(unaff_r7 + 8) = 0xdddd;
  *(undefined1 *)(unaff_r7 + 10) = 0xdd;
  func_0x0c4c8a70();
  func_0x0c4c8830();
  func_0x0c4c8ef0();
  uVar1 = func_0x0c4c8f30();
  func_0x0c4c8420(uVar1,0x172);
  FUN_0c3ff898(uVar1,0x2010cf10,0xff);
  uVar2 = FUN_0c125c38(0x2cbe2b3c);
  func_0x0c4c8d60(uVar1,0x2cb417c4,uVar2);
  *(undefined2 *)(unaff_r7 + 4) = 0x9999;
  *(undefined1 *)(unaff_r7 + 6) = 0x99;
  func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c8830(uVar1,2);
  func_0x0c4c8ef0(uVar1);
  iVar3 = func_0x0c4c9578();
  if (iVar3 == 0) {
    func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd3c810);
    return;
  }
  func_0x0c4c81d8();
  func_0x0c4c9550();
  return;
}


