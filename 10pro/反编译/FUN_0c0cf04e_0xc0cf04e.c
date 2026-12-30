// FUN_0c0cf04e @ 0xc0cf04e  (thumb)

undefined4 FUN_0c0cf04e(void)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *unaff_r4;
  float *unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  float *unaff_r8;
  undefined4 *unaff_r9;
  int in_fpscr;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 unaff_d8;
  float fVar9;
  undefined8 unaff_d9;
  float fVar10;
  float unaff_s20;
  float fVar11;
  float fVar12;
  
  fVar6 = (float)unaff_d8;
  fVar10 = (float)((ulonglong)unaff_d9 >> 0x20);
  if (in_fpscr < 0) {
    unaff_d8 = CONCAT44(fVar10,fVar6);
  }
  else {
    fVar8 = (float)((ulonglong)unaff_d8 >> 0x20);
    if (fVar8 != 500.0 && fVar8 < 500.0 == NAN(fVar8)) {
      *unaff_r8 = fVar6;
      *unaff_r5 = fVar6;
      *unaff_r9 = unaff_r6;
      unaff_r9[1] = unaff_r7;
      fRam200ec218 = 0.0;
      goto LAB_0c0cf07c;
    }
  }
  fVar12 = *unaff_r5;
  fVar9 = (float)unaff_d8;
  bVar1 = fVar9 < fVar12 == (NAN(fVar9) || NAN(fVar12));
  fVar11 = (float)((uint)bVar1 * 0x3f800000 + (uint)!bVar1 * -0x40800000);
  fVar6 = (float)FUN_0c36f174(fVar9 - *unaff_r8);
  fVar7 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar8 = fVar7 * 10.0;
  if (fVar6 == fVar8 || fVar6 < fVar8 != (NAN(fVar6) || NAN(fVar8))) {
    fVar8 = (fVar9 - fVar12) / fVar7;
    fVar6 = fVar8 * fVar11;
    if (fVar6 != 3.0 && fVar6 < 3.0 == NAN(fVar6)) {
      fVar8 = fVar11 * 3.0;
    }
    fVar6 = 1.0;
    if (fVar8 < fRam200ec218) {
      fVar6 = -1.0;
    }
    fVar8 = (fVar8 - fRam200ec218) / fVar7;
    fVar11 = fVar8 * fVar6;
    bVar1 = fVar11 < fVar10 == (NAN(fVar11) || NAN(fVar10));
    fVar8 = (float)((uint)(fVar11 != fVar10 && bVar1) * (int)fVar6 +
                   (uint)(fVar11 == fVar10 || !bVar1) * (int)fVar8);
    fVar6 = fVar7 * fRam200ec218;
    fRam200ec218 = fRam200ec218 + fVar7 * fVar8;
    fVar6 = fVar8 * 0.5 * fVar7 * fVar7 + fVar6 + *unaff_r5;
    *unaff_r8 = fVar9;
    *unaff_r5 = fVar6;
    *unaff_r9 = unaff_r6;
    unaff_r9[1] = unaff_r7;
  }
  else {
    fVar6 = *unaff_r5;
  }
