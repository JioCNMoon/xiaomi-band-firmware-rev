// FUN_0c514cec @ 0xc514cec  (thumb)

void FUN_0c514cec(ushort *param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 2) = param_2;
  *param_1 = (ushort)(((uint)*param_1 << 0x14) >> 0x14) | 0x4000;
  return;
}


