// FUN_0c022b2c @ 0xc022b2c  (FUN_0c3a2658)

undefined4 FUN_0c022b2c(int param_1)

{
  undefined4 uVar1;
  
  func_0x0c028ce8();
  if (param_1 == 0) {
    uRam40000180 = uRam40000180 & 0xffffffe3;
  }
  else {
    if (param_1 != 1) {
      uVar1 = 1;
      goto LAB_0c022b48;
    }
    uRam40000180 = uRam40000180 & 0xffffffe3 | 4;
  }
  uVar1 = 0;
LAB_0c022b48:
  func_0x0c028cf6();
  return uVar1;
}


