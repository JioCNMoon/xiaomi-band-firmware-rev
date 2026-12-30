// FUN_0c6afa2c @ 0xc6afa2c  (thumb)

undefined4 FUN_0c6afa2c(float param_1,float param_2,int param_3)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float in_s14;
  float in_s15;
  float fVar4;
  
  param_1 = param_1 * in_s15;
  if ((((int)((uint)(param_1 < in_s14) << 0x1f) < 0) &&
      ((int)((uint)(param_2 * in_s15 < in_s14) << 0x1f) < 0)) &&
     (param_2 != 0.0 && param_2 < 0.0 == NAN(param_2))) {
    *(float *)(param_3 + 0x128) = *(float *)(param_3 + 0x128) + 1.0;
    fVar3 = *(float *)(param_3 + 300) + 1e-05;
    fVar2 = fVar3 / (fVar3 + 0.004);
    param_1 = param_1 + (param_2 * in_s15 - param_1) * fVar2;
    fVar4 = *(float *)(param_3 + 0x130);
    bVar1 = fVar4 < param_1 == (NAN(fVar4) || NAN(param_1));
    *(uint *)(param_3 + 0x130) =
         (uint)(fVar4 != param_1 && bVar1) * (int)fVar4 +
         (uint)(fVar4 == param_1 || !bVar1) * (int)param_1;
    fVar4 = *(float *)(param_3 + 0x138);
    *(float *)(param_3 + 0x134) = param_1;
    bVar1 = fVar4 < param_1 == (NAN(fVar4) || NAN(param_1));
    *(float *)(param_3 + 300) = (1.0 - fVar2) * fVar3;
    *(uint *)(param_3 + 0x138) =
         (uint)(fVar4 != param_1 && bVar1) * (int)fVar4 +
         (uint)(fVar4 == param_1 || !bVar1) * (int)param_1;
  }
  return 0;
}


