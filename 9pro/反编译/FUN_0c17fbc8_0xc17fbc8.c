// FUN_0c17fbc8 @ 0xc17fbc8  (thumb)

uint FUN_0c17fbc8(uint param_1)

{
  if (0x7f < param_1) {
    if (param_1 < 0xd0) {
      param_1 = param_1 + 0x280;
    }
    else {
      param_1 = (uint)*(ushort *)((param_1 - 0xd0) * 2 + 0x2c670c0c);
    }
  }
  return param_1;
}


