// FUN_0c0b1106 @ 0xc0b1106  (thumb)

undefined4 FUN_0c0b1106(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = param_4 & 3;
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  uVar2 = uVar2 + (param_4 >> 2);
  if (param_2 < uVar2) {
    uVar1 = 0xfffffff8;
  }
  else if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    func_0x0c4349c0(param_1,0,param_2 * 4,uVar2,param_4);
    if (param_4 != 0) {
      func_0x0c4349f0((param_2 * 4 - param_4) + param_1,param_3,param_4);
    }
    FUN_0c0b0f7e(param_1,param_2);
    uVar1 = 0;
  }
  return uVar1;
}


