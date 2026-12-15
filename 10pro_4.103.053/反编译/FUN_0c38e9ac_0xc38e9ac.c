// FUN_0c38e9ac @ 0xc38e9ac  (thumb)

float FUN_0c38e9ac(float param_1,int param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_2 + 0x18) + *(float *)(param_2 + 0x14) * param_1;
  *(float *)(param_2 + 0x18) = fVar1;
  return fVar1;
}


