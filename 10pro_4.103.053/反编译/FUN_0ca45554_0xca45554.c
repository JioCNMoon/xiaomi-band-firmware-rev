// FUN_0ca45554 @ 0xca45554  (thumb)

undefined4 FUN_0ca45554(byte *param_1)

{
  if (param_1 != (byte *)0x0) {
    *param_1 = *param_1 & 0xf0 | 1;
    return 0;
  }
  return 0x16;
}


