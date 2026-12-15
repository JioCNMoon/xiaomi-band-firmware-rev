// FUN_0cb38c72 @ 0xcb38c72  (thumb)

uint FUN_0cb38c72(byte *param_1)

{
  return (uint)param_1[3] |
         (uint)param_1[1] << 0x10 | (uint)*param_1 << 0x18 | (uint)param_1[2] << 8;
}


