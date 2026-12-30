// FUN_0c2a8170 @ 0xc2a8170  (thumb)

void FUN_0c2a8170(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar1 = 3;
    uVar3 = 0x2c6923b3;
    uVar2 = 0x2c6d0bb8;
  }
  else {
    if (iRam200cf224 == 0) {
      return;
    }
    FUN_0c1d8498();
    uVar1 = 6;
    iRam200cf224 = 0;
    uVar3 = 0x2c6d0be2;
    uVar2 = 0x2c6d0bea;
  }
  FUN_0c06b0e8(uVar1,uVar2,uVar3,0x2c6d212d,param_4);
  return;
}


