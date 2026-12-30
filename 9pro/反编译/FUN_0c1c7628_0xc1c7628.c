// FUN_0c1c7628 @ 0xc1c7628  (thumb)

uint FUN_0c1c7628(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (2 < param_3) {
    uVar1 = ((param_2 << 8) >> 0x18) + ((param_1 << 8) >> 0x18);
    if (0xfe < uVar1) {
      uVar1 = 0xff;
    }
    uVar2 = ((param_2 << 0x10) >> 0x18) + ((param_1 << 0x10) >> 0x18);
    uVar3 = (param_1 & 0xff) + (param_2 & 0xff);
    if (0xfe < uVar2) {
      uVar2 = 0xff;
    }
    if (0xfe < uVar3) {
      uVar3 = 0xff;
    }
    if (param_3 == 0xff) {
      param_2 = param_1 & 0xff000000 | uVar3 & 0xff | (uVar2 & 0xff) << 8 | (uVar1 & 0xff) << 0x10;
    }
    else {
      param_2 = FUN_0c4747bc(uVar3 & 0xff);
    }
  }
  return param_2;
}


