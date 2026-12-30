// FUN_0c0f8b70 @ 0xc0f8b70  (thumb)

uint FUN_0c0f8b70(uint param_1,int param_2)

{
  if (0x7f < param_1) {
    if ((param_2 == 0x1b5) && (param_1 < 0x100)) {
      param_1 = (uint)*(ushort *)((param_1 + 0x7fffff80) * 2 + 0x2ccbf1c4);
    }
    else {
      param_1 = 0;
    }
  }
  return param_1;
}


