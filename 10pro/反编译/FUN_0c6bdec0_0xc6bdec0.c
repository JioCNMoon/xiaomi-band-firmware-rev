// FUN_0c6bdec0 @ 0xc6bdec0  (thumb)

void FUN_0c6bdec0(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int unaff_r4;
  uint unaff_r5;
  uint uVar7;
  uint unaff_r8;
  uint uVar8;
  bool bVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float fVar10;
  float fVar11;
  float fVar12;
  float in_s14;
  float extraout_s14;
  int in_s15;
  float fVar13;
  undefined8 unaff_d8;
  float unaff_s18;
  undefined8 uVar14;
  
  fVar10 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar11 = ((float)(longlong)in_s15 + in_s14) / fVar10;
  fVar12 = ((float)(longlong)
                   (int)((uint)*(byte *)(((param_3 - 7U) - param_4 * ((param_3 - 7U) / param_4)) +
                                         unaff_r4 + 0x99) +
                         (uint)*(byte *)(((param_3 - 8U) - param_4 * ((param_3 - 8U) / param_4)) +
                                         unaff_r4 + 0x99) +
                         (uint)*(byte *)(((param_3 - 9U) - param_4 * ((param_3 - 9U) / param_4)) +
                                         unaff_r4 + 0x99) +
                         (uint)*(byte *)(((param_3 - 10U) - param_4 * ((param_3 - 10U) / param_4)) +
                                         unaff_r4 + 0x99) +
                        (uint)*(byte *)(((param_3 - 0xbU) - param_4 * ((param_3 - 0xbU) / param_4))
                                        + unaff_r4 + 0x99)) + in_s14) / fVar10;
  uVar7 = (uint)(0.0 < fVar11) * (int)fVar11 & 0xff;
  fVar11 = ((float)(longlong)
                   (int)(*(byte *)(((param_3 - 1U) - param_4 * ((param_3 - 1U) / param_4)) +
                                   unaff_r4 + 0x99) + unaff_r8 +
                         (uint)*(byte *)(((param_3 - 2U) - param_4 * ((param_3 - 2U) / param_4)) +
                                         unaff_r4 + 0x99) +
                         (uint)*(byte *)(((param_3 - 3U) - param_4 * ((param_3 - 3U) / param_4)) +
                                         unaff_r4 + 0x99) +
                        (uint)*(byte *)(((param_3 - 4U) - param_4 * ((param_3 - 4U) / param_4)) +
                                        unaff_r4 + 0x99)) + in_s14) / fVar10;
  fVar13 = (float)(longlong)(int)unaff_r5 * 0.9;
  uVar6 = (uint)(0.0 < fVar13) * (int)fVar13 & 0xff;
  uVar8 = param_3 + 1;
  bVar9 = uVar6 < unaff_r8;
  if (bVar9) {
    uVar6 = *(ushort *)(unaff_r4 + 0x56) + 1;
  }
  if (bVar9) {
    *(short *)(unaff_r4 + 0x56) = (short)uVar6;
  }
  uVar6 = unaff_r5;
  if (unaff_r8 <= unaff_r5) {
    uVar6 = unaff_r8;
  }
  *(uint *)(unaff_r4 + 0x30) = uVar8;
  FUN_0c6bd3cc();
  if ((uint)unaff_d8 <= uVar6) {
    bVar1 = *(byte *)(unaff_r4 + 0x8f);
    if (bVar1 == 0) {
LAB_0c6be04a:
      if ((uVar8 < 0x15) ||
         (((((int)(uVar7 - ((uint)(0.0 < fVar11) * (int)fVar11 & 0xff)) < 6 ||
            (uVar7 <= ((uint)(0.0 < fVar12) * (int)fVar12 & 0xff))) || (uVar7 < 0x83)) ||
          (-1 < (int)((uint)((float)(longlong)(int)uVar7 < unaff_s18 * 0.8 + 70.0) << 0x1f))))) {
        if ((*(char *)(unaff_r4 + 0x8c) != '\0') || (0x96 < uVar8 - *(int *)(unaff_r4 + 0x90))) {
          *(undefined1 *)(unaff_r4 + 0x8c) = 0;
          *(undefined1 *)(unaff_r4 + 0x8f) = 0;
          *(undefined4 *)(unaff_r4 + 0x90) = 0;
        }
        *(float *)(unaff_r4 + 0x38) = *(float *)(unaff_r4 + 0x38) + (float)(longlong)(int)uVar6;
        *(char *)(unaff_r4 + 0x34) = *(char *)(unaff_r4 + 0x34) + '\x01';
        *(uint *)(unaff_r4 + 0x28) = *(int *)(unaff_r4 + 0x28) + uVar6;
        *(int *)(unaff_r4 + 0x2c) = *(int *)(unaff_r4 + 0x2c) + 1;
        goto LAB_0c6be08e;
      }
    }
    else {
      uVar4 = FUN_0c67ddfc(unaff_s18 * 0.4);
      FUN_0c685308(uVar4);
      uVar14 = FUN_0c67ddd8(bVar1 - uVar6);
      iVar5 = FUN_0c67e3b8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),extraout_s0,extraout_s1);
      if ((iVar5 == 0) || (0xb4 < uVar8 - *(int *)(unaff_r4 + 0x90))) goto LAB_0c6be04a;
    }
    *(undefined1 *)(unaff_r4 + 0x8c) = 1;
  }
