// FUN_0c6aff3c @ 0xc6aff3c  (thumb)

undefined4 FUN_0c6aff3c(void)

{
  bool bVar1;
  byte bVar2;
  float fVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 unaff_r5;
  char cVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 unaff_d8;
  
  uVar6 = bch_ioctl();
  uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40668000);
  _fusion_center_update_image((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x60000000,0x400921fb);
  fVar3 = (float)FUN_0c67e49c();
  fVar7 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar9 = fVar3;
  if (*(float *)(unaff_r4 + 0x178) != 0.0) {
    fVar9 = *(float *)(unaff_r4 + 0x174) / *(float *)(unaff_r4 + 0x178);
    if (fVar9 == 0.0 || fVar9 < 0.0 != NAN(fVar9)) {
      fVar9 = -fVar9;
    }
    uVar4 = FUN_0c67ddfc(fVar9);
    uVar6 = bch_ioctl(uVar4);
    uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40668000);
    _fusion_center_update_image((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x60000000,0x400921fb);
    fVar9 = (float)FUN_0c67e49c();
  }
  *(undefined4 *)(unaff_r4 + 0x174) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x178) = unaff_r5;
  if (fVar7 == 0.0 || fVar7 < 0.0 != NAN(fVar7)) {
    bVar2 = (byte)(((uint)(fVar7 == -80.0) << 0x1e) >> 0x18);
    cVar5 = -((char)((byte)(((uint)(fVar7 < -80.0) << 0x1f) >> 0x18) | bVar2) >> 7);
    if (!(bool)(bVar2 >> 6) && (bool)cVar5 == NAN(fVar7)) goto LAB_0c6afffa;
    if (cVar5 != '\0') goto LAB_0c6b007e;
LAB_0c6affd2:
    fVar7 = *(float *)(unaff_r4 + 0x16c);
    if (fVar7 != 1e-06 && fVar7 < 1e-06 == NAN(fVar7)) goto LAB_0c6b004c;
  }
  else {
    if (80.0 <= fVar7) {
      if (fVar7 != 80.0) {
LAB_0c6b007e:
        fVar7 = *(float *)(unaff_r4 + 0x138);
        if ((fVar7 != 40.0 && fVar7 < 40.0 == NAN(fVar7)) &&
           ((int)((uint)(fVar9 < 20.0) << 0x1f) < 0)) {
          fVar8 = *(float *)(unaff_r4 + 0x16c);
          fVar7 = fVar9;
          if ((int)((uint)(fVar9 < fVar8) << 0x1f) < 0) {
            fVar7 = fVar9 + 5.0;
            bVar1 = fVar7 < fVar8 == (NAN(fVar7) || NAN(fVar8));
            fVar7 = (float)((uint)(fVar7 != fVar8 && bVar1) * (int)fVar7 +
                           (uint)(fVar7 == fVar8 || !bVar1) * (int)fVar8);
          }
          goto LAB_0c6b004c;
        }
      }
      goto LAB_0c6affd2;
    }
LAB_0c6afffa:
    if ((-1 < (int)((uint)(*(float *)(unaff_r4 + 0x138) < 40.0) << 0x1f)) ||
       (-1 < (int)((uint)(fVar9 < 20.0) << 0x1f))) goto LAB_0c6affd2;
    if ((int)((uint)(fVar9 < 10.0) << 0x1f) < 0) {
      bVar1 = fVar9 < fVar3 == (NAN(fVar9) || NAN(fVar3));
      fVar7 = (float)((uint)(fVar9 != fVar3 && bVar1) * (int)fVar3 +
                     (uint)(fVar9 == fVar3 || !bVar1) * (int)fVar9);
      goto LAB_0c6b004c;
    }
    fVar7 = fVar3;
    if ((int)((uint)(fVar3 < 10.0) << 0x1f) < 0) goto LAB_0c6b004c;
  }
  fVar7 = (fVar9 + fVar3) * 0.5;
LAB_0c6b004c:
  bVar1 = fVar9 < fVar3 == (NAN(fVar9) || NAN(fVar3));
  fVar9 = (float)((uint)(fVar9 != fVar3 && bVar1) * (int)fVar3 +
                 (uint)(fVar9 == fVar3 || !bVar1) * (int)fVar9);
  fVar9 = fVar9 + fVar9;
  if (-1 < (int)((uint)(fVar9 < fVar7) << 0x1f)) {
    fVar9 = fVar7;
  }
  *(float *)(unaff_r4 + 0x16c) = fVar9;
  FUN_0c6afd54();
  fVar9 = *(float *)(unaff_r4 + 0x16c);
  *(float *)(unaff_r4 + 0x194) = fVar9;
  if ((int)((uint)(fVar9 < *(float *)(unaff_r4 + 0x19c)) << 0x1f) < 0) {
    fVar9 = *(float *)(unaff_r4 + 0x19c);
  }
  *(float *)(unaff_r4 + 400) = fVar9;
  *(float *)(unaff_r4 + 0x19c) = fVar9;
  *(undefined4 *)(unaff_r4 + 0x16c) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x170) = unaff_r5;
  return 0;
}


