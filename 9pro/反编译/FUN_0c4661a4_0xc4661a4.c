// FUN_0c4661a4 @ 0xc4661a4  (thumb)

void FUN_0c4661a4(int param_1)

{
  uint in_s14;
  float fVar1;
  uint in_s15;
  float fVar2;
  
  fVar1 = (float)in_s14;
  fVar2 = (float)in_s15;
  if (-1 < (int)((uint)(fVar2 < fVar1 * 0.57) << 0x1f)) {
    if ((int)((uint)(fVar2 < fVar1 * 0.64) << 0x1f) < 0) {
      *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) + 1.0;
      *(float *)(param_1 + 0xe0) = *(float *)(param_1 + 0xe0) + 0.083333336;
      *(float *)(param_1 + 0xe4) = *(float *)(param_1 + 0xe4) + 0.083333336;
      return;
    }
    if (-1 < (int)((uint)(fVar2 < fVar1 * 0.77) << 0x1f)) {
      *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x50) + 1.0;
      *(float *)(param_1 + 0xe0) = *(float *)(param_1 + 0xe0) + 1.0;
      *(float *)(param_1 + 0xec) = *(float *)(param_1 + 0xec) + 1.0;
      return;
    }
    *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) + 1.0;
    *(float *)(param_1 + 0xe0) = *(float *)(param_1 + 0xe0) + 0.5;
    *(float *)(param_1 + 0xe8) = *(float *)(param_1 + 0xe8) + 0.5;
  }
  return;
}


