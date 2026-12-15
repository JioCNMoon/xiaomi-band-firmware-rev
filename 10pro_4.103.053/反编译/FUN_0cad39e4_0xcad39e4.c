// FUN_0cad39e4 @ 0xcad39e4  (thumb)

void FUN_0cad39e4(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x294c);
  if ((int)((uint)(fVar7 < 0.0) << 0x1f) < 0) {
    fVar7 = (float)(longlong)param_3 * 4.0;
  }
  else {
    fVar5 = (float)(longlong)param_3 * 12.0;
    bVar1 = fVar7 < fVar5 == (NAN(fVar7) || NAN(fVar5));
    fVar7 = (float)((uint)(fVar7 != fVar5 && bVar1) * (int)fVar5 +
                   (uint)(fVar7 == fVar5 || !bVar1) * (int)fVar7);
  }
  fVar5 = (float)FUN_0cad6f48(fVar7,param_2,*(undefined4 *)(param_1 + 0x2930),
                              *(undefined4 *)(param_1 + 0xc));
  bVar1 = fVar5 < 0.0;
  bVar2 = fVar5 != 0.0;
  bVar3 = NAN(fVar5);
  pfVar4 = (float *)(param_1 + 0x293c);
  fVar6 = *pfVar4;
  if (bVar2 && bVar1 == bVar3) {
    pfVar4 = (float *)(param_1 + 0x2944);
  }
  fVar7 = fVar7 * fVar6;
  if (bVar2 && bVar1 == bVar3) {
    fVar6 = *pfVar4 + fVar5;
  }
  fVar5 = fVar5 - fVar7;
  if (bVar2 && bVar1 == bVar3) {
    *pfVar4 = fVar6;
  }
  if (fVar5 != 0.0 && fVar5 < 0.0 == NAN(fVar5)) {
    *(float *)(param_1 + 0x2940) = *(float *)(param_1 + 0x2940) + fVar5;
  }
  *(undefined4 *)(param_1 + 0x294c) = *(undefined4 *)(param_1 + 0x30);
  return;
}


