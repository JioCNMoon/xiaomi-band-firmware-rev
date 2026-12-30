// FUN_0c048dec @ 0xc048dec  (thumb)

uint FUN_0c048dec(uint param_1)

{
  uint uVar1;
  
  if (param_1 == 0xff) {
    return 0x3f;
  }
  if (param_1 != 0) {
    if (param_1 < 0x8e) {
      return (uint)*(byte *)(param_1 + 0x2cce5bc4);
    }
    if ((iRam201031a8 == 0) || (uVar1 = param_1 + 0x72 & 0xff, uRam201031a0 <= uVar1)) {
      param_1 = 0;
    }
    else {
      param_1 = (uint)*(byte *)(iRam201031a8 + uVar1);
    }
  }
  return param_1;
}