LAB_0c6be08e:
  if ((uVar8 * -0x33333333 < 0x33333334) && (*(byte *)(unaff_r4 + 0x34) != 0)) {
    fVar11 = *(float *)(unaff_r4 + 0x38) / (float)*(byte *)(unaff_r4 + 0x34);
    fVar12 = (float)*(byte *)(unaff_r4 + 0x8d);
    if ((fVar12 != fVar11 && fVar12 < fVar11 == (NAN(fVar12) || NAN(fVar11))) &&
       (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11))) {
      *(char *)(unaff_r4 + 0x8d) = (0.0 < fVar11) * (char)(int)fVar11;
    }
    if ((int)((uint)((float)*(byte *)(unaff_r4 + 0x8e) < fVar11) << 0x1f) < 0) {
      *(char *)(unaff_r4 + 0x8e) = (0.0 < fVar11) * (char)(int)fVar11;
    }
    if ((float)*(byte *)(unaff_r4 + 0x8f) <= fVar11) {
      uVar3 = FUN_0c6bcd64(fVar11);
      *(uint *)(unaff_r4 + 0x90) = uVar8;
      *(undefined1 *)(unaff_r4 + 0x8f) = uVar3;
      fVar11 = extraout_s14;
    }
    if ((*(char *)(unaff_r4 + 0x8c) == '\0') &&
       (fVar12 = (float)(longlong)(int)(uint)unaff_d8, unaff_d8 = CONCAT44(fVar10,fVar12),
       fVar12 <= fVar11)) {
      iVar5 = *(int *)(unaff_r4 + 0x44) + 5;
      *(int *)(unaff_r4 + 0x44) = iVar5;
      uVar4 = FUN_0c67ddfc(((fVar11 - 70.0) * 100.0) / unaff_s18);
      uVar14 = FUN_0c685550(uVar4);
      uVar3 = FUN_0c67e45c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      fVar11 = (float)FUN_0c6bcd88(uVar3,iVar5,5);
      uVar4 = FUN_0c67ddfc(fVar11 * 1000.0);
      uVar14 = FUN_0c685550(uVar4);
      _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x408f4000);
      fVar11 = (float)FUN_0c67e49c();
      *(float *)(unaff_r4 + 0x40) = *(float *)(unaff_r4 + 0x40) + fVar11;
      *(float *)(unaff_r4 + 0x3c) = fVar11;
    }
    *(undefined4 *)(unaff_r4 + 0x38) = 0;
    *(undefined1 *)(unaff_r4 + 0x34) = 0;
  }
  fVar11 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (*(int *)(unaff_r4 + 0x2c) != 0) {
    fVar12 = (float)FUN_0c6bd06c(*(undefined4 *)(unaff_r4 + 0x40));
    fVar13 = fVar12 * 10.0 + 0.5;
    *(float *)(unaff_r4 + 0x1c) = fVar12;
    *(float *)(unaff_r4 + 0xd0) = (float)((uint)(0.0 < fVar13) * (int)fVar13 & 0xff) / 10.0;
  }
  uVar4 = FUN_0c6bd7f0(unaff_r4 + 0x99);
  *(undefined4 *)(unaff_r4 + 0x20) = uVar4;
  uVar6 = *(ushort *)(unaff_r4 + 0x78) - 4 & 0xffff;
  if (uVar6 < 5) {
    fVar13 = (float)(longlong)(int)unaff_r5 * 0.25;
    fVar12 = *(float *)(unaff_r4 + 0x7c);
    if (fVar12 < fVar13 == (NAN(fVar12) || NAN(fVar13))) {
      uVar6 = *(uint *)(unaff_r4 + 0x88);
    }
    if (fVar12 < fVar13 == (NAN(fVar12) || NAN(fVar13))) {
      *(uint *)(unaff_r4 + 0x20) = uVar6;
    }
  }
  uVar4 = FUN_0c67ddfc(*(float *)(unaff_r4 + 0x20) * 10.0);
  uVar14 = FUN_0c685550(uVar4);
  _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40240000);
  fVar12 = (float)FUN_0c67e49c();
  uVar2 = *(ushort *)(unaff_r4 + 0x56);
  fVar13 = 1.0;
  if (uVar2 < 0x3e9) {
    if (600 < uVar2) {
      if (-1 < (int)((uint)(fVar12 < 0.5) << 0x1f)) {
        if ((int)((uint)(fVar12 < 1.0) << 0x1f) < 0) {
          fVar13 = 0.8;
        }
        else {
          if (-1 < (int)((uint)(fVar12 < 1.5) << 0x1f)) {
            fVar13 = 2.0;
            goto LAB_0c6be38e;
          }
LAB_0c6be476:
          fVar13 = 0.4;
        }
      }
      goto LAB_0c6be434;
    }
    if (uVar2 < 0x12d) {
      if ((0x78 < uVar2) && (*(float *)(unaff_r4 + 0x1c) < 2.2 == NAN(*(float *)(unaff_r4 + 0x1c))))
      {
        if ((int)((uint)(fVar12 < 0.5) << 0x1f) < 0) {
LAB_0c6be398:
          fVar13 = 0.3;
        }
        else {
          if (-1 < (int)((uint)(fVar12 < 1.0) << 0x1f)) goto LAB_0c6be2a6;
          fVar13 = 0.2;
        }
        goto LAB_0c6be434;
      }
    }
    else {
      if ((int)((uint)(fVar12 < 0.5) << 0x1f) < 0) {
        fVar13 = 0.7;
        goto LAB_0c6be434;
      }
      if ((int)((uint)(fVar12 < 1.0) << 0x1f) < 0) goto LAB_0c6be476;
      fVar13 = 1.5;
LAB_0c6be38e:
      if ((int)((uint)(fVar12 < fVar13) << 0x1f) < 0) goto LAB_0c6be398;
    }
  }
  else {
    fVar13 = 0.5;
    if ((int)((uint)(fVar12 < 0.5) << 0x1f) < 0) {
      fVar13 = 1.1;
    }
    else if ((int)((uint)(fVar12 < 1.0) << 0x1f) < 0) {
      fVar13 = 0.9;
    }
    else if (2.0 < fVar12) goto LAB_0c6be2a6;
LAB_0c6be434:
    fVar10 = *(float *)(unaff_r4 + 0x1c) * 0.7;
    if ((int)((uint)(fVar12 + fVar13 < fVar10) << 0x1f) < 0) {
      fVar10 = fVar12 + fVar13;
    }
    *(float *)(unaff_r4 + 0x20) = fVar10;
  }
