/* layoutEnum2Str @ 0xc6b406c */

float layoutEnum2Str(int param_1)

{
  bool in_ZR;
  bool in_CY;
  float fVar1;
  float in_s8;
  float in_s10;
  float fVar2;
  float in_s12;
  float in_s13;
  float in_s15;
  
  if (!in_CY || in_ZR) {
    return -1.0;
  }
  fVar2 = (-(*(float *)(param_1 + 0x10) * in_s13) + in_s10 * *(float *)(param_1 + 0xc)) / in_s15;
  fVar1 = (-(*(float *)(param_1 + 0xc) * in_s13) + in_s8 * *(float *)(param_1 + 0x10)) / in_s15;
  *(float *)(param_1 + 0x14) = fVar2;
  *(float *)(param_1 + 0x18) = fVar1;
  return fVar1 + fVar2 * in_s12;
}

