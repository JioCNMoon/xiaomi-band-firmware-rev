// FUN_0c6afc44 @ 0xc6afc44  (thumb)

undefined4 FUN_0c6afc44(void)

{
  undefined4 uVar1;
  float fVar2;
  int unaff_r4;
  undefined8 uVar3;
  float fVar4;
  undefined8 unaff_d8;
  
  uVar1 = FUN_0c67ddfc();
  uVar3 = bch_ioctl(uVar1);
  fVar2 = (float)FUN_0c67e49c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  fVar4 = (fVar2 * 180.0) / 3.1415927;
  fVar2 = *(float *)(unaff_r4 + 0x16c);
  if ((int)((uint)(*(float *)(unaff_r4 + 0x16c) < fVar4) << 0x1f) < 0) {
    fVar2 = fVar4;
  }
  *(float *)(unaff_r4 + 0x170) = fVar4;
  *(float *)(unaff_r4 + 0x16c) = fVar2;
  if (*(char *)(unaff_r4 + 0x60) == '\x01') {
    fVar2 = *(float *)(unaff_r4 + 0x16c);
    if ((fVar2 != 0.0 && fVar2 < 0.0 == NAN(fVar2)) && (*(float *)(unaff_r4 + 0x188) != 0.0)) {
      fVar2 = *(float *)(unaff_r4 + 0x184) / *(float *)(unaff_r4 + 0x188);
      if (fVar2 == 0.0 || fVar2 < 0.0 != NAN(fVar2)) {
        fVar2 = -fVar2;
      }
      uVar1 = FUN_0c67ddfc(fVar2);
      uVar3 = bch_ioctl(uVar1);
      fVar2 = (float)FUN_0c67e49c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
      fVar4 = (fVar2 * 180.0) / 3.1415927;
      fVar2 = *(float *)(unaff_r4 + 0x16c);
      *(float *)(unaff_r4 + 0x18c) = fVar4;
      if (((int)((uint)(fVar2 + 6.0 < fVar4) << 0x1f) < 0) &&
         (fVar2 != 0.0 && fVar2 < 0.0 == NAN(fVar2))) {
        *(float *)(unaff_r4 + 0x18c) = fVar2;
      }
      else {
        *(float *)(unaff_r4 + 0x170) = fVar4;
        if ((int)((uint)(fVar2 < fVar4) << 0x1f) < 0) {
          fVar2 = fVar4;
        }
        fVar4 = *(float *)(unaff_r4 + 400);
        if ((int)((uint)(*(float *)(unaff_r4 + 400) < fVar2) << 0x1f) < 0) {
          fVar4 = fVar2;
        }
        *(float *)(unaff_r4 + 0x16c) = fVar2;
        *(float *)(unaff_r4 + 400) = fVar4;
      }
      if (*(char *)(unaff_r4 + 0x60) != '\x01') {
        return 0;
      }
    }
    if ((int)((uint)((float)unaff_d8 < 0.0) << 0x1f) < 0) {
      *(float *)(unaff_r4 + 0x174) = *(float *)(unaff_r4 + 0x174) + (float)unaff_d8;
      fVar2 = *(float *)(unaff_r4 + 0x18c);
      if ((int)((uint)(*(float *)(unaff_r4 + 0x18c) < *(float *)(unaff_r4 + 0x194)) << 0x1f) < 0) {
        fVar2 = *(float *)(unaff_r4 + 0x194);
      }
      *(float *)(unaff_r4 + 0x178) =
           *(float *)(unaff_r4 + 0x178) + (float)((ulonglong)unaff_d8 >> 0x20);
      *(float *)(unaff_r4 + 0x194) = fVar2;
    }
  }
  return 0;
}


