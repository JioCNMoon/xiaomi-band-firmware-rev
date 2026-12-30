// sensor_orientation @ 0xc401d10  (FUN_0c3a2658)

void sensor_orientation(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x5d) = *(byte *)(param_1 + 0x5d) & 0xfd | (byte)((param_2 & 1) << 1);
  func_0x0c4c7ab8();
  return;
}


