// FUN_0c5f66e4 @ 0xc5f66e4  (thumb)

undefined4 FUN_0c5f66e4(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c596e28(param_1,0x2cdc4470);
  if (iVar1 == 0) {
    func_0x0c596c78(2,0x2cc44c74,0x127,0x2cdc43cc,0x2cc44cbc);
  }
  uVar2 = func_0x0c596478(*(undefined4 *)(param_1 + 0x34));
  if (param_2 < uVar2) {
    uVar3 = func_0x0c597210(*(undefined4 *)(param_1 + 0x34),param_2);
    func_0x0c5966a0(uVar3,param_3,0);
    return 1;
  }
  func_0x0c596c78(3,0x2cc44c74,300,0x2cdc43cc,0x2cbf757c);
  return 0;
}


