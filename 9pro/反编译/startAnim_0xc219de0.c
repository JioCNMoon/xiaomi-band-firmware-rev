// startAnim @ 0xc219de0  (thumb)

void startAnim(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar1 = 3;
    uVar3 = 0x2c6d0b82;
    uVar2 = 0x2c68e968;
  }
  else {
    func_0x0c06b0e8(6,0x2c69a8a2,0x2c6ea7f5,0x2c69badc);
    if (*(int *)(param_1 + 4) != 0x2c673054) {
      return;
    }
    FUN_0c219cf0();
    FUN_0c2193d4(param_2);
    uVar1 = 6;
    uVar3 = 0x2c6ea7f5;
    uVar2 = 0x2c69a8bf;
  }
  func_0x0c06b0e8(uVar1,uVar2,uVar3,0x2c69badc);
  return;
}


