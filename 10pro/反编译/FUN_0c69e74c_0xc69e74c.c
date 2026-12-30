// FUN_0c69e74c @ 0xc69e74c  (thumb)

float FUN_0c69e74c(float *param_1,float *param_2,int param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = 0.0;
  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    fVar4 = *param_1;
    param_1 = param_1 + 1;
    fVar3 = *param_2;
    param_2 = param_2 + 1;
    fVar2 = fVar2 + (fVar4 - fVar3) * (fVar4 - fVar3);
  }
  if (-1 < (int)((uint)(fVar2 < 0.0) << 0x1f)) {
    return SQRT(fVar2);
  }
  fVar2 = (float)_fusion_pb_dispatch();
  return fVar2;
}


