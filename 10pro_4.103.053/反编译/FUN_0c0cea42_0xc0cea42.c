// FUN_0c0cea42 @ 0xc0cea42  (thumb)

void FUN_0c0cea42(void)

{
  int unaff_r4;
  undefined4 *unaff_r5;
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 unaff_d8;
  
  func_0x0c0eec5c();
  fVar2 = (float)FUN_0c0ce8bc(*(undefined4 *)(unaff_r4 + 0xdb8));
  fVar5 = *(float *)(unaff_r4 + 0xdc4);
  if ((int)((uint)(fVar5 < fVar2) << 0x1f) < 0) {
    fVar5 = fVar2;
  }
  *(float *)(unaff_r4 + 0xdc4) = fVar5;
  *unaff_r5 = 0;
  pfVar1 = (float *)(unaff_r4 + 0xda8);
  fVar4 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar5 = *pfVar1;
  if (-1 < (int)((uint)(*pfVar1 < fVar4) << 0x1f)) {
    fVar5 = fVar4;
  }
  *pfVar1 = fVar5;
  func_0x0c0eec5c(*(undefined4 *)(unaff_r4 + 0xdb4));
  fVar3 = (float)FUN_0c0ce8bc(*(undefined4 *)(unaff_r4 + 0xdb4));
  fVar5 = *(float *)(unaff_r4 + 0xdc0);
  if ((int)((uint)(fVar5 < fVar3) << 0x1f) < 0) {
    fVar5 = fVar3;
  }
  *(float *)(unaff_r4 + 0xdc0) = fVar5;
  *pfVar1 = 0.0;
  pfVar1 = (float *)(unaff_r4 + 0xdb0);
  fVar5 = *pfVar1;
  if (-1 < (int)((uint)(*pfVar1 < fVar4) << 0x1f)) {
    fVar5 = fVar4;
  }
  *pfVar1 = fVar5;
  func_0x0c0eec5c(*(undefined4 *)(unaff_r4 + 0xdbc));
  fVar4 = (float)FUN_0c0ce8bc(*(undefined4 *)(unaff_r4 + 0xdbc));
  fVar5 = *(float *)(unaff_r4 + 0xdc8);
  if ((int)((uint)(fVar5 < fVar4) << 0x1f) < 0) {
    fVar5 = fVar4;
  }
  *(float *)(unaff_r4 + 0xdc8) = fVar5;
  *pfVar1 = 0.0;
  fVar4 = fVar2 + 0.0 + fVar3 + fVar4;
  fVar5 = *(float *)(unaff_r4 + 0xdcc);
  if ((int)((uint)(fVar5 < fVar4) << 0x1f) < 0) {
    fVar5 = fVar4;
  }
  *(float *)(unaff_r4 + 0xdcc) = fVar5;
  *(float *)(unaff_r4 + 0xdd0) = fVar4;
  return;
}