LAB_0c6be2a6:
  uVar6 = (uint)*(byte *)(unaff_r4 + 0x34);
  if ((-1 < (int)((uint)((float)*(byte *)(unaff_r4 + 0x11) * 0.75 <
                        *(float *)(unaff_r4 + 0x38) / (float)(longlong)(int)uVar6) << 0x1f)) ||
     (uVar8 < 0x1c21)) goto LAB_0c6be498;
  uVar6 = 0x5460;
  if (uVar8 < 0x5461) {
    if (uVar8 < 0x3841) {
      if (-1 < (int)((uint)(fVar12 < 1.0) << 0x1f)) goto LAB_0c6be498;
      fVar12 = 0.8;
      goto LAB_0c6be302;
    }
    if (-1 < (int)((uint)(fVar12 < 1.5) << 0x1f)) goto LAB_0c6be498;
    fVar12 = *(float *)(unaff_r4 + 0x20) + 1.0;
  }
  else {
    if (-1 < (int)((uint)(fVar12 < 2.0) << 0x1f)) goto LAB_0c6be498;
    fVar12 = 1.5;
LAB_0c6be302:
    fVar12 = *(float *)(unaff_r4 + 0x20) + fVar12;
  }
  *(float *)(unaff_r4 + 0x20) = fVar12;
LAB_0c6be498:
  fVar12 = *(float *)(unaff_r4 + 0x20);
  if ((fVar12 != 1.0 && fVar12 < 1.0 == NAN(fVar12)) &&
     (fVar12 = *(float *)(unaff_r4 + 0xd0), (int)((uint)(fVar12 < 0.8) << 0x1f) < 0)) {
    uVar6 = *(uint *)(unaff_r4 + 8);
    if (uVar6 < 0x78) {
      fVar12 = fVar12 * 0.7;
    }
    if (uVar6 < 0x78) {
      *(float *)(unaff_r4 + 0x20) = fVar12;
    }
  }
  fVar12 = *(float *)(unaff_r4 + 0x20);
  if (fVar12 == fVar11 || fVar12 < fVar11 != (NAN(fVar12) || NAN(fVar11))) {
    iVar5 = (uint)(fVar12 < 0.0) << 0x1f;
    if (iVar5 < 0) {
      uVar6 = 0;
    }
    if (iVar5 < 0) {
      *(uint *)(unaff_r4 + 0x20) = uVar6;
    }
  }
  else {
    *(float *)(unaff_r4 + 0x20) = fVar11;
  }
  uVar6 = FUN_0c6bcd64(*(float *)(unaff_r4 + 0x20) * 10.0);
  *(float *)(unaff_r4 + 0xd4) = (float)uVar6 / 10.0;
  return;
}


