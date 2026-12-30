// FUN_0c6e0a00 @ 0xc6e0a00  (thumb)

void FUN_0c6e0a00(float *param_1,int param_2,float *param_3)

{
  bool bVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  
  iVar3 = 0;
  pfVar2 = param_1;
  fVar4 = 0.0;
  while (iVar3 < param_2) {
    fVar5 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    if ((int)((uint)(fVar5 < 0.0) << 0x1f) < 0) {
      fVar5 = -fVar5;
    }
    iVar3 = iVar3 + 1;
    if ((int)((uint)(fVar4 < fVar5) << 0x1f) < 0) {
      fVar4 = fVar5;
    }
  }
  fVar5 = 0.02;
  if ((int)((uint)(fVar4 < 0.02) << 0x1f) < 0) {
    uVar7 = FUN_0c67ddfc(fVar4);
    iVar3 = FUN_0c67e3cc((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x9abcaf48,0x3e7ad7f2);
    fVar5 = fVar4;
    if (iVar3 == 0) {
      (*(code *)0x27676d)(param_3,0,param_2 << 2);
      return;
    }
  }
  for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
    fVar6 = *param_1;
    param_1 = param_1 + 1;
    fVar4 = -fVar5;
    bVar1 = fVar6 < fVar5 == (NAN(fVar6) || NAN(fVar5));
    fVar6 = (float)((uint)(fVar6 != fVar5 && bVar1) * (int)fVar5 +
                   (uint)(fVar6 == fVar5 || !bVar1) * (int)fVar6);
    bVar1 = fVar4 < fVar6 == (NAN(fVar4) || NAN(fVar6));
    *param_3 = (float)((uint)(fVar4 != fVar6 && bVar1) * (int)fVar4 +
                      (uint)(fVar4 == fVar6 || !bVar1) * (int)fVar6) / fVar5;
    param_3 = param_3 + 1;
  }
  return;
}


