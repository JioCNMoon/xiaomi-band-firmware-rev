// FUN_0c5d16ec @ 0xc5d16ec  (thumb)

void FUN_0c5d16ec(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x3c) = param_3;
    uVar1 = func_0x0c4c86e0(param_2,0);
    iVar2 = FUN_0c5cd910(param_2,uVar1);
    if (iVar2 != 0) {
      FUN_0c130d20(6,0x2cbf5060,0x2cbb23e4,0x2cd418c4);
      func_0x0c4c8a30(iVar2);
    }
    func_0x0c4c8830(iVar2,2,0);
    FUN_0c5d1320(iVar2,param_3);
    return;
  }
  FUN_0c130d20(3,0x2cbf5088,0x2cbb23e4,0x2cd418e0);
  return;
}


