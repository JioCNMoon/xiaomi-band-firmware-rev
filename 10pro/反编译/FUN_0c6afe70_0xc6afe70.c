// FUN_0c6afe70 @ 0xc6afe70  (thumb)

undefined4 FUN_0c6afe70(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  bool bVar2;
  byte bVar3;
  undefined4 uVar4;
  char cVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if (param_1 == 0) {
    return 1;
  }
  fVar10 = *(float *)(param_1 + 0x1c8) - *(float *)(param_1 + 0x1cc);
  fVar9 = *(float *)(param_1 + 0x15c);
  if (fVar9 == 0.0 || fVar9 < 0.0 != NAN(fVar9)) {
    param_4 = (uint)(fVar9 != -1e-06 && fVar9 < -1e-06 == NAN(fVar9));
  }
  else {
    iVar1 = (uint)(fVar9 < 1e-06) << 0x1f;
    if (iVar1 < 0) {
      param_4 = 1;
    }
    if (-1 < iVar1) {
      param_4 = 0;
    }
  }
  if (param_4 != 0) {
    fVar7 = *(float *)(param_1 + 0x178);
    if (fVar7 == 0.0 || fVar7 < 0.0 != NAN(fVar7)) {
      if (fVar7 != -1e-06 && fVar7 < -1e-06 == NAN(fVar7)) goto LAB_0c6afeca;
    }
    else if ((int)((uint)(fVar7 < 1e-06) << 0x1f) < 0) goto LAB_0c6afeca;
  }
  fVar9 = fVar10 / fVar9;
  if (fVar9 == 0.0 || fVar9 < 0.0 != NAN(fVar9)) {
    fVar9 = -fVar9;
  }
  uVar4 = FUN_0c67ddfc(fVar9);
  uVar6 = bch_ioctl(uVar4);
  uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40668000);
  _fusion_center_update_image((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x60000000,0x400921fb);
  fVar7 = (float)FUN_0c67e49c();
  fVar9 = fVar7;
  if (*(float *)(param_1 + 0x178) != 0.0) {
    fVar9 = *(float *)(param_1 + 0x174) / *(float *)(param_1 + 0x178);
    if (fVar9 == 0.0 || fVar9 < 0.0 != NAN(fVar9)) {
      fVar9 = -fVar9;
    }
    uVar4 = FUN_0c67ddfc(fVar9);
    uVar6 = bch_ioctl(uVar4);
    uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40668000);
    _fusion_center_update_image((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x60000000,0x400921fb);
    fVar9 = (float)FUN_0c67e49c();
  }
  *(undefined4 *)(param_1 + 0x174) = 0;
  *(undefined4 *)(param_1 + 0x178) = 0;
  if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) {
    bVar3 = (byte)(((uint)(fVar10 == -80.0) << 0x1e) >> 0x18);
    cVar5 = -((char)((byte)(((uint)(fVar10 < -80.0) << 0x1f) >> 0x18) | bVar3) >> 7);
    if ((bool)(bVar3 >> 6) || (bool)cVar5 != NAN(fVar10)) {
      if (cVar5 != '\0') goto LAB_0c6b007e;
      goto LAB_0c6affd2;
    }
LAB_0c6afffa:
    if ((-1 < (int)((uint)(*(float *)(param_1 + 0x138) < 40.0) << 0x1f)) ||
       (-1 < (int)((uint)(fVar9 < 20.0) << 0x1f))) goto LAB_0c6affd2;
    if (-1 < (int)((uint)(fVar9 < 10.0) << 0x1f)) {
      fVar10 = fVar7;
      if ((int)((uint)(fVar7 < 10.0) << 0x1f) < 0) goto LAB_0c6b004c;
      goto LAB_0c6b0032;
    }
    bVar2 = fVar9 < fVar7 == (NAN(fVar9) || NAN(fVar7));
    fVar10 = (float)((uint)(fVar9 != fVar7 && bVar2) * (int)fVar7 +
                    (uint)(fVar9 == fVar7 || !bVar2) * (int)fVar9);
  }
  else {
    if (fVar10 < 80.0) goto LAB_0c6afffa;
    if (fVar10 != 80.0) {
LAB_0c6b007e:
      fVar10 = *(float *)(param_1 + 0x138);
      if ((fVar10 == 40.0 || fVar10 < 40.0 != NAN(fVar10)) ||
         (-1 < (int)((uint)(fVar9 < 20.0) << 0x1f))) goto LAB_0c6affd2;
      fVar8 = *(float *)(param_1 + 0x16c);
      fVar10 = fVar9;
      if ((int)((uint)(fVar9 < fVar8) << 0x1f) < 0) {
        fVar10 = fVar9 + 5.0;
        bVar2 = fVar10 < fVar8 == (NAN(fVar10) || NAN(fVar8));
        fVar10 = (float)((uint)(fVar10 != fVar8 && bVar2) * (int)fVar10 +
                        (uint)(fVar10 == fVar8 || !bVar2) * (int)fVar8);
      }
      goto LAB_0c6b004c;
    }
LAB_0c6affd2:
    fVar10 = *(float *)(param_1 + 0x16c);
    if (fVar10 == 1e-06 || fVar10 < 1e-06 != NAN(fVar10)) {
LAB_0c6b0032:
      fVar10 = (fVar9 + fVar7) * 0.5;
    }
  }
LAB_0c6b004c:
  bVar2 = fVar9 < fVar7 == (NAN(fVar9) || NAN(fVar7));
  fVar9 = (float)((uint)(fVar9 != fVar7 && bVar2) * (int)fVar7 +
                 (uint)(fVar9 == fVar7 || !bVar2) * (int)fVar9);
  fVar9 = fVar9 + fVar9;
  if (-1 < (int)((uint)(fVar9 < fVar10) << 0x1f)) {
    fVar9 = fVar10;
  }
  *(float *)(param_1 + 0x16c) = fVar9;
  FUN_0c6afd54(param_1);
LAB_0c6afeca:
  fVar9 = *(float *)(param_1 + 0x16c);
  *(float *)(param_1 + 0x194) = fVar9;
  if ((int)((uint)(fVar9 < *(float *)(param_1 + 0x19c)) << 0x1f) < 0) {
    fVar9 = *(float *)(param_1 + 0x19c);
  }
  *(float *)(param_1 + 400) = fVar9;
  *(float *)(param_1 + 0x19c) = fVar9;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  return 0;
}


