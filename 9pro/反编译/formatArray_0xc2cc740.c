// formatArray @ 0xc2cc740  (thumb)

undefined4 formatArray(uint param_1,uint param_2)

{
  if (param_2 < 0xc) {
    if ((1 << (param_2 & 0xff) & 0xa50U) != 0) {
      return 0x1e;
    }
    if (param_2 == 2) {
      if (((param_1 & 3) == 0) && (param_1 != ((int)param_1 / 100) * 100)) {
        return 0x1d;
      }
      if ((int)param_1 % 400 != 0) {
        return 0x1c;
      }
      return 0x1d;
    }
  }
  return 0x1f;
}


