// FUN_0c306f50 @ 0xc306f50  (thumb)

int FUN_0c306f50(uint param_1)

{
  return (uint)*(byte *)((param_1 >> 0x18) + 0x2c6f689c) +
         (uint)*(byte *)(((param_1 << 0x10) >> 0x18) + 0x2c6f689c) +
         (uint)*(byte *)((param_1 & 0xff) + 0x2c6f689c) +
         (uint)*(byte *)(((param_1 << 8) >> 0x18) + 0x2c6f689c);
}


