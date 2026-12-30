// sensor_prox @ 0xc401cc2  (FUN_0c3a2658)

void sensor_prox(int param_1,undefined4 param_2,uint param_3)

{
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x34) = param_2;
  *(byte *)(param_1 + 0x5d) = *(byte *)(param_1 + 0x5d) & 0xfb | (byte)((param_3 & 1) << 2);
  func_0x0c4c7ab8();
  return;
}


