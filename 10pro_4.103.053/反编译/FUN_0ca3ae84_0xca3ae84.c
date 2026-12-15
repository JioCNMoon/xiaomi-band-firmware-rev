// FUN_0ca3ae84 @ 0xca3ae84  (thumb)

int FUN_0ca3ae84(uint param_1)

{
  return (uint)*(byte *)((param_1 >> 0x18) + 0x2ce275f0) +
         (uint)*(byte *)(((param_1 << 0x10) >> 0x18) + 0x2ce275f0) +
         (uint)*(byte *)((param_1 & 0xff) + 0x2ce275f0) +
         (uint)*(byte *)(((param_1 << 8) >> 0x18) + 0x2ce275f0);
}


