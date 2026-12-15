// FUN_0c869494 @ 0xc869494  (thumb)

uint FUN_0c869494(uint param_1)

{
  if (param_1 != 0) {
    param_1 = (uint)((*(ushort *)(param_1 + 0x18) & 0x180) == 0x80);
  }
  return param_1;
}


