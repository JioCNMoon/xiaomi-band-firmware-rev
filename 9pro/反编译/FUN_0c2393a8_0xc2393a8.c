//  @ 0xc2393a8  (thumb)

void FUN_0c2393a8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  func_0x0c06b0e8(6,0x2c648194,0x2c6a5183,0x2c6a82e8,param_4);
  func_0x0c3ddeac(0x280000);
  platformVersionCode();
  if (param_3 == 0) {
    uVar1 = 3;
    uVar3 = 0x2c6a5801;
    uVar2 = 0x2c6a580c;
  }
  else {
    if (*(int *)(param_3 + 0xc) != 0) {
      func_0x0c1d8698();
      *(undefined4 *)(param_3 + 0xc) = 0;
    }
    func_0x0c1d8498(param_3);
    uRam200cbd78 = 0;
    func_0x0c3c89b0(&UNK_0c2bae45);
    uVar1 = 6;
    uVar3 = 0x2c6a5183;
    uVar2 = 0x2c648f93;
  }
  func_0x0c06b0e8(uVar1,uVar2,uVar3,0x2c6a82e8,param_4);
  return;
}


