// FUN_0c1c04e8 @ 0xc1c04e8  (thumb)

uint FUN_0c1c04e8(uint param_1,uint param_2)

{
  if (param_2 < 0xfd) {
    if (param_2 < 3) {
      param_1 = 0;
    }
    else {
      param_1 = (uint)((int)(short)param_1 * (int)(short)param_2 * 0x10102) >> 0x18;
    }
  }
  return param_1;
}


