//  @ 0xc405544  (thumb)

undefined8 FUN_0c405544(void)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  int unaff_r4;
  uint unaff_r5;
  uint *unaff_r6;
  int iVar10;
  uint unaff_r7;
  int unaff_r8;
  int iVar11;
  uint unaff_r9;
  int iVar12;
  char in_NG;
  bool in_ZR;
  char in_OV;
  float fVar13;
  float extraout_s1;
  float extraout_s13;
  int in_s14;
  float fVar14;
  float fVar15;
  float extraout_s14;
  float extraout_s14_00;
  int in_s15;
  float fVar16;
  undefined8 unaff_d8;
  float unaff_s18;
  undefined8 unaff_d10;
  undefined8 uVar17;
  undefined8 uVar18;
  
  fVar16 = (float)((uint)(!in_ZR && in_NG == in_OV) * in_s14 +
                  (uint)(in_ZR || in_NG != in_OV) * in_s15);
  *(float *)(unaff_r4 + 0x188) = *(float *)(unaff_r4 + 0x188) + fVar16;
  cVar7 = *(char *)(unaff_r4 + 0x90);
  fVar15 = (float)unaff_d8;
  if (*(int *)(*(int *)(unaff_r4 + 0x94) + 4) != 0) {
    if (cVar7 == '\0') {
      if ((-1 < (int)((uint)(*(float *)(unaff_r4 + 8) < 30.0) << 0x1f)) ||
         (fVar13 = (float)unaff_r6[6], fVar13 == 2.0 || fVar13 < 2.0 != NAN(fVar13))) {
        if (fVar16 == 0.0 || fVar16 < 0.0 != NAN(fVar16)) {
LAB_0c405886:
          fVar16 = 0.0;
        }
        else {
          fVar13 = fVar16 / fVar15;
          if ((fVar13 == 1.0 || fVar13 < 1.0 != NAN(fVar13)) ||
             (-1 < (int)((uint)(fVar13 < 4.0) << 0x1f))) {
            if ((*(char *)(unaff_r4 + 0x1a0) == '\x01') &&
               ((-1 < (int)((uint)((float)unaff_r6[2] < 30.0) << 0x1f) ||
                (fVar13 = (float)unaff_r6[6], fVar13 == 0.4 || fVar13 < 0.4 != NAN(fVar13))))) {
              uVar8 = *(uint *)(unaff_r4 + 0x80);
              if (((uVar8 != 0 || *(int *)(unaff_r4 + 0x84) != 0) &&
                  (uVar9 = unaff_r7 - *(int *)(unaff_r4 + 0x84),
                  uVar9 != unaff_r5 < uVar8 ||
                  uVar9 - (unaff_r5 < uVar8) < (uint)(5000 < unaff_r5 - uVar8))) &&
                 ((int)((uint)((float)unaff_r6[6] < 0.3) << 0x1f) < 0)) goto LAB_0c405886;
              fVar13 = *(float *)(unaff_r4 + 0x1d4);
              if (-1 < (int)((uint)(fVar13 < 1.5) << 0x1f)) {
                fVar13 = 1.5;
              }
            }
            else {
              fVar13 = *(float *)(unaff_r4 + 0x1d4);
            }
            if (-1 < (int)((uint)(fVar16 < fVar15 * fVar13) << 0x1f)) {
              fVar16 = fVar15 * fVar13;
            }
          }
          else {
            fVar15 = *(float *)(unaff_r4 + 0x1d0);
            if ((fVar15 != 0.0 && fVar15 < 0.0 == NAN(fVar15)) &&
               (-1 < (int)((uint)(fVar16 / fVar15 < 2.5) << 0x1f))) {
              fVar16 = fVar15;
            }
            uVar8 = *(uint *)(unaff_r4 + 0x80);
            if (((uVar8 != 0 || *(int *)(unaff_r4 + 0x84) != 0) &&
                (uVar9 = unaff_r7 - *(int *)(unaff_r4 + 0x84),
                uVar9 != unaff_r5 < uVar8 ||
                uVar9 - (unaff_r5 < uVar8) < (uint)(5000 < unaff_r5 - uVar8))) &&
               ((int)((uint)((float)unaff_r6[6] < 0.3) << 0x1f) < 0)) {
              fVar16 = 0.0;
            }
            uVar8 = *(int *)(unaff_r4 + 0x1d8) + 1;
            *(float *)(unaff_r4 + 0x1d4) =
                 (fVar13 + *(float *)(unaff_r4 + 0x1d4) * (float)*(uint *)(unaff_r4 + 0x1d8)) /
                 (float)uVar8;
            *(uint *)(unaff_r4 + 0x1d8) = uVar8;
          }
        }
      }
      *(float *)(unaff_r4 + 0x1d0) = fVar16;
      fVar16 = *(float *)(unaff_r4 + 0x174) + fVar16;
LAB_0c4057fa:
      *(float *)(unaff_r4 + 0x174) = fVar16;
    }
    else {
      fVar14 = (float)((ulonglong)unaff_d10 >> 0x20);
      fVar13 = *(float *)(unaff_r4 + 0x50);
      fVar15 = *(float *)(unaff_r4 + 0x54);
      if (*(char *)(unaff_r4 + 0xc) != '\x01') {
        fVar4 = (float)func_0x0c4868f8(unaff_r5 - *(uint *)(unaff_r4 + 0x78),
                                       (unaff_r7 - *(int *)(unaff_r4 + 0x7c)) -
                                       (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x78)));
        if ((unaff_r9 < 5) || (unaff_r8 == 0xf)) {
          fVar16 = 12.5;
        }
        else if (unaff_r8 == 6) {
          fVar16 = 30.0;
        }
        else {
          fVar16 = (float)((uint)(unaff_r8 == 0x2c6) * 0x41f00000 +
                          (uint)(unaff_r8 != 0x2c6) * 0x41480000);
        }
        uVar17 = func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x1c));
        uVar18 = func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x18));
        func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x14));
        func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x10));
        func_0x0c401d18((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,
                        (int)((ulonglong)uVar17 >> 0x20));
        fVar5 = (float)func_0x0c4866c8();
        fVar16 = (fVar4 / fVar14) * fVar16;
        bVar1 = fVar5 < fVar16 == (NAN(fVar5) || NAN(fVar16));
        fVar16 = (float)((uint)(fVar5 != fVar16 && bVar1) * (int)fVar16 +
                        (uint)(fVar5 == fVar16 || !bVar1) * (int)fVar5);
        uVar17 = func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x1c));
        uVar18 = func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x18));
        func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x14));
        func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x10));
        func_0x0c401d18((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,
                        (int)((ulonglong)uVar17 >> 0x20));
        func_0x0c4866c8();
        iVar12 = func_0x0c3fc3c0(*(undefined4 *)(unaff_r4 + 0x18c),0);
        if (iVar12 == 0) {
          iVar12 = func_0x0c3fc3c0(extraout_s14);
          if ((iVar12 == 0) &&
             (fVar5 = extraout_s13 + 50.0,
             extraout_s14_00 != fVar5 &&
             extraout_s14_00 < fVar5 == (NAN(extraout_s14_00) || NAN(fVar5)))) goto LAB_0c405bd8;
        }
        else if ((extraout_s14 != extraout_s1 &&
                  extraout_s14 < extraout_s1 == (NAN(extraout_s14) || NAN(extraout_s1))) &&
                ((*(int *)(unaff_r4 + 0x19c) < 4 ||
                 (fVar16 = extraout_s14, -1 < (int)((uint)(extraout_s14 < 13.0) << 0x1f))))) {
LAB_0c405bd8:
          fVar16 = (fVar4 / fVar14) * fVar15 * fVar13;
        }
        fVar16 = *(float *)(unaff_r4 + 0x174) + fVar16;
        goto LAB_0c4057fa;
      }
      uVar9 = *unaff_r6;
      uVar8 = unaff_r6[1];
      if (((*(char *)(unaff_r4 + 0x1a0) == '\x01') &&
          ((int)((uint)((float)(longlong)*(int *)(unaff_r4 + 0x38) < fVar15 * 3.0) << 0x1f) < 0)) &&
         (*(int *)(unaff_r4 + 0x30) != 0 || *(int *)(unaff_r4 + 0x34) != 0)) {
        uVar3 = *(uint *)(unaff_r4 + 0x78);
        uVar6 = *(uint *)(unaff_r4 + 0x7c);
        if (uVar8 < uVar6 || uVar6 - uVar8 < (uint)(uVar9 <= uVar3)) {
          fVar16 = 1.0;
        }
        else {
          fVar16 = (float)func_0x0c4868f8(uVar9 - uVar3,(uVar8 - uVar6) - (uint)(uVar9 < uVar3));
          fVar16 = fVar16 / fVar14;
        }
        fVar15 = fVar16 * fVar13 * fVar15;
        uVar17 = func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x1c));
        uVar18 = func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x18));
        func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x14));
        func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x10));
        func_0x0c401d18((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,
                        (int)((ulonglong)uVar17 >> 0x20));
        fVar16 = (float)func_0x0c4866c8();
        fVar15 = fVar15 + fVar15;
        if (-1 < (int)((uint)(fVar16 < fVar15) << 0x1f)) {
          fVar16 = fVar15;
        }
        fVar14 = fVar16 + *(float *)(unaff_r4 + 0x198);
        fVar13 = fVar14 - *(float *)(unaff_r4 + 0x174);
        fVar15 = *(float *)(unaff_r4 + 0x174) * 0.05;
        if (fVar13 == 0.0 || fVar13 < 0.0 != NAN(fVar13)) {
          fVar13 = -fVar13;
        }
        if (fVar15 != fVar13 && fVar15 < fVar13 == (NAN(fVar15) || NAN(fVar13))) {
          *(float *)(unaff_r4 + 0x174) = fVar14;
        }
        iVar12 = *(int *)(*(int *)(unaff_r4 + 0x98) + 4);
        if (*(int *)(unaff_r4 + 0x30) == 0 && *(int *)(unaff_r4 + 0x34) == 0) {
          fVar16 = 0.0;
        }
        else {
          fVar15 = (float)func_0x0c4868f8();
          fVar16 = fVar16 / fVar15;
        }
        iVar11 = 1;
        for (iVar10 = iVar12 - *(int *)(unaff_r4 + 0x38); iVar10 < iVar12; iVar10 = iVar10 + 1) {
          if (fVar16 != 0.0 && fVar16 < 0.0 == NAN(fVar16)) {
            func_0x0c3f4594(*(float *)(unaff_r4 + 0x198) + fVar16 * (float)(longlong)iVar11,
                            *(undefined4 *)(unaff_r4 + 0x98),iVar10);
            iVar11 = iVar11 + 1;
          }
        }
      }
      else {
        fVar4 = (float)func_0x0c4868f8(uVar9 - *(uint *)(unaff_r4 + 0x70),
                                       (uVar8 - *(int *)(unaff_r4 + 0x74)) -
                                       (uint)(uVar9 < *(uint *)(unaff_r4 + 0x70)));
        uVar17 = func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x1c));
        uVar18 = func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x18));
        func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x14));
        func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x10));
        func_0x0c401d18((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,
                        (int)((ulonglong)uVar17 >> 0x20));
        fVar16 = (float)func_0x0c4866c8();
        fVar15 = (fVar4 / fVar14) * fVar13 * fVar15;
        if (-1 < (int)((uint)(fVar16 < fVar15) << 0x1f)) {
          fVar16 = fVar15;
        }
        uVar17 = func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x1c));
        uVar18 = func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x18));
        func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x14));
        func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x10));
        func_0x0c401d18((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,
                        (int)((ulonglong)uVar17 >> 0x20));
        fVar15 = (float)func_0x0c4866c8();
        fVar13 = *(float *)(unaff_r4 + 0x174);
        fVar15 = fVar15 + *(float *)(unaff_r4 + 0x198);
        if (fVar15 != fVar13 && fVar15 < fVar13 == (NAN(fVar15) || NAN(fVar13))) {
          *(float *)(unaff_r4 + 0x174) = fVar13 + fVar16;
        }
      }
    }
    if (*(char *)(unaff_r4 + 0xc) == '\0') {
      if (*(short *)(unaff_r4 + 0x90) == 0) {
        cVar7 = '\0';
        if ('\x02' < *(char *)(unaff_r4 + 0x48)) {
          cVar7 = *(char *)(unaff_r4 + 0x48) + -2;
        }
        *(char *)(unaff_r4 + 0x48) = cVar7;
      }
      if (*(char *)(unaff_r4 + 0x48) < '\t') {
        *(undefined1 *)(unaff_r4 + 0xc) = 0;
      }
    }
    fVar13 = *(float *)(unaff_r4 + 8);
    goto LAB_0c4056fc;
  }
  fVar13 = *(float *)(unaff_r4 + 8);
  if (((int)((uint)(fVar13 < 30.0) << 0x1f) < 0) &&
     ((float)unaff_r6[6] < 2.5 == NAN((float)unaff_r6[6]))) {
    uVar8 = *(int *)(unaff_r4 + 0x1c4) + (uint)(0xffffd8ef < *(uint *)(unaff_r4 + 0x1c0));
    bVar1 = uVar8 <= unaff_r7 &&
            (uint)(unaff_r5 <= *(uint *)(unaff_r4 + 0x1c0) + 10000) <= uVar8 - unaff_r7;
    if (unaff_r8 == 6) {
LAB_0c405650:
      if (!bVar1) goto LAB_0c405652;
      bVar1 = true;
    }
    else {
LAB_0c4055ac:
      if (unaff_r8 == 0x2c6) goto LAB_0c405650;
    }
  }
  else {
    if (unaff_r8 != 6) {
      bVar1 = false;
      goto LAB_0c4055ac;
    }
LAB_0c405652:
    if (((int)((uint)(fVar13 < 50.0) << 0x1f) < 0) &&
       ((float)unaff_r6[6] < 3.5 == NAN((float)unaff_r6[6]))) {
      uVar8 = *(int *)(unaff_r4 + 0x1c4) + (uint)(0xffffd8ef < *(uint *)(unaff_r4 + 0x1c0));
      bVar1 = uVar8 <= unaff_r7 &&
              (uint)(unaff_r5 <= *(uint *)(unaff_r4 + 0x1c0) + 10000) <= uVar8 - unaff_r7;
    }
    else {
      bVar1 = false;
    }
  }
  bVar2 = false;
  if ((int)((uint)(fVar13 < 30.0) << 0x1f) < 0) {
    fVar14 = (float)unaff_r6[6];
    if ((fVar14 < 2.0 == NAN(fVar14)) && ((int)((uint)(fVar14 < 2.5) << 0x1f) < 0)) {
      uVar8 = *(int *)(unaff_r4 + 0x1c4) + (uint)(0xffff159f < *(uint *)(unaff_r4 + 0x1c0));
      if (unaff_r7 < uVar8 ||
          uVar8 - unaff_r7 < (uint)(unaff_r5 <= *(uint *)(unaff_r4 + 0x1c0) + 60000)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
    }
    if ((fVar14 < 0.0 != NAN(fVar14)) || (-1 < (int)((uint)(fVar14 < 0.1) << 0x1f)))
    goto LAB_0c405602;
    uVar8 = *(int *)(unaff_r4 + 0x1c4) + (uint)(0xffff8acf < *(uint *)(unaff_r4 + 0x1c0));
    if (cVar7 == '\0') {
      if (uVar8 <= unaff_r7 &&
          (uint)(unaff_r5 <= *(uint *)(unaff_r4 + 0x1c0) + 30000) <= uVar8 - unaff_r7)
      goto LAB_0c4056bc;
      fVar16 = 0.0;
      goto LAB_0c4056ec;
    }
LAB_0c4056c0:
    if (((unaff_r8 != 6) && (unaff_r8 != 0x2c6)) &&
       (fVar15 = fVar15 * 1.5 * (float)((ulonglong)unaff_d8 >> 0x20) * unaff_s18,
       -1 < (int)((uint)(fVar16 < fVar15) << 0x1f))) {
      fVar16 = fVar15;
    }
  }
  else {
LAB_0c405602:
    if (cVar7 != '\0') goto LAB_0c4056c0;
LAB_0c4056bc:
    if ((!bVar1) && (!bVar2)) goto LAB_0c4056c0;
  }
LAB_0c4056ec:
  *(float *)(unaff_r4 + 0x174) = *(float *)(unaff_r4 + 0x174) + fVar16;
LAB_0c4056fc:
  FUN_0c404d08(fVar13);
  return *(undefined8 *)(unaff_r4 + 0x178);
}


