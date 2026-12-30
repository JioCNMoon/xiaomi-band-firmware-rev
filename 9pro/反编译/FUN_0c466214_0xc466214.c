// FUN_0c466214 @ 0xc466214  (thumb)

void FUN_0c466214(int param_1,undefined4 param_2,uint param_3)

{
  char in_CY;
  
  if (in_CY == '\0') {
    if (param_3 < 100) {
      *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) + 1.0;
      *(float *)(param_1 + 0xe0) = *(float *)(param_1 + 0xe0) + 0.083333336;
      *(float *)(param_1 + 0xe4) = *(float *)(param_1 + 0xe4) + 0.083333336;
      return;
    }
    if (0x8b < param_3) {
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


