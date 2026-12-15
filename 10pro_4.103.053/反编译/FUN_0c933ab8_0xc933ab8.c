// FUN_0c933ab8 @ 0xc933ab8  (thumb)

undefined4 FUN_0c933ab8(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  (*pcRam2011b06c)(0xd2);
  (*pcRam2011b060)();
  (*pcRam2011b084)(param_1);
  (*pcRam2011b080)();
  (*pcRam2011b084)(1);
  (*pcRam2011b080)();
  uVar1 = (*pcRam2011b078)();
  if (uVar1 < 0x1000) {
    FUN_0ca4ef40(6,0,0x2cce1684,0x2cce194c);
    (*pcRam2011b07c)(param_2);
    (*pcRam2011b078)();
    uVar1 = (*pcRam2011b078)();
    if (uVar1 < 0x1000) {
      FUN_0ca4ef40(6,0,0x2cce1684,0x2cce194c);
      return 1;
    }
  }
  FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce194c);
  return 0;
}


