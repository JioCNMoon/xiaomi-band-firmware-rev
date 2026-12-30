// FUN_0c0d4760 @ 0xc0d4760  (thumb)

undefined4 FUN_0c0d4760(int param_1)

{
  undefined4 uVar1;
  char in_ZR;
  
  if (in_ZR != '\0') {
    param_1 = FUN_0c045370();
  }
  if (param_1 < 0) {
    uVar1 = 0;
  }
  else {
    if (param_1 == 1) {
      uVar1 = 0x2c63bf3a;
    }
    else {
      uVar1 = 0x2c63bf54;
    }
    FUN_0c0d2228(uVar1);
    FUN_0c0d2228(0x2c63bf71);
    uVar1 = 1;
  }
  return uVar1;
}


