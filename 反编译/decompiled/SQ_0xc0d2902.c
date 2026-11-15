/* SQ @ 0xc0d2902 */

/* WARNING: Possible PIC construction at 0x0c0d292c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c0d2930) */

float SQ(float param_1,float param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  float fVar1;
  
  fVar1 = -param_2 + (*(float *)(param_6 + 0x18) + *(float *)(param_4 + param_5 * 4 + 0x1c)) * 0.5;
  fVar1 = fVar1 * fVar1 + (param_1 - param_1) * (param_1 - param_1);
  if (-1 < (int)((uint)(fVar1 < 0.0) << 0x1f)) {
    return SQRT(fVar1);
  }
  fVar1 = (float)func_0x0c67fd40();
  return fVar1;
}

