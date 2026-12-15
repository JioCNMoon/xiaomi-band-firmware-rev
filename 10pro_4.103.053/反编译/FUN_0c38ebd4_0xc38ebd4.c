// FUN_0c38ebd4 @ 0xc38ebd4  (thumb)

float FUN_0c38ebd4(float param_1,float param_2,int param_3)

{
  float fVar1;
  
  fVar1 = *(float *)(param_3 + 0x14) +
          (-*(float *)(param_3 + 0x14) * *(float *)(param_3 + 0x1c) + 0.0 +
          *(float *)(param_3 + 0x18) * param_2) * param_1;
  *(float *)(param_3 + 0x14) = fVar1;
  return fVar1;
}


