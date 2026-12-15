// FUN_0cafdbe0 @ 0xcafdbe0  (thumb)

void FUN_0cafdbe0(int param_1,uint param_2,uint param_3,int param_4)

{
  bool bVar1;
  float fVar2;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 < 0x28) {
    return;
  }
  fVar2 = -(float)param_3 * 0.7 + 208.0;
  if (fVar2 <= 100.0) {
    fVar2 = 190.0;
  }
  fVar2 = (float)param_2 / fVar2;
  if ((int)((uint)(fVar2 < 0.0) << 0x1f) < 0) {
    fVar2 = 0.0;
  }
  else {
    bVar1 = fVar2 < 1.0 == NAN(fVar2);
    fVar2 = (float)((uint)(fVar2 != 1.0 && bVar1) * 0x3f800000 +
                   (uint)(fVar2 == 1.0 || !bVar1) * (int)fVar2);
  }
  *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0xc) + (float)param_2;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (fVar2 == 0.8 || fVar2 < 0.8 != NAN(fVar2)) {
    if (fVar2 < 0.8 != NAN(fVar2)) goto LAB_0cafdc7e;
  }
  else {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    if (-1 < (int)((uint)(fVar2 < 0.9) << 0x1f)) goto LAB_0cafdc7e;
  }
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
LAB_0cafdc7e:
  bVar1 = param_4 == 1;
  fVar2 = (float)FUN_0caa3a48(fVar2 * (float)((uint)bVar1 * 0x3ff5c28f + (uint)!bVar1 * 0x3fd5c28f))
  ;
  *(float *)(param_1 + 0x18) =
       *(float *)(param_1 + 0x18) +
       fVar2 * (float)((uint)bVar1 * 0x3f23d70a + (uint)!bVar1 * 0x3f5c28f6);
  return;
}


