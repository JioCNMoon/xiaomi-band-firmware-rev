// FUN_0c121618 @ 0xc121618  (thumb)

int FUN_0c121618(uint param_1)

{
  return (uint)*(byte *)((param_1 >> 0x18) + 0x2ccc0084) +
         (uint)*(byte *)(((param_1 << 0x10) >> 0x18) + 0x2ccc0084) +
         (uint)*(byte *)((param_1 & 0xff) + 0x2ccc0084) +
         (uint)*(byte *)(((param_1 << 8) >> 0x18) + 0x2ccc0084);
}


