//  @ 0xc2655fa  (thumb)

undefined4 FUN_0c2655fa(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int unaff_r6;
  
  uVar1 = func_0x0c2622f8();
  if (uVar1 != 0) {
    uVar1 = func_0x0c260900(uVar1,3,4);
    uVar1 = uVar1 / 0x3c;
  }
  func_0x0c06b0e8(6,0x2c6b5b4d,0x2c6b3184,0x2c6b6d51);
  if ((param_1 / 1000 < 10) && (uVar1 < 0x2d)) {
    if (unaff_r6 == 0) {
      uVar2 = 0xb;
    }
    else {
      uVar2 = 0x10;
    }
  }
  else if (unaff_r6 == 0) {
    uVar2 = 0xc;
  }
  else {
    uVar2 = 0x11;
  }
  func_0x0c26081c();
  return uVar2;
}


