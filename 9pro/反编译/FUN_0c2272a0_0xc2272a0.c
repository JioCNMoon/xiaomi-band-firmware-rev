// FUN_0c2272a0 @ 0xc2272a0  (thumb)

uint FUN_0c2272a0(int param_1)

{
  return (uint)*(byte *)(param_1 + 2) * 0x100 + (uint)*(byte *)(param_1 + 1) * 0x10000 +
         (uint)*(byte *)(param_1 + 3) | 0xff000000;
}


