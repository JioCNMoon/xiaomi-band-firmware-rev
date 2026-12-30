// FUN_0c08b364 @ 0xc08b364  (thumb)

void FUN_0c08b364(byte *param_1,int *param_2)

{
  *param_2 = (uint)param_1[3] + (uint)param_1[2] * 0x100 + (uint)param_1[1] * 0x10000 +
             (uint)*param_1 * 0x1000000;
  return;
}


