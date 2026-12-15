// FUN_0c1195b8 @ 0xc1195b8  (thumb)

undefined4 FUN_0c1195b8(int param_1,uint param_2,undefined4 *param_3)

{
  if ((param_1 == 48000) &&
     ((((param_2 == 0x3c0 || ((param_2 & 0x7fffffff) == 0x1e0)) || ((param_2 & 0x3fffffff) == 0xf0))
      || ((param_2 & 0x1fffffff) == 0x78)))) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
      return 0x3c08448c;
    }
    return 0x3c08448c;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0xffffffff;
    return 0;
  }
  return 0;
}


