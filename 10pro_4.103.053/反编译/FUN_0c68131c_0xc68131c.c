// FUN_0c68131c @ 0xc68131c  (thumb)

bool FUN_0c68131c(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    return false;
  }
  if (param_2 == 0) {
    FUN_0c5f6660(param_1,0,0x2cbd9654);
    uVar3 = FUN_0ca41974(0x2cc582a4);
    FUN_0c5f6660(param_1,1,0x2cbe8de4,uVar3);
    uVar2 = 0x2ccef414;
    uVar3 = 0x2cbd9654;
LAB_0c6813be:
    FUN_0c5f6660(param_1,2,uVar3,uVar2);
    FUN_0ca41974(0x2cc5ce94);
  }
  else {
    if (param_2 < 0xe11) {
      FUN_0c5f6660(param_1,0,0x2cbe8de4,0x2ccef414);
      FUN_0c5f6660(param_1,0,0x2ccb3144,param_2 / 0x3c);
      uVar3 = FUN_0ca41974(0x2cc5ce94);
      FUN_0c5f6660(param_1,1,0x2cbe8de4,uVar3);
    }
    else {
      FUN_0c5f6660(param_1,0,0x2ccb3144,param_2 / 0xe10);
      uVar3 = FUN_0ca41974(0x2cc582a4);
      FUN_0c5f6660(param_1,1,0x2cbe8de4,uVar3);
      if (0x3b < param_2 % 0xe10) {
        uVar3 = 0x2ccb3144;
        uVar2 = (param_2 % 0xe10) / 0x3c;
        goto LAB_0c6813be;
      }
    }
    FUN_0c5f6660(param_1,2,0x2cbe8de4,0x2ccef414);
  }
  iVar1 = func_0x0c596e28(param_1,0x2cdc4470);
  if (iVar1 == 0) {
    func_0x0c596c78(2,0x2cc44c74,0xf6,0x2cdc43ec,0x2cc44cbc);
  }
  uVar2 = func_0x0c596478(*(undefined4 *)(param_1 + 0x34));
  if (uVar2 < 4) {
    func_0x0c596c78(3,0x2cc44c74,0xfb,0x2cdc43ec,0x2cbf757c);
  }
  else {
    uVar3 = func_0x0c597210(*(undefined4 *)(param_1 + 0x34),3);
    FUN_0c5f5e40(uVar3,0x2cbe8de4);
    func_0x0c596a48(param_1,0x30,0);
  }
  return uVar2 >= 4;
}


