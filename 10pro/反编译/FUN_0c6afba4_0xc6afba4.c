// FUN_0c6afba4 @ 0xc6afba4  (thumb)

undefined4 FUN_0c6afba4(int param_1)

{
  undefined4 uVar1;
  undefined8 in_d0;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  
  if (param_1 == 0) {
    return 1;
  }
  if (*(char *)(param_1 + 0x60) != '\x01') {
    return 0;
  }
  if (*(float *)(param_1 + 0x16c) == 0.0) {
    if (*(float *)(param_1 + 0x188) == 0.0) goto LAB_0c6afbde;
    fVar4 = *(float *)(param_1 + 0x184) / *(float *)(param_1 + 0x188);
    if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
      fVar4 = -fVar4;
    }
    uVar1 = FUN_0c67ddfc(fVar4);
    uVar2 = bch_ioctl(uVar1);
    fVar4 = (float)FUN_0c67e49c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
    fVar3 = (fVar4 * 180.0) / 3.1415927;
    fVar4 = *(float *)(param_1 + 0x16c);
    if ((int)((uint)(*(float *)(param_1 + 0x16c) < fVar3) << 0x1f) < 0) {
      fVar4 = fVar3;
    }
    *(float *)(param_1 + 0x170) = fVar3;
    *(float *)(param_1 + 0x16c) = fVar4;
    if (*(char *)(param_1 + 0x60) != '\x01') {
      return 0;
    }
  }
  fVar4 = *(float *)(param_1 + 0x16c);
  if ((fVar4 != 0.0 && fVar4 < 0.0 == NAN(fVar4)) && (*(float *)(param_1 + 0x188) != 0.0)) {
    fVar4 = *(float *)(param_1 + 0x184) / *(float *)(param_1 + 0x188);
    if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
      fVar4 = -fVar4;
    }
    uVar1 = FUN_0c67ddfc(fVar4);
    uVar2 = bch_ioctl(uVar1);
    fVar4 = (float)FUN_0c67e49c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
    fVar3 = (fVar4 * 180.0) / 3.1415927;
    fVar4 = *(float *)(param_1 + 0x16c);
    *(float *)(param_1 + 0x18c) = fVar3;
    if (((int)((uint)(fVar4 + 6.0 < fVar3) << 0x1f) < 0) &&
       (fVar4 != 0.0 && fVar4 < 0.0 == NAN(fVar4))) {
      *(float *)(param_1 + 0x18c) = fVar4;
    }
    else {
      *(float *)(param_1 + 0x170) = fVar3;
      if ((int)((uint)(fVar4 < fVar3) << 0x1f) < 0) {
        fVar4 = fVar3;
      }
      fVar3 = *(float *)(param_1 + 400);
      if ((int)((uint)(*(float *)(param_1 + 400) < fVar4) << 0x1f) < 0) {
        fVar3 = fVar4;
      }
      *(float *)(param_1 + 0x16c) = fVar4;
      *(float *)(param_1 + 400) = fVar3;
    }
    if (*(char *)(param_1 + 0x60) != '\x01') {
      return 0;
    }
  }
LAB_0c6afbde:
  if ((int)((uint)((float)in_d0 < 0.0) << 0x1f) < 0) {
    *(float *)(param_1 + 0x174) = *(float *)(param_1 + 0x174) + (float)in_d0;
    fVar4 = *(float *)(param_1 + 0x18c);
    if ((int)((uint)(*(float *)(param_1 + 0x18c) < *(float *)(param_1 + 0x194)) << 0x1f) < 0) {
      fVar4 = *(float *)(param_1 + 0x194);
    }
    *(float *)(param_1 + 0x178) = *(float *)(param_1 + 0x178) + (float)((ulonglong)in_d0 >> 0x20);
    *(float *)(param_1 + 0x194) = fVar4;
  }
  return 0;
}


