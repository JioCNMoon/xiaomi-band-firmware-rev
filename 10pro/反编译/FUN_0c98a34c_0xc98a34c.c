// FUN_0c98a34c @ 0xc98a34c  (thumb)

void FUN_0c98a34c(void)

{
  bool bVar1;
  int iVar2;
  int unaff_r6;
  float *unaff_r7;
  int iVar3;
  int in_fpscr;
  float in_s11;
  float in_s12;
  float fVar4;
  float in_s13;
  float fVar5;
  float in_s14;
  float fVar6;
  float in_s15;
  float fVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  undefined8 unaff_d8;
  float fVar11;
  float fVar12;
  undefined8 unaff_d9;
  float fVar13;
  undefined8 unaff_d10;
  float fVar14;
  float fVar15;
  undefined8 unaff_d11;
  float fVar16;
  float fVar17;
  undefined8 unaff_d12;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 unaff_d13;
  float fVar21;
  undefined8 unaff_d14;
  float fVar22;
  float unaff_s30;
  float fVar23;
  
  if (in_fpscr < 0) {
    fVar7 = 0.0;
  }
  else {
    bVar1 = in_s15 < 0.0 == NAN(in_s15);
    fVar7 = (float)((uint)(in_s15 != 0.0 && bVar1) * 0x3f0d4a4e +
                   (uint)(in_s15 == 0.0 || !bVar1) * -0x40f2b5b2);
  }
  fVar21 = (float)unaff_d14;
  fVar19 = (float)unaff_d13;
  unaff_r7[10] = fVar19;
  unaff_r7[0xb] = unaff_s30;
  unaff_r7[6] = (float)((ulonglong)unaff_d13 >> 0x20) + -in_s11 * fVar7;
  unaff_r7[7] = (float)((ulonglong)unaff_d14 >> 0x20) + in_s12 * fVar7;
  unaff_r7[8] = fVar19 + -in_s13 * fVar7;
  unaff_r7[9] = unaff_s30 + in_s14 * fVar7;
  func_0x0ca00718();
  fVar7 = (float)((ulonglong)unaff_d9 >> 0x20);
  unaff_r7[4] = fVar7;
  fVar13 = (float)unaff_d10;
  unaff_r7[5] = fVar13;
  func_0x0ca00cc0();
  if (unaff_r6 != 0) {
    iVar3 = unaff_r6 + (int)unaff_r7[0x26];
    fVar20 = (float)(longlong)iVar3;
    fVar10 = (float)unaff_d8;
    if (((int)((uint)(fVar10 * fVar20 < 1.0) << 0x1f) < 0) &&
       (iVar8 = (int)(((1.0 / fVar10 + fVar20) - 1.0) / fVar20), 0 < iVar8)) {
      iVar2 = 0;
      fVar14 = (float)((ulonglong)unaff_d10 >> 0x20);
      fVar17 = (float)unaff_d12;
      fVar18 = (float)((ulonglong)unaff_d12 >> 0x20);
      fVar11 = (float)((ulonglong)unaff_d8 >> 0x20);
      fVar12 = (float)unaff_d9;
      fVar15 = (float)unaff_d11;
      fVar16 = (float)((ulonglong)unaff_d11 >> 0x20);
      if ((int)((uint)(*unaff_r7 < unaff_r7[1]) << 0x1f) < 0) {
        do {
          fVar4 = fVar14 * (float)(longlong)unaff_r6 * fVar10;
          fVar6 = fVar16 + fVar4;
          fVar5 = fVar15 * (float)(longlong)unaff_r6 * fVar10;
          fVar9 = fVar17 + fVar5;
          if (fVar21 <= fVar6) break;
          if (fVar11 < fVar12) {
            if (fVar18 <= fVar9) break;
          }
          else if ((fVar11 != fVar12) && (fVar18 < fVar9 == (NAN(fVar18) || NAN(fVar9)))) break;
          unaff_r7[2] = fVar5;
          unaff_r7[3] = fVar4;
          unaff_r7[4] = fVar6;
          unaff_r7[5] = fVar9;
          func_0x0ca00288();
          iVar2 = iVar2 + 1;
          unaff_r7[4] = fVar7 + unaff_r7[3];
          unaff_r7[5] = fVar13 + unaff_r7[2];
          func_0x0ca00cc0();
          fVar22 = fVar14 * (float)(longlong)iVar2 * fVar20 * fVar10;
          fVar5 = fVar7 + fVar22;
          fVar23 = fVar15 * (float)(longlong)iVar2 * fVar20 * fVar10;
          bVar1 = fVar19 < fVar5 == (NAN(fVar19) || NAN(fVar5));
          fVar4 = fVar13 + fVar23;
          unaff_r7[4] = (float)((uint)(fVar19 != fVar5 && bVar1) * (int)fVar5 +
                               (uint)(fVar19 == fVar5 || !bVar1) * (int)fVar19);
          if ((int)((uint)(fVar11 < fVar12) << 0x1f) < 0) {
            if (unaff_s30 == fVar4 || unaff_s30 < fVar4 != (NAN(unaff_s30) || NAN(fVar4))) {
LAB_0c98a6ce:
              unaff_r7[2] = fVar23;
              unaff_r7[3] = fVar22;
              unaff_r7[5] = unaff_s30;
              func_0x0ca00cc0();
              fVar5 = fVar16 + unaff_r7[3];
              fVar4 = fVar17 + unaff_r7[2];
              if (fVar21 == fVar5 || fVar21 < fVar5 != (NAN(fVar21) || NAN(fVar5)))
              goto LAB_0c98a6fe;
LAB_0c98a702:
              unaff_r7[4] = fVar5;
              if (-1 < (int)((uint)(fVar11 < fVar12) << 0x1f)) goto LAB_0c98a710;
            }
            else {
              unaff_r7[2] = fVar23;
              unaff_r7[3] = fVar22;
              unaff_r7[5] = fVar4;
              func_0x0ca00cc0();
              fVar5 = fVar16 + unaff_r7[3];
              fVar4 = fVar17 + unaff_r7[2];
              if (fVar21 == fVar5 || fVar21 < fVar5 != (NAN(fVar21) || NAN(fVar5))) {
LAB_0c98a6fe:
                fVar5 = fVar21;
                goto LAB_0c98a702;
              }
              unaff_r7[4] = fVar5;
            }
            if (fVar18 == fVar4 || fVar18 < fVar4 != (NAN(fVar18) || NAN(fVar4))) {
LAB_0c98a658:
              fVar4 = fVar18;
            }
          }
          else {
            if (unaff_s30 >= fVar4) goto LAB_0c98a6ce;
            unaff_r7[2] = fVar23;
            unaff_r7[3] = fVar22;
            unaff_r7[5] = fVar4;
            func_0x0ca00cc0();
            fVar5 = fVar16 + unaff_r7[3];
            fVar4 = fVar17 + unaff_r7[2];
            if (fVar21 == fVar5 || fVar21 < fVar5 != (NAN(fVar21) || NAN(fVar5))) goto LAB_0c98a6fe;
            unaff_r7[4] = fVar5;
LAB_0c98a710:
            if (-1 < (int)((uint)(fVar18 < fVar4) << 0x1f)) goto LAB_0c98a658;
          }
          unaff_r7[5] = fVar4;
          func_0x0ca00cc0();
          unaff_r7[4] = fVar6;
          unaff_r7[5] = fVar9;
          func_0x0ca00cc0();
          unaff_r6 = unaff_r6 + iVar3;
        } while (iVar8 != iVar2);
      }
      else {
        do {
          fVar5 = *unaff_r7;
          fVar4 = unaff_r7[1];
          fVar6 = fVar14 * (float)(longlong)unaff_r6 * fVar10;
          fVar9 = fVar15 * (float)(longlong)unaff_r6 * fVar10;
          fVar23 = fVar16 + fVar6;
          fVar22 = fVar17 + fVar9;
          if ((fVar5 != fVar4 && fVar5 < fVar4 == (NAN(fVar5) || NAN(fVar4))) &&
             (fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23)))) break;
          if (fVar12 <= fVar11) {
            if ((fVar11 != fVar12) && (fVar18 < fVar22 == (NAN(fVar18) || NAN(fVar22)))) break;
          }
          else if (fVar18 <= fVar22) break;
          unaff_r7[2] = fVar6;
          unaff_r7[3] = fVar9;
          unaff_r7[4] = fVar23;
          unaff_r7[5] = fVar22;
          func_0x0ca00288();
          iVar2 = iVar2 + 1;
          unaff_r7[4] = fVar7 + unaff_r7[2];
          unaff_r7[5] = fVar13 + unaff_r7[3];
          func_0x0ca00cc0();
          fVar5 = fVar14 * (float)(longlong)iVar2 * fVar20 * fVar10;
          fVar6 = fVar15 * (float)(longlong)iVar2 * fVar20 * fVar10;
          fVar4 = fVar7 + fVar5;
          if (-1 < (int)((uint)(fVar19 < fVar7 + fVar5) << 0x1f)) {
            fVar4 = fVar19;
          }
          fVar9 = fVar13 + fVar6;
          unaff_r7[4] = fVar4;
          if ((int)((uint)(fVar11 < fVar12) << 0x1f) < 0) {
            if (unaff_s30 == fVar9 || unaff_s30 < fVar9 != (NAN(unaff_s30) || NAN(fVar9)))
            goto LAB_0c98a758;
            unaff_r7[2] = fVar5;
            unaff_r7[3] = fVar6;
            unaff_r7[5] = fVar9;
            func_0x0ca00cc0();
            fVar4 = fVar16 + unaff_r7[2];
            fVar5 = fVar17 + unaff_r7[3];
            if ((int)((uint)(fVar21 < fVar4) << 0x1f) < 0) goto LAB_0c98a78c;
            unaff_r7[4] = fVar21;
LAB_0c98a79c:
            if (fVar18 == fVar5 || fVar18 < fVar5 != (NAN(fVar18) || NAN(fVar5))) goto LAB_0c98a4fe;
          }
          else {
            if (unaff_s30 < fVar9) {
              unaff_r7[2] = fVar5;
              unaff_r7[3] = fVar6;
              unaff_r7[5] = fVar9;
              func_0x0ca00cc0();
              fVar5 = fVar17 + unaff_r7[3];
              if (-1 < (int)((uint)(fVar21 < fVar16 + unaff_r7[2]) << 0x1f)) {
LAB_0c98a788:
                fVar4 = fVar21;
                goto LAB_0c98a78c;
              }
              unaff_r7[4] = fVar16 + unaff_r7[2];
            }
            else {
LAB_0c98a758:
              unaff_r7[2] = fVar5;
              unaff_r7[3] = fVar6;
              unaff_r7[5] = unaff_s30;
              func_0x0ca00cc0();
              fVar4 = fVar16 + unaff_r7[2];
              fVar5 = fVar17 + unaff_r7[3];
              if (-1 < (int)((uint)(fVar21 < fVar4) << 0x1f)) goto LAB_0c98a788;
LAB_0c98a78c:
              unaff_r7[4] = fVar4;
              if ((int)((uint)(fVar11 < fVar12) << 0x1f) < 0) goto LAB_0c98a79c;
            }
            if (-1 < (int)((uint)(fVar18 < fVar5) << 0x1f)) {
LAB_0c98a4fe:
              fVar5 = fVar18;
            }
          }
          unaff_r7[5] = fVar5;
          func_0x0ca00cc0();
          unaff_r7[4] = fVar23;
          unaff_r7[5] = fVar22;
          func_0x0ca00cc0();
          unaff_r6 = unaff_r6 + iVar3;
        } while (iVar8 != iVar2);
      }
    }
  }
  func_0x0ca00fa0();
  return;
}


