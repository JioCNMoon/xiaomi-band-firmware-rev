// FUN_0c3a18a8 @ 0xc3a18a8  (thumb)

void FUN_0c3a18a8(void)

{
  bool bVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  float fVar3;
  float fVar4;
  float unaff_s16;
  float fVar5;
  int iStack00000000;
  
  fVar4 = *(float *)(unaff_r4 + 0x304);
  if ((int)((uint)(*(float *)(unaff_r4 + 0x2f8) < ABS(unaff_s16)) << 0x1f) < 0) {
    bVar1 = unaff_s16 < 0.0 == NAN(unaff_s16);
    fVar5 = unaff_s16 +
            (float)((uint)(unaff_s16 != 0.0 && bVar1) * -0x40800000 +
                   (uint)(unaff_s16 == 0.0 || !bVar1) * 0x3f800000) * *(float *)(unaff_r4 + 0x2dc) *
            fVar4;
  }
  else {
    fVar5 = 0.0;
  }
  fVar3 = *(float *)(unaff_r4 + 0x2f4);
  *(float *)(unaff_r4 + 0x2f0) = fVar5;
  if ((int)((uint)(*(float *)(unaff_r4 + 0x2f8) < ABS(fVar3)) << 0x1f) < 0) {
    bVar1 = fVar3 < 0.0 == NAN(fVar3);
    fVar3 = fVar3 + (float)((uint)(fVar3 != 0.0 && bVar1) * -0x40800000 +
                           (uint)(fVar3 == 0.0 || !bVar1) * 0x3f800000) *
                    *(float *)(unaff_r4 + 0x2e0) * fVar4;
  }
  else {
    fVar3 = 0.0;
  }
  fVar5 = fVar4 * fVar5;
  fVar4 = fVar4 * fVar3;
  *(float *)(unaff_r4 + 0x2f4) = fVar3;
  *(float *)(unaff_r4 + 0x2fc) = fVar5;
  *(float *)(unaff_r4 + 0x300) = fVar4;
  iVar2 = FUN_0c398a1e();
  if (iVar2 == 0) {
    if (*(char *)(unaff_r4 + 0x2ac) == '\0') {
      iStack00000000 = interconnect_state_set();
      fVar4 = fVar5;
      if (*(char *)(unaff_r4 + 0x2ac) != '\0') goto LAB_0c3a19d0;
      iVar2 = FUN_0c1c0824(*(undefined4 *)(unaff_r4 + 0x240));
    }
    else {
      iStack00000000 = FUN_0c1bbd02(*(undefined4 *)(unaff_r4 + 0x240));
LAB_0c3a19d0:
      iVar2 = FUN_0c1c1d68(*(undefined4 *)(unaff_r4 + 0x240));
    }
    if (((float)(longlong)iStack00000000 - fVar4 <= 0.0) || ((float)(longlong)iVar2 + fVar4 <= 0.0))
    goto LAB_0c3a19f0;
  }
  if ((*(float *)(unaff_r4 + 0x2f0) != 0.0) || (*(float *)(unaff_r4 + 0x2f4) != 0.0)) {
    FUN_0c39ec74(*(undefined4 *)(unaff_r4 + 0x240),(int)(short)(int)*(float *)(unaff_r4 + 0x2fc),
                 (int)(short)(int)*(float *)(unaff_r4 + 0x300));
    FUN_0c1c0ad4(*(undefined4 *)(unaff_r4 + 0x240),0xb);
    return;
  }
LAB_0c3a19f0:
  *(byte *)(unaff_r5 + 0x14) = *(byte *)(unaff_r5 + 0x14) | 1;
  *(undefined4 *)(unaff_r4 + 0x2f0) = 0;
  *(undefined4 *)(unaff_r4 + 0x2f4) = 0;
  *(undefined4 *)(unaff_r4 + 0x2fc) = 0;
  *(undefined4 *)(unaff_r4 + 0x300) = 0;
  FUN_0c418078();
  return;
}


