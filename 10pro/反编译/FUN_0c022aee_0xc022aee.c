// FUN_0c022aee @ 0xc022aee  (thumb)

undefined4 FUN_0c022aee(int param_1)

{
  undefined4 uVar1;
  
  FUN_0c028ce8();
  if (param_1 == 0) {
    uRam400000a8 = uRam400000a8 & 0xffe3ffff;
  }
  else {
    if (param_1 != 1) {
      uVar1 = 1;
      goto LAB_0c022b0a;
    }
    uRam400000a8 = uRam400000a8 & 0xffe3ffff | 0x40000;
  }
  uVar1 = 0;
LAB_0c022b0a:
  FUN_0c028cf6();
  return uVar1;
}


