// FUN_0c6af778 @ 0xc6af778  (thumb)

undefined4 FUN_0c6af778(void)

{
  bool bVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  char in_NG;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined8 unaff_d8;
  float fVar5;
  float unaff_s18;
  
  fVar3 = (float)unaff_d8;
  fVar5 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar2 = fVar5;
  if (in_NG != '\0') {
    fVar2 = fVar3;
  }
  *(float *)(unaff_r4 + 0x1b8) = fVar2;
  bVar1 = fVar5 < fVar3 == (NAN(fVar5) || NAN(fVar3));
  *(uint *)(unaff_r4 + 0x1bc) =
       (uint)(fVar5 != fVar3 && bVar1) * (int)fVar3 + (uint)(fVar5 == fVar3 || !bVar1) * (int)fVar5;
  if ((unaff_r6 == 0 && unaff_r5 == 0) &&
     (*(undefined4 *)(unaff_r4 + 0x1b4) = *(undefined4 *)(unaff_r4 + 0x230), fVar3 == unaff_s18)) {
    iVar4 = *(int *)(unaff_r4 + 0x1b4);
    *(int *)(unaff_r4 + 0x1c8) = iVar4;
  }
  else {
    fVar3 = *(float *)(unaff_r4 + 0x1b4);
    fVar2 = *(float *)(unaff_r4 + 0x1c8);
    if (-1 < (int)((uint)(fVar3 < *(float *)(unaff_r4 + 0x1c8)) << 0x1f)) {
      fVar2 = fVar3;
    }
    *(float *)(unaff_r4 + 0x1c8) = fVar2;
    fVar2 = *(float *)(unaff_r4 + 0x1cc);
    bVar1 = fVar3 < fVar2 == (NAN(fVar3) || NAN(fVar2));
    iVar4 = (uint)(fVar3 != fVar2 && bVar1) * (int)fVar2 +
            (uint)(fVar3 == fVar2 || !bVar1) * (int)fVar3;
  }
  *(int *)(unaff_r4 + 0x1cc) = iVar4;
  *(undefined4 *)(unaff_r4 + 0x1b0) = *(undefined4 *)(unaff_r4 + 0x1b4);
  *(undefined4 *)(unaff_r4 + 0x38) = *(undefined4 *)(unaff_r4 + 0x40);
  *(undefined4 *)(unaff_r4 + 0x3c) = *(undefined4 *)(unaff_r4 + 0x44);
  return 0;
}


