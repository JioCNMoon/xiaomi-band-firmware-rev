// FUN_0c129af4 @ 0xc129af4  (thumb)

undefined4 FUN_0c129af4(byte *param_1,uint param_2)

{
  if ((param_1 != (byte *)0x0) && (param_2 < 3)) {
    *param_1 = *param_1 & 0xf9 | (byte)((param_2 & 3) << 1);
    return 0;
  }
  return 0x16;
}