LAB_0c0cf07c:
  iVar4 = *unaff_r4;
  *(float *)(iVar4 + 0x10) = *(float *)(iVar4 + 0x10) + fVar6;
  *(char *)(iVar4 + 1) = *(char *)(iVar4 + 1) + '\x01';
  if ((int)((uint)(unaff_s20 < fVar10) << 0x1f) < 0) {
    fVar6 = 0.15;
  }
  else {
    bVar1 = unaff_s20 < 2.0 == NAN(unaff_s20);
    fVar6 = (float)((uint)(unaff_s20 != 2.0 && bVar1) * 0x3d4ccccd +
                   (uint)(unaff_s20 == 2.0 || !bVar1) * 0x3dcccccd);
  }
  pcVar5 = (char *)*unaff_r4;
  if (pcVar5[0x241] != '\0') {
    *(int *)(pcVar5 + 0x14) = (int)unaff_d8;
  }
  if (pcVar5[2] != '\0') {
    if (pcVar5[1] != 0) {
      fVar9 = (float)unaff_d9;
      fVar8 = *(float *)(pcVar5 + 0x10) / (float)(byte)pcVar5[1];
      *(float *)(pcVar5 + 0x10) = fVar8;
      if (fVar9 == 0.0 || fVar9 < 0.0 != NAN(fVar9)) {
        fVar7 = 230.0;
      }
      else {
        fVar7 = 230.0;
        if (1 < (byte)pcVar5[0x72] - 4) {
          fVar7 = 160.0;
        }
      }
      if (((((fVar8 != -10.0 && fVar8 < -10.0 == NAN(fVar8)) &&
            ((int)((uint)(fVar8 < fVar7 + fVar9) << 0x1f) < 0)) &&
           (fVar9 = fVar9 - fVar7, fVar8 != fVar9 && fVar8 < fVar9 == (NAN(fVar8) || NAN(fVar9))))
          && ((*pcVar5 != '\0' && (*(int *)(pcVar5 + 8) == 0)))) &&
         ((*(uint *)(pcVar5 + 0x48) < 0xc4 || (pcVar5[0x4d] != '\0')))) {
        *(float *)(pcVar5 + 0x20) =
             *(float *)(pcVar5 + 0x20) +
             fVar6 * (fVar8 - (*(float *)(pcVar5 + 0x20) + *(float *)(pcVar5 + 0xc)));
        fVar6 = (float)FUN_0c36f174(*(undefined4 *)(pcVar5 + 0x1c));
        if (fVar6 == 1e-05 || fVar6 < 1e-05 != NAN(fVar6)) {
          fVar6 = 1.2;
          if (-1 < (int)((uint)(fVar8 < 500.0) << 0x1f)) {
            fVar6 = 1.5;
          }
        }
        else {
          fVar6 = 1.0;
        }
        fVar8 = (float)FUN_0c36f174(*(float *)(*unaff_r4 + 0x20) - *(float *)(*unaff_r4 + 0x28));
        iVar4 = *unaff_r4;
        if ((int)((uint)(fVar8 < fVar10) << 0x1f) < 0) {
          iVar3 = *(int *)(iVar4 + 4) + 1;
          *(int *)(iVar4 + 4) = iVar3;
          if (iVar3 == 1) {
            *(float *)(iVar4 + 0x24) = *(float *)(iVar4 + 0x20);
          }
          else if (9 < iVar3) {
            *(undefined4 *)(iVar4 + 4) = 0;
            fVar8 = (float)FUN_0c36f174(*(float *)(iVar4 + 0x20) - *(float *)(iVar4 + 0x24));
            if (((int)((uint)(fVar8 < 1.5) << 0x1f) < 0) &&
               (((int)((uint)(unaff_s20 < fVar6) << 0x1f) < 0 ||
                (fVar6 = (float)FUN_0c36f174(unaff_s20 - fVar10),
                (int)((uint)(fVar6 < 1e-05) << 0x1f) < 0)))) {
              uVar2 = 1;
              iVar4 = *unaff_r4;
              *(undefined4 *)(iVar4 + 8) = 1;
              if (*(char *)(iVar4 + 0x4d) != '\0') {
                uVar2 = 2;
              }
              *(undefined1 *)(iVar4 + 0x4d) = uVar2;
            }
          }
        }
        else {
          *(undefined4 *)(iVar4 + 4) = 0;
        }
        *(undefined4 *)(*unaff_r4 + 0x28) = *(undefined4 *)(*unaff_r4 + 0x20);
      }
      iVar4 = *unaff_r4;
      fVar6 = *(float *)(iVar4 + 0x14);
      *(float *)(iVar4 + 0x14) = *(float *)(iVar4 + 0x10);
      *(float *)(iVar4 + 0x18) = *(float *)(iVar4 + 0x10) - fVar6;
    }
    iVar4 = *unaff_r4;
    *(undefined4 *)(iVar4 + 0x10) = 0;
    *(undefined1 *)(iVar4 + 1) = 0;
    *(undefined1 *)(*unaff_r4 + 2) = 0;
  }
  return 0;
}


