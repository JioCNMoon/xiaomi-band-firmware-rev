// FUN_0c2ced50 @ 0xc2ced50  (thumb)

void FUN_0c2ced50(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c06b0e8(6,0x2c6de0d9,0x2c6e4987,0x2c6e0e60);
  if (param_2 == 0) {
    uVar3 = 0x2c6923b3;
    uVar2 = 0x2c68e00b;
  }
  else {
    uRam200d01b8 = param_3[1];
    uRam200d01ac = *param_3;
    iVar1 = FUN_0c2cd078();
    if (iVar1 != 0) {
      uRam200d020a = 0;
      uRam200d020d = 0;
      iRam200d029c = param_2;
      iRam200d02b0 = iVar1 + 8;
      uRam200d02b4 = 0;
      return;
    }
    uVar3 = 0x2c6e4987;
    uVar2 = 0x2c6de0f8;
  }
  FUN_0c06b0e8(3,uVar2,uVar3,0x2c6e0e60);
  return;
}


