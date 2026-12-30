// FUN_0c46618c @ 0xc46618c  (thumb)

void FUN_0c46618c(int param_1,uint param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  
  if (param_1 != 0) {
    if ((param_2 - 1 & 0xff) < 0xf9) {
      fVar1 = (float)*(byte *)(param_1 + 0xdd);
      fVar2 = (float)param_2;
      if ((int)((uint)(fVar2 < fVar1 * 0.57) << 0x1f) < 0) {
        return;
      }
      if ((int)((uint)(fVar2 < fVar1 * 0.64) << 0x1f) < 0) {
LAB_0c46624c:
        *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) + 1.0;
        *(float *)(param_1 + 0xe0) = *(float *)(param_1 + 0xe0) + 0.083333336;
        *(float *)(param_1 + 0xe4) = *(float *)(param_1 + 0xe4) + 0.083333336;
        return;
      }
      if (-1 < (int)((uint)(fVar2 < fVar1 * 0.77) << 0x1f)) {
LAB_0c4661e2:
        *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x50) + 1.0;
        *(float *)(param_1 + 0xe0) = *(float *)(param_1 + 0xe0) + 1.0;
        *(float *)(param_1 + 0xec) = *(float *)(param_1 + 0xec) + 1.0;
        return;
      }
    }
    else {
      if (0x101 < param_3 - 0x2a) {
        return;
      }
      if (param_3 < 100) goto LAB_0c46624c;
      if (0x8b < param_3) goto LAB_0c4661e2;
    }
    *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) + 1.0;
    *(float *)(param_1 + 0xe0) = *(float *)(param_1 + 0xe0) + 0.5;
    *(float *)(param_1 + 0xe8) = *(float *)(param_1 + 0xe8) + 0.5;
  }
  return;
}


