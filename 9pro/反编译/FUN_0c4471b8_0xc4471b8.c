// FUN_0c4471b8 @ 0xc4471b8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4471b8(undefined4 param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  short sVar6;
  short *unaff_r4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  int *in_r12;
  int *in_lr;
  char cVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float in_s14;
  float in_s15;
  undefined8 unaff_d8;
  
  while( true ) {
    param_3 = param_3 + -1;
    in_s15 = in_s15 + *(float *)(unaff_r11 * (char)((char)param_4 + '\x01') + param_2);
    if (param_3 == 0) break;
    param_4 = 0;
    do {
      fVar8 = *(float *)((uint)*(byte *)(*unaff_r9 + param_4) * 4 + 0x200d7238);
      fVar9 = *(float *)(*in_r12 + param_4 * 4);
      iVar5 = *in_lr;
      if (fVar8 == fVar9 || fVar8 < fVar9 != (NAN(fVar8) || NAN(fVar9))) {
        iVar5 = *unaff_r8;
      }
      param_4 = (int)*(char *)(iVar5 + param_4);
    } while (-1 < param_4);
    param_2 = *unaff_r10;
    unaff_r8 = unaff_r8 + 1;
    unaff_r9 = unaff_r9 + 1;
    unaff_r10 = unaff_r10 + 1;
    in_r12 = in_r12 + 1;
    in_lr = in_lr + 1;
  }
  if ((int)((uint)(in_s14 < 0.0) << 0x1f) < 0) {
    fRam200e1250 = 0.0;
  }
  if ((int)((uint)(in_s15 < 0.0) << 0x1f) < 0) {
    in_s15 = 0.0;
  }
  fRam200e124c = in_s15;
  if (*(char *)((int)unaff_r4 + 0x49) == '\0') {
    if (19.5 < *(float *)(unaff_r4 + 0x2e)) goto LAB_0c4473a0;
    fRam200e1250 = fRam200e1250 * 0.7;
    fRam200e124c = 0.67;
    goto code_r0x0c44722a;
  }
  switch(*(char *)((int)unaff_r4 + 0x49)) {
  case '\x02':
    fVar8 = (float)((ulonglong)unaff_d8 >> 0x20);
    if (fVar8 == 0.0) {
      fRam200e1250 = fRam200e1250 * 0.75;
      fRam200e124c = in_s15 * 0.75;
    }
    else if (fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) {
      FUN_0c402198(2);
      if ((int)((uint)(fRam200d7370 - 1.0 < 0.0) << 0x1f) < 0) {
        fRam200d7370 = 1.0;
      }
      fRam200e1250 = (((fRam200d7370 - 3.5) * 169.0) / 2.3 + 257.0) / 3600.0;
      fRam200e124c = (((fRam200d7370 - 2.5) * 120.0) / 2.3 + 184.0) / 3600.0;
    }
  default:
    goto LAB_0c4473a0;
  case '\x06':
    fVar8 = *(float *)(unaff_r4 + 0x2e);
    bVar4 = (byte)(((uint)(fVar8 == 30.0) << 0x1e) >> 0x18);
    cVar7 = -((char)((byte)(((uint)(fVar8 < 30.0) << 0x1f) >> 0x18) | bVar4) >> 7);
    if ((bool)(bVar4 >> 6) || (bool)cVar7 != NAN(fVar8)) {
      if ((cVar7 == '\0') || (fVar8 == 26.0 || fVar8 < 26.0 != NAN(fVar8))) {
        if (((int)((uint)(fVar8 < 26.0) << 0x1f) < 0) &&
           (fVar8 != 19.5 && fVar8 < 19.5 == NAN(fVar8))) {
          fRam200e1250 = fRam200e1250 * 0.83;
          fRam200e124c = 0.782;
        }
        else {
          fRam200e1250 = fRam200e1250 * 0.973;
          fRam200e124c = 0.983;
        }
      }
      else {
        fRam200e1250 = fRam200e1250 * _FUN_0c4474c4;
        fRam200e124c = 0.75;
      }
    }
    else {
      fRam200e1250 = fRam200e1250 * 0.296;
      fRam200e124c = 0.15;
    }
    break;
  case '\a':
    if (*(float *)(unaff_r4 + 0x2e) <= 19.5) {
      fRam200e1250 = fRam200e1250 * 0.728;
      fRam200e124c = 0.616;
    }
    else {
      fRam200e1250 = fRam200e1250 * 0.945;
      fRam200e124c = 0.874;
    }
    break;
  case '\t':
    if ((char)unaff_r4[0x26] == '\x02') goto LAB_0c4473a0;
    fVar8 = *(float *)(unaff_r4 + 0x2e);
    if (fVar8 == 26.0 || fVar8 < 26.0 != NAN(fVar8)) {
      fRam200e1250 = fRam200e1250 * 0.895;
      fRam200e124c = in_s15 * 0.895;
      goto LAB_0c4473a0;
    }
    fRam200e1250 = fRam200e1250 * _FUN_0c4474ec;
    fRam200e124c = 0.607;
    break;
  case '\n':
    if ((char)unaff_r4[0x26] == '\x01') goto LAB_0c4473a0;
    if (*(float *)(unaff_r4 + 0x2e) < 26.0 == NAN(*(float *)(unaff_r4 + 0x2e))) {
      fRam200e1250 = fRam200e1250 * 0.67;
      fRam200e124c = 0.61;
    }
    else {
      fRam200e1250 = fRam200e1250 * 0.75;
      fRam200e124c = 0.7;
    }
  }
code_r0x0c44722a:
  fRam200e124c = in_s15 * fRam200e124c;
LAB_0c4473a0:
  fVar9 = fRam200e1250;
  fVar8 = fRam200e124c;
  bVar1 = fRam200e124c < fRam200e1250;
  bVar2 = fRam200e124c == fRam200e1250;
  bVar3 = NAN(fRam200e124c) || NAN(fRam200e1250);
  fVar10 = *(float *)(unaff_r4 + 0x3c);
  if (!bVar2 && bVar1 == bVar3) {
    fVar10 = fRam200e1250 + fVar10;
  }
  if (bVar2 || bVar1 != bVar3) {
    fVar10 = fRam200e124c + fVar10;
  }
  *(float *)(unaff_r4 + 0x3e) = fRam200e1250 + *(float *)(unaff_r4 + 0x3e);
  if (!bVar2 && bVar1 == bVar3) {
    *(float *)(unaff_r4 + 0x3c) = fVar10;
  }
  if (!bVar2 && bVar1 == bVar3) {
    *(float *)(unaff_r4 + 0x42) = fVar9;
    fVar8 = fVar9;
  }
  if (bVar2 || bVar1 != bVar3) {
    *(float *)(unaff_r4 + 0x3c) = fVar10;
  }
  if (bVar2 || bVar1 != bVar3) {
    *(float *)(unaff_r4 + 0x42) = fVar9;
  }
  *(float *)(unaff_r4 + 0x40) = fVar8;
  sVar6 = *unaff_r4 + 1;
  if (sVar6 == -1) {
    sVar6 = 0x1f;
  }
  *(undefined4 *)(unaff_r4 + 8) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 10) = unaff_r7;
  *unaff_r4 = sVar6;
  return;
}


