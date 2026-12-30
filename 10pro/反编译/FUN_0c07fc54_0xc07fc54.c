// FUN_0c07fc54 @ 0xc07fc54  (thumb)

int FUN_0c07fc54(byte *param_1)

{
  if (param_1 == (byte *)0x0) {
    return 3;
  }
  if (0x5f < *param_1 - 0x20) {
    return (uint)(*param_1 >> 7) << 1;
  }
  return 1;
}


