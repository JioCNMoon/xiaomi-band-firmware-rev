// FUN_0c6bc4d4 @ 0xc6bc4d4  (thumb)

float FUN_0c6bc4d4(float param_1,float param_2,float param_3)

{
  float fVar1;
  
  fVar1 = param_2 * param_2 + param_1 * param_1 + param_3 * param_3;
  if (-1 < (int)((uint)(fVar1 < 0.0) << 0x1f)) {
    return SQRT(fVar1);
  }
  fVar1 = (float)_fusion_pb_dispatch();
  return fVar1;
}


