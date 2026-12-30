// FUN_0c08b368 @ 0xc08b368  (thumb)

void FUN_0c08b368(byte *param_1,int *param_2,int param_3,int param_4)

{
  *param_2 = param_4 + param_3 * 0x100 + (uint)param_1[1] * 0x10000 + (uint)*param_1 * 0x1000000;
  return;
}


