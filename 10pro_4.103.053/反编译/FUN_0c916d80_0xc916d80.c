// FUN_0c916d80 @ 0xc916d80  (thumb)

undefined4 FUN_0c916d80(uint param_1)

{
  undefined4 uVar1;
  
  if (0x50 < param_1) {
    return 0;
  }
  if (0x32 < param_1) {
    return 1;
  }
  if (param_1 < 0x1a) {
    uVar1 = 3;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}


