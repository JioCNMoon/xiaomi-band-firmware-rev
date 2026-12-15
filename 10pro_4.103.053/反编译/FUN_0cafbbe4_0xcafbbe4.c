// FUN_0cafbbe4 @ 0xcafbbe4  (thumb)

undefined4 FUN_0cafbbe4(int param_1,uint param_2,uint param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (param_1 != 0) {
    *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) + (float)param_2;
    fVar1 = (float)param_2 / 12.0;
    fVar2 = (float)param_3;
    *(float *)(param_1 + 0xe4) = *(float *)(param_1 + 0xe4) + fVar1;
    fVar3 = (float)param_4;
    *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) + fVar2;
    *(float *)(param_1 + 0xe0) = fVar1 + *(float *)(param_1 + 0xe0) + fVar2 * 0.5 + fVar3;
    *(float *)(param_1 + 0xe8) = *(float *)(param_1 + 0xe8) + fVar2 * 0.5;
    *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x50) + fVar3;
    *(float *)(param_1 + 0xec) = *(float *)(param_1 + 0xec) + fVar3;
    return 0;
  }
  return 1;
}


