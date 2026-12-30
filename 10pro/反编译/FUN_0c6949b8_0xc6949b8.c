// FUN_0c6949b8 @ 0xc6949b8  (thumb)

float FUN_0c6949b8(float param_1,int param_2,int param_3)

{
  float fVar1;
  
  if (param_2 == 0) {
    fVar1 = -6013.0;
  }
  else {
    param_2 = param_3 * 0x30 + param_2;
    fVar1 = (*(float *)(param_2 + 0x20) * *(float *)(param_2 + 0x38) +
             *(float *)(param_2 + 0x34) * param_1 +
             *(float *)(param_2 + 0x3c) * *(float *)(param_2 + 0x24) +
             -*(float *)(param_2 + 0x44) * *(float *)(param_2 + 0x2c) +
            -*(float *)(param_2 + 0x48) * *(float *)(param_2 + 0x30)) / *(float *)(param_2 + 0x40);
    *(float *)(param_2 + 0x24) = *(float *)(param_2 + 0x20);
    *(float *)(param_2 + 0x20) = param_1;
    *(float *)(param_2 + 0x30) = *(float *)(param_2 + 0x2c);
    *(float *)(param_2 + 0x2c) = fVar1;
  }
  return fVar1;
}


