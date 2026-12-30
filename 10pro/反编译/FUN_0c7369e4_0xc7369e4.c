// FUN_0c7369e4 @ 0xc7369e4  (thumb)

uint FUN_0c7369e4(uint param_1)

{
  uint uVar1;
  
  if (param_1 < 0x2c) {
    uVar1 = param_1 - 1 & 0xff;
  }
  else if (param_1 < 0x38) {
    uVar1 = param_1 - 9 & 0xff;
  }
  else if (param_1 < 0x3b) {
    uVar1 = param_1 - 10 & 0xff;
  }
  else if (param_1 < 0x48) {
    uVar1 = param_1 - 0xb & 0xff;
  }
  else if (param_1 < 0x4e) {
    uVar1 = param_1 - 0x14 & 0xff;
  }
  else if (param_1 == 0xff) {
    uVar1 = 0x41;
  }
  else {
    uVar1 = param_1 - 0x19 & 0xff;
  }
  return uVar1;
}


