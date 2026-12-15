// FUN_0c8c6494 @ 0xc8c6494  (thumb)

float FUN_0c8c6494(float param_1,int param_2)

{
  bool bVar1;
  float in_s15;
  
  bVar1 = -1 < (int)((uint)*(byte *)(*(int *)(param_2 + 0xac) + 0x14) << 0x1e);
  if (bVar1) {
    param_1 = *(float *)(param_2 + 0x8c);
  }
  if (bVar1) {
    in_s15 = *(float *)(param_2 + 0x84);
  }
  if (bVar1) {
    param_1 = param_1 + in_s15;
  }
  else {
    param_1 = *(float *)(param_2 + 0x88);
  }
  return param_1;
}


