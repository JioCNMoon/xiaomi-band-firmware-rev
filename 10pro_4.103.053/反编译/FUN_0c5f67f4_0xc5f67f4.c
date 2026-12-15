// FUN_0c5f67f4 @ 0xc5f67f4  (thumb)

undefined4 FUN_0c5f67f4(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = func_0x0c596e28(param_1,0x2cdc4470);
  if (iVar2 == 0) {
    func_0x0c596c78(2,0x2cc44c74,0x184,0x2cdc436c,0x2cc44cbc);
    uVar3 = func_0x0c596478(*(undefined4 *)(param_1 + 0x34));
  }
  else {
    uVar3 = func_0x0c596478(*(undefined4 *)(param_1 + 0x34));
  }
  if (param_2 < uVar3) {
    uVar1 = (*(code *)0x1c02fc7d)(*(undefined4 *)(param_1 + 0x34),param_2);
    return uVar1;
  }
  func_0x0c596c78(3,0x2cc44c74,0x189,0x2cdc436c,0x2cbf757c);
  return 0;
}


