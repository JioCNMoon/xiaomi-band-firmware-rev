// FUN_0c401ed8 @ 0xc401ed8  (thumb)

float FUN_0c401ed8(float param_1)

{
  float fVar1;
  
  fVar1 = (float)(0x5f3759df - ((uint)param_1 >> 1));
  fVar1 = fVar1 * (-fVar1 * fVar1 * param_1 * 0.5 + 1.5);
  return fVar1 * (-fVar1 * fVar1 * param_1 * 0.5 + 1.5) * param_1;
}


