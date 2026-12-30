// FUN_0c6ce688 @ 0xc6ce688  (thumb)

void FUN_0c6ce688(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  float *unaff_r5;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  undefined8 unaff_d8;
  
  fVar5 = (float)FUN_0c6cda74();
  fVar5 = (float)FUN_0c36f0d8(fVar5 * (float)((ulonglong)unaff_d8 >> 0x20) + 1e-05);
  pfVar3 = unaff_r5;
  pfVar4 = (float *)(unaff_r4 + 0x848);
  do {
    *pfVar3 = pfVar4[0x20] + ((*pfVar3 - (float)unaff_d8) / fVar5) * *pfVar4;
    pfVar3 = pfVar3 + 1;
    pfVar4 = pfVar4 + 1;
  } while (unaff_r5 + 0x20 != pfVar3);
  fVar5 = *(float *)(unaff_r4 + 0x948);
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


