// FUN_0cadcdf0 @ 0xcadcdf0  (thumb)

undefined4 FUN_0cadcdf0(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  float *pfVar3;
  float *pfVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar9 = 0.0;
  pfVar4 = (float *)(param_1 + 0x134c);
  do {
    fVar7 = 0.0;
    pfVar3 = pfVar4;
    do {
      fVar6 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      fVar7 = fVar7 + fVar6;
    } while (pfVar4 + 0x28 != pfVar3);
    fVar6 = 0.0;
    pfVar3 = pfVar4;
    do {
      fVar8 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      fVar8 = fVar8 - fVar7 / 40.0;
      fVar6 = fVar6 + fVar8 * fVar8;
    } while (pfVar4 + 0x28 != pfVar3);
    uVar2 = FUN_0ca9d35c(fVar6 / 40.0);
    uVar5 = FUN_0c561530(uVar2);
    fVar7 = (float)FUN_0ca9d9fc((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    pfVar4 = pfVar4 + 0x14;
    bVar1 = fVar7 < fVar9 == (NAN(fVar7) || NAN(fVar9));
    fVar9 = (float)((uint)(fVar7 != fVar9 && bVar1) * (int)fVar7 +
                   (uint)(fVar7 == fVar9 || !bVar1) * (int)fVar9);
  } while ((float *)(param_1 + 0x148c) != pfVar4);
  if ((int)((uint)(fVar9 < 1.0) << 0x1f) < 0) {
    uVar2 = 0;
  }
  else if (fVar9 < 0.99 == NAN(fVar9)) {
    if (fVar9 <= 2.5) {
      uVar2 = 1;
    }
    else if (fVar9 <= 4.0) {
      uVar2 = 2;
    }
    else {
      uVar2 = 3;
    }
  }
  else {
    uVar2 = 3;
  }
  return uVar2;
}


