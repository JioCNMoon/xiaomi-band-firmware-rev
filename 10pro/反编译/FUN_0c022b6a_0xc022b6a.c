// FUN_0c022b6a @ 0xc022b6a  (FUN_0c3a2658)

undefined4 FUN_0c022b6a(int param_1)

{
  undefined4 uVar1;
  
  func_0x0c028ce8();
  if (param_1 == 0) {
    uRam40000074 = uRam40000074 & 0xffffffc7;
  }
  else {
    if (param_1 != 1) {
      uVar1 = 1;
      goto LAB_0c022b82;
    }
    uRam40000074 = uRam40000074 & 0xffffffc7 | 8;
  }
  uVar1 = 0;
LAB_0c022b82:
  func_0x0c028cf6();
  return uVar1;
}


