// FUN_0c9a4f14 @ 0xc9a4f14  (thumb)

undefined4 FUN_0c9a4f14(uint param_1)

{
  undefined4 uVar1;
  
  if (bRam2011eef4 == param_1) {
    uVar1 = 0x2011eef4;
  }
  else if (bRam2011eef9 == param_1) {
    uVar1 = 0x2011eef9;
  }
  else {
    uVar1 = 0x2011eefe;
    if (bRam2011eefe != param_1) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


