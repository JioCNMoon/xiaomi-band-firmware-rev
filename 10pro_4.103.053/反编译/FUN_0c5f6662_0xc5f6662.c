// FUN_0c5f6662 @ 0xc5f6662  (thumb)

bool FUN_0c5f6662(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c596e28(param_1,0x2cdc4470);
  if (iVar1 == 0) {
    func_0x0c596c78(2,0x2cc44c74,0xf6,0x2cdc43ec,0x2cc44cbc);
  }
  uVar2 = func_0x0c596478(*(undefined4 *)(param_1 + 0x34));
  if (uVar2 <= param_2) {
    func_0x0c596c78(3,0x2cc44c74,0xfb,0x2cdc43ec,0x2cbf757c);
  }
  else {
    uVar3 = func_0x0c597210(*(undefined4 *)(param_1 + 0x34),param_2);
    FUN_0c5f5e40(uVar3,param_5);
    func_0x0c596a48(param_1,0x30,0);
  }
  return uVar2 > param_2;
}


