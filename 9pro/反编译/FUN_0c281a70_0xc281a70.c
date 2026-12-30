// FUN_0c281a70 @ 0xc281a70  (thumb)

uint FUN_0c281a70(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 - 0x30;
  if (9 < (uVar1 & 0xff)) {
    if (param_1 - 0x61U < 6) {
      uVar1 = param_1 - 0x57;
    }
    else if (param_1 - 0x41U < 6) {
      uVar1 = param_1 - 0x37;
    }
    else {
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}


