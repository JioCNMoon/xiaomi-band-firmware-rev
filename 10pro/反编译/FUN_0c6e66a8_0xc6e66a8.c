// FUN_0c6e66a8 @ 0xc6e66a8  (thumb)

void FUN_0c6e66a8(void)

{
  float *pfVar1;
  int in_r3;
  float *pfVar2;
  int unaff_r4;
  undefined4 unaff_r6;
  int *unaff_r7;
  int *unaff_r10;
  float fVar3;
  float fVar4;
  
  do {
    unaff_r7 = unaff_r7 + 1;
    in_r3 = in_r3 + *unaff_r7;
  } while (unaff_r7 != unaff_r10);
  fVar3 = 0.0;
  pfVar2 = *(float **)(unaff_r4 + 0x448);
  if (in_r3 < 1) {
    *(undefined4 *)(unaff_r4 + 0x124) = unaff_r6;
  }
  pfVar1 = pfVar2 + 200;
  do {
    fVar4 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    fVar3 = fVar3 + fVar4;
  } while (pfVar1 != pfVar2);
  fVar3 = (float)FUN_0c36f174(fVar3);
  if (fVar3 != 3000.0 && fVar3 < 3000.0 == NAN(fVar3)) {
    *(undefined4 *)(unaff_r4 + 0x120) = unaff_r6;
  }
  if (fVar3 != 3000.0 && fVar3 < 3000.0 == NAN(fVar3)) {
    *(undefined4 *)(unaff_r4 + 0x124) = unaff_r6;
  }
  FUN_0c695b4c();
  return;
}


