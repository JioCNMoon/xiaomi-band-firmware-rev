// FUN_0c6ce508 @ 0xc6ce508  (thumb)

void FUN_0c6ce508(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  float *unaff_r5;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  
  FUN_0c6cdeac(*(undefined4 *)(unaff_r4 + 0x844));
  fVar5 = (float)FUN_0c6cd9fc();
  fVar6 = (float)FUN_0c6cda74(fVar5 * 0.03125);
  fVar6 = (float)FUN_0c36f0d8(fVar6 * 0.03125 + 1e-05);
  pfVar3 = unaff_r5;
  pfVar4 = (float *)(unaff_r4 + 0x8c8);
  do {
    *pfVar3 = pfVar4[0x20] + ((*pfVar3 - fVar5 * 0.03125) / fVar6) * *pfVar4;
    pfVar3 = pfVar3 + 1;
    pfVar4 = pfVar4 + 1;
  } while (unaff_r5 + 0x20 != pfVar3);
  fVar5 = *(float *)(unaff_r4 + 0x9c8);
  iVar2 = 0;
  do {
    fVar6 = *unaff_r5;
    iVar1 = (uint)(fVar6 < 0.0) << 0x1f;
    if (iVar1 < 0) {
      fVar6 = fVar6 * fVar5;
    }
    iVar2 = iVar2 + 1;
    if (iVar1 < 0) {
      *unaff_r5 = fVar6;
    }
    unaff_r5 = unaff_r5 + 1;
  } while (iVar2 != 0x20);
  return;
}


