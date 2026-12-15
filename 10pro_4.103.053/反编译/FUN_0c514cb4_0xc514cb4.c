// FUN_0c514cb4 @ 0xc514cb4  (thumb)

void FUN_0c514cb4(ushort *param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 2) = param_2;
  *param_1 = (ushort)(((uint)*param_1 << 0x14) >> 0x14) | 0x1000;
  return;
}


