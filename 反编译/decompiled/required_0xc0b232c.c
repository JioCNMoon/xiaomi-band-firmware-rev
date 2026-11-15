/* required @ 0xc0b232c */

void required(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_r3;
  int unaff_r4;
  int iVar5;
  float in_s14;
  float fVar6;
  float fVar7;
  float in_s15;
  float fVar8;
  float fVar9;
  undefined8 unaff_d8;
  float unaff_s18;
  
  if (in_r3 == 0) {
    if (in_s14 == 0.0 || in_s14 < 0.0 != NAN(in_s14)) {
      if ((int)((uint)(in_s14 < fRam0c0b2378) << 0x1f) < 0) {
        in_s15 = fRam0c0b2374;
      }
    }
    else {
      bVar1 = in_s14 < fRam0c0b2370 == (NAN(in_s14) || NAN(fRam0c0b2370));
      in_s15 = (float)((uint)(in_s14 != fRam0c0b2370 && bVar1) * (int)fRam0c0b2374 +
                      (uint)(in_s14 == fRam0c0b2370 || !bVar1) * (int)in_s15);
    }
  }
  fVar9 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar8 = in_s15 - unaff_s18;
  iVar2 = func_0x0c0b11c8(*(undefined4 *)(unaff_r4 + 0x5c));
  fVar6 = (float)(longlong)
                 (int)(uint)((ulonglong)uRam0c0b21bc *
                             (ulonglong)(uint)(iVar2 * *(int *)(unaff_r4 + 0x58)) >> 0x26);
  fVar7 = fVar6;
  if ((fVar8 == fVar6 || fVar8 < fVar6 != (NAN(fVar8) || NAN(fVar6))) &&
     (fVar7 = -fVar6, -1 < (int)((uint)(fVar8 < -fVar6) << 0x1f))) {
    fVar7 = fVar8;
  }
  fVar6 = *(float *)(unaff_r4 + 0x40);
  iVar5 = *(int *)(unaff_r4 + 0x48);
  iVar2 = func_0x0c0aa644((int)(fVar6 + unaff_s18 + fVar7 +
                                        (((fVar9 - fVar6) * 8.0) /
                                         (float)(longlong)
                                                (*(int *)(unaff_r4 + 0x50) -
                                                *(int *)(unaff_r4 + 0x4c)) + 4.0) * fRam0c0b21c0),
                          (int)fVar6,(int)fVar9);
  if ((*(byte *)(unaff_r4 + 0x54) & 6) == 4) {
    iVar2 = (*(int *)(unaff_r4 + 0x50) - iVar2) + *(int *)(unaff_r4 + 0x4c);
  }
  if (*(int *)(unaff_r4 + 0x48) != iVar2) {
    uVar3 = func_0x0c0b11a0();
    *(undefined4 *)(unaff_r4 + 0x5c) = uVar3;
    if (iVar2 != *(int *)(unaff_r4 + 0x48)) {
      iVar4 = *(int *)(unaff_r4 + 0x50);
      if (iVar2 <= *(int *)(unaff_r4 + 0x50)) {
        iVar4 = iVar2;
      }
      if (iVar4 < *(int *)(unaff_r4 + 0x4c)) {
        iVar4 = *(int *)(unaff_r4 + 0x4c);
      }
      if (*(int *)(unaff_r4 + 0x48) != iVar4) {
        *(int *)(unaff_r4 + 0x48) = iVar4;
        func_0x0c0b1910();
      }
    }
    if ((iVar5 != iVar2) && (iVar5 = func_0x0c0c7e24(), iVar5 != 1)) {
      return;
    }
  }
  if ((iVar2 == *(int *)(unaff_r4 + 0x4c)) || (iVar2 == *(int *)(unaff_r4 + 0x50))) {
    uVar3 = func_0x0c0b11a0();
    *(undefined4 *)(unaff_r4 + 0x5c) = uVar3;
  }
  return;
}

