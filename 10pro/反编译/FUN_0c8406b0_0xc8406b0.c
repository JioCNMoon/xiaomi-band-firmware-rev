// FUN_0c8406b0 @ 0xc8406b0  (thumb)

void FUN_0c8406b0(ushort *param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 2) = param_2;
  *param_1 = (ushort)(((uint)*param_1 << 0x14) >> 0x14) | 0x3000;
  return;
}


