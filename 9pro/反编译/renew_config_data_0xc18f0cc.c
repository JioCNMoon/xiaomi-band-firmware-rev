// renew_config_data @ 0xc18f0cc  (thumb)

void renew_config_data(int param_1,int param_2)

{
  float fVar1;
  
  *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
  fVar1 = *(float *)(param_1 + 0x550);
  if ((fVar1 < 65535.0 == NAN(fVar1)) &&
     (fVar1 = *(float *)(param_2 + 0x14), (int)((uint)(fVar1 < 65535.0) << 0x1f) < 0)) {
    *(float *)(param_1 + 0x550) = fVar1;
    *(float *)(param_1 + 0x574) = fVar1;
  }
  return;
}


