// cst9217_ts_getstate @ 0xc013b98  (thumb)

undefined4 cst9217_ts_getstate(int param_1,uint param_2,undefined4 *param_3)

{
  if ((param_1 == 48000) &&
     ((((param_2 == 0x3c0 || ((param_2 & 0x7fffffff) == 0x1e0)) || ((param_2 & 0x3fffffff) == 0xf0))
      || ((param_2 & 0x1fffffff) == 0x78)))) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
      return 0x3c02868c;
    }
    return 0x3c02868c;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0xffffffff;
    return 0;
  }
  return 0;
}


