// FUN_0c0cea84 @ 0xc0cea84  (thumb)

void FUN_0c0cea84(float param_1)

{
  int unaff_r4;
  float *unaff_r5;
  float *pfVar1;
  char in_NG;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 unaff_d8;
  float unaff_s18;
  
  fVar4 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (in_NG == '\0') {
    param_1 = fVar4;
  }
  *unaff_r5 = param_1;
  func_0x0c0eec5c(*(undefined4 *)(unaff_r4 + 0xdb4));
  fVar2 = (float)FUN_0c0ce8bc(*(undefined4 *)(unaff_r4 + 0xdb4));
  fVar3 = *(float *)(unaff_r4 + 0xdc0);
  if ((int)((uint)(fVar3 < fVar2) << 0x1f) < 0) {
    fVar3 = fVar2;
  }
  *(float *)(unaff_r4 + 0xdc0) = fVar3;
  *unaff_r5 = unaff_s18;
  pfVar1 = (float *)(unaff_r4 + 0xdb0);
  fVar3 = *pfVar1;
  if (-1 < (int)((uint)(*pfVar1 < fVar4) << 0x1f)) {
    fVar3 = fVar4;
  }
  *pfVar1 = fVar3;
  func_0x0c0eec5c(*(undefined4 *)(unaff_r4 + 0xdbc));
  fVar3 = (float)FUN_0c0ce8bc(*(undefined4 *)(unaff_r4 + 0xdbc));
  fVar4 = *(float *)(unaff_r4 + 0xdc8);
  if ((int)((uint)(fVar4 < fVar3) << 0x1f) < 0) {
    fVar4 = fVar3;
  }
  *(float *)(unaff_r4 + 0xdc8) = fVar4;
  *pfVar1 = unaff_s18;
  fVar3 = (float)unaff_d8 + fVar2 + fVar3;
  fVar4 = *(float *)(unaff_r4 + 0xdcc);
  if ((int)((uint)(fVar4 < fVar3) << 0x1f) < 0) {
    fVar4 = fVar3;
  }
  *(float *)(unaff_r4 + 0xdcc) = fVar4;
  *(float *)(unaff_r4 + 0xdd0) = fVar3;
  return;
}


