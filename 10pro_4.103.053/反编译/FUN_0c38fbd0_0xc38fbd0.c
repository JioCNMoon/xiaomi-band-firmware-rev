// FUN_0c38fbd0 @ 0xc38fbd0  (thumb)

int FUN_0c38fbd0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c596660(0x230);
  if (iVar1 != 0) {
    func_0x0c595e00(iVar1,0,0x230);
    func_0x0c597580(iVar1,0x30);
    func_0x0c597580(iVar1 + 0xc,0x28);
    func_0x0c597580(iVar1 + 0x18,8);
    iVar2 = FUN_0c390224(0x2cc09750);
    if (iVar2 != 0) {
      uVar3 = FUN_0c38fad0();
      *(undefined4 *)(iVar1 + 0x228) = uVar3;
      uVar3 = FUN_0c3907e0(iVar2);
      *(undefined4 *)(iVar1 + 0x224) = uVar3;
      FUN_0c390370(iVar2);
    }
    uVar3 = FUN_0c38f924(8);
    *(undefined4 *)(iVar1 + 0x22c) = uVar3;
    return iVar1;
  }
  func_0x0c596c78(3,0x2cc096ec,0x5b,0x2cda4208,0x2cc0972c);
  return 0;
}


