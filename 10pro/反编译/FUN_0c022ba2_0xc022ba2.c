// FUN_0c022ba2 @ 0xc022ba2  (FUN_0c3a2658)

undefined4 FUN_0c022ba2(int param_1)

{
  undefined4 uVar1;
  
  func_0x0c028ce8();
  if (param_1 == 0) {
    uRam400000a8 = uRam400000a8 & 0xffdfffff;
  }
  else {
    if (param_1 != 1) {
      uVar1 = 1;
      goto LAB_0c022bbe;
    }
    uRam400000a8 = uRam400000a8 | 0x200000;
  }
  uVar1 = 0;
LAB_0c022bbe:
  func_0x0c028cf6();
  return uVar1;
}


