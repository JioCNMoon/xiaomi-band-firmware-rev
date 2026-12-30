// FUN_0c79f2b4 @ 0xc79f2b4  (thumb)

int FUN_0c79f2b4(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c4c7a40(0x230);
  if (iVar1 != 0) {
    func_0x0c4c9520(iVar1,0,0x230);
    func_0x0c4c7f68(iVar1,0x30);
    func_0x0c4c7f68(iVar1 + 0xc,0x28);
    func_0x0c4c7f68(iVar1 + 0x18,8);
    iVar2 = FUN_0c79fa88(0x2cc87a20);
    if (iVar2 != 0) {
      uVar3 = FUN_0c79f1ac();
      *(undefined4 *)(iVar1 + 0x228) = uVar3;
      uVar3 = FUN_0c7a0048(iVar2);
      *(undefined4 *)(iVar1 + 0x224) = uVar3;
      FUN_0c79fbd4(iVar2);
    }
    uVar3 = FUN_0c79efc4(8);
    *(undefined4 *)(iVar1 + 0x22c) = uVar3;
    return iVar1;
  }
  func_0x0c4c88b8(3,0x2cc879c0,0x5b,0x2cda2b00,0x2cc879fc);
  return 0;
}


