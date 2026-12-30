// FUN_0c6e108c @ 0xc6e108c  (thumb)

void FUN_0c6e108c(float *param_1,int param_2,int param_3,uint param_4,undefined4 *param_5,
                 float *param_6)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  param_1[param_3] = 1.0;
  fVar7 = 0.0;
  fVar5 = 0.0;
  *(short *)(param_2 + param_3 * 2) = (short)param_4 + -1;
  uVar2 = 0;
  for (uVar3 = 0; uVar3 < param_3 + 1U; uVar3 = uVar3 + 1) {
    fVar6 = *param_1;
    param_1 = param_1 + 1;
    if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
      fVar6 = fVar6 - (float)(longlong)(int)(*(ushort *)(param_2 + uVar3 * 2) + 1) / (float)param_4;
      fVar7 = fVar7 + fVar6 * fVar6;
      if ((int)((uint)(fVar6 < 0.0) << 0x1f) < 0) {
        fVar6 = -fVar6;
      }
      fVar5 = fVar5 + fVar6;
      uVar2 = uVar2 + 1;
    }
  }
  if (uVar2 == 0) {
    *param_5 = 0;
    *param_6 = 0.0;
  }
  else {
    uVar4 = _fusion_pb_dispatch(fVar7 / (float)uVar2);
    fVar5 = fVar5 / (float)uVar2;
    bVar1 = fVar5 < 0.5 == NAN(fVar5);
    fVar5 = (float)((uint)(fVar5 != 0.5 && bVar1) * 0x3f000000 +
                   (uint)(fVar5 == 0.5 || !bVar1) * (int)fVar5);
    *param_5 = uVar4;
    *param_6 = -(fVar5 + fVar5) * 100.0 + 100.0;
  }
  return;
}


