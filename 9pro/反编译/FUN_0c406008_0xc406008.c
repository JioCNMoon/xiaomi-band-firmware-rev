//  @ 0xc406008  (thumb)

undefined8 FUN_0c406008(void)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  uint uVar10;
  undefined1 uVar11;
  int iVar12;
  int unaff_r4;
  uint unaff_r5;
  int iVar13;
  int unaff_r7;
  uint uVar14;
  uint unaff_r8;
  uint uVar15;
  uint unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  int iVar16;
  float fVar17;
  float extraout_s1;
  float extraout_s14;
  float fVar18;
  undefined8 unaff_d9;
  float fVar19;
  undefined8 unaff_d10;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  longlong lVar25;
  int in_stack_00000018;
  int in_stack_00000020;
  undefined4 in_stack_00000028;
  
  fVar24 = *(float *)(unaff_r4 + 0x54);
  fVar19 = (float)unaff_d9;
  fVar17 = (float)((ulonglong)unaff_d10 >> 0x20);
  fVar22 = *(float *)(unaff_r4 + 0x194);
  fVar23 = fVar19 * fVar17 * fVar24;
  if ((*(char *)(unaff_r4 + 0xc) == '\x01') && ((int)((uint)(fVar17 < 30.0) << 0x1f) < 0)) {
    *(float *)(unaff_r4 + 0x174) = *(float *)(unaff_r4 + 0x174) + fVar23;
    fVar21 = fVar23;
  }
  else {
    fVar21 = 0.0;
  }
  uVar15 = unaff_r5 - unaff_r8;
  iVar16 = (unaff_r7 - unaff_r11) - (uint)(unaff_r5 < unaff_r8);
  fVar5 = (float)func_0x0c4868f8(uVar15,iVar16);
  fVar5 = fVar5 / (float)((ulonglong)unaff_d9 >> 0x20);
  fVar18 = *(float *)(unaff_r4 + 0x174);
  if (-1 < (int)((uint)(fVar5 < 0.9) << 0x1f)) {
    fVar6 = (float)func_0x0c4868f8();
    fVar5 = fVar6 / fVar5;
    unaff_d9 = CONCAT44(fVar5,fVar19);
    if (fVar5 == 4.9 || fVar5 < 4.9 != NAN(fVar5)) {
      fVar19 = fVar19 * fVar6;
      fVar20 = fVar18 - fVar22;
      fVar6 = fVar20 / fVar19;
      if (((((fVar19 < fVar20 != (NAN(fVar19) || NAN(fVar20))) ||
            (fVar22 == 0.5 || fVar22 < 0.5 != NAN(fVar22))) || (fVar18 < fVar22)) ||
          (*(char *)(unaff_r4 + 0x1ac) < '\x02')) ||
         (((iVar16 < (int)(uint)(uVar15 < 10000) || (unaff_r9 == 0 && (9 < unaff_r10) <= unaff_r9))
          && (-1 < (int)((uint)(fVar5 < fVar24 * 3.0) << 0x1f))))) {
        if (fVar6 == 3.0 || fVar6 < 3.0 != NAN(fVar6)) {
          fVar6 = 1.0;
          fVar23 = 2.6;
        }
        else {
          fVar23 = 4.0;
        }
        if (((unaff_r9 == 0 && (7 < unaff_r10) <= unaff_r9) &&
            ((int)((uint)(fVar17 < 1.5) << 0x1f) < 0)) || (*(char *)(unaff_r4 + 0x91) == '\x01')) {
          if (((int)((uint)(fVar5 < 2.6) << 0x1f) < 0) && (fVar5 < 2.0 == NAN(fVar5))) {
            fVar6 = fVar21 * fVar6;
            bVar9 = fVar21 < fVar6 == (NAN(fVar21) || NAN(fVar6));
            *(float *)(unaff_r4 + 0x174) =
                 fVar18 - (float)((uint)(fVar21 != fVar6 && bVar9) * (int)fVar6 +
                                 (uint)(fVar21 == fVar6 || !bVar9) * (int)fVar21);
          }
          else if ((int)((uint)(fVar5 < 2.0) << 0x1f) < 0) {
            fVar23 = (fVar23 - fVar5) * fVar21;
            bVar9 = fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23));
            *(float *)(unaff_r4 + 0x174) =
                 fVar18 - (float)((uint)(fVar21 != fVar23 && bVar9) * (int)fVar23 +
                                 (uint)(fVar21 == fVar23 || !bVar9) * (int)fVar21);
          }
          else if (fVar5 != 2.6 && fVar5 < 2.6 == NAN(fVar5)) {
            fVar23 = fVar18 + fVar21 * (4.5 - fVar5);
            goto LAB_0c406284;
          }
        }
      }
      else {
        lVar25 = func_0x0c486984(uVar15,iVar16,1000,0);
        iVar12 = (int)((ulonglong)lVar25 >> 0x20);
        uVar14 = (uint)lVar25;
        uVar10 = *(uint *)(unaff_r4 + 0x1c8);
        iVar13 = *(int *)(unaff_r4 + 0x1cc);
        iVar7 = (iVar13 - iVar12) - (uint)(uVar10 < uVar14);
        fVar22 = fVar22 + fVar19;
        if (iVar7 < 0 ==
            (SBORROW4(iVar13,iVar12) != SBORROW4(iVar13 - iVar12,(uint)(uVar10 < uVar14)))) {
          bVar9 = false;
        }
        else {
          lVar4 = lVar25 - *(longlong *)(unaff_r4 + 0x1c8);
          iVar8 = (int)((ulonglong)lVar4 >> 0x20);
          uVar1 = (uint)((uint)lVar4 < 3);
          iVar7 = iVar8 - uVar1;
          if ((iVar8 < (int)uVar1) && (lVar25 == 8)) {
            iVar8 = (uint)(fVar22 - fVar18 < 5.0) << 0x1f;
            bVar9 = iVar8 < 0;
            if (-1 < iVar8) {
              bVar9 = false;
            }
          }
          else {
            bVar9 = true;
          }
        }
        lVar25 = func_0x0c3fc3c0(fVar20,0,iVar7,bVar9);
        if (iVar13 < (int)(uint)(uVar10 < 3)) {
          if (iVar16 < (int)(uint)(uVar15 < 2000)) {
            bVar9 = true;
          }
          else {
            bVar9 = false;
          }
        }
        else {
          bVar9 = false;
        }
        if (fVar6 == 0.34 || fVar6 < 0.34 != NAN(fVar6)) {
          bVar3 = false;
        }
        else if ((fVar22 < fVar18) || (fVar23 * 6.0 < fVar22 - fVar18)) {
          if (fVar18 < fVar22 == (NAN(fVar18) || NAN(fVar22))) {
            bVar3 = true;
          }
          else {
            bVar3 = false;
          }
        }
        else {
          bVar3 = true;
        }
        if (((((fVar19 != fVar20 && fVar19 < fVar20 == (NAN(fVar19) || NAN(fVar20))) &&
              ((int)((uint)(fVar6 < 0.8) << 0x1f) < 0)) &&
             ((int)((iVar13 - iVar12) - (uint)(uVar10 < uVar14)) < 0 ==
              (SBORROW4(iVar13,iVar12) != SBORROW4(iVar13 - iVar12,(uint)(uVar10 < uVar14))))) &&
            (bVar9 || bVar3)) || (lVar25 != 0)) {
          if ((int)((uint)(fVar5 < fVar24 * 5.0) << 0x1f) < 0) {
            *(float *)(unaff_r4 + 0x174) = fVar22;
          }
          else {
            fVar23 = (fVar18 - fVar21) + fVar23;
LAB_0c406284:
            *(float *)(unaff_r4 + 0x174) = fVar23;
          }
        }
      }
      fVar23 = *(float *)(unaff_r4 + 0x174);
      *(undefined4 *)(unaff_r4 + 0x1c8) = 0;
      *(undefined4 *)(unaff_r4 + 0x1cc) = 0;
      if ((int)((uint)(*(float *)(unaff_r4 + 0x198) < fVar23) << 0x1f) < 0) {
        fVar19 = fVar23 - *(float *)(unaff_r4 + 0x198);
        if (fVar19 == 0.0 || fVar19 < 0.0 != NAN(fVar19)) {
          fVar19 = -fVar19;
        }
        if (((int)((uint)(fVar23 * 0.05 < fVar19) << 0x1f) < 0) &&
           (*(char *)(unaff_r4 + 0x91) != '\x01')) {
          if (fVar17 != 1.0 && fVar17 < 1.0 == NAN(fVar17)) {
            fVar23 = fVar23 - fVar21;
          }
          if (fVar17 != 1.0 && fVar17 < 1.0 == NAN(fVar17)) {
            *(float *)(unaff_r4 + 0x198) = fVar23;
          }
        }
      }
    }
  }
  uVar14 = unaff_r5 - *(uint *)(unaff_r4 + 0x80);
  uVar15 = (unaff_r7 - *(int *)(unaff_r4 + 0x84)) - (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x80));
  if (unaff_r9 == 0 && (10 < unaff_r10) <= unaff_r9) {
LAB_0c40633c:
    if (*(char *)(unaff_r4 + 0xc) != '\x01') {
      if (unaff_r9 == 0 && (4 < unaff_r10) <= unaff_r9) {
        cVar2 = '\x03';
LAB_0c406354:
        *(char *)(unaff_r4 + 0x48) = *(char *)(unaff_r4 + 0x48) + cVar2;
      }
      else if (unaff_r9 == 0 && (9 < unaff_r10) <= unaff_r9) {
        cVar2 = '\x01';
        goto LAB_0c406354;
      }
      if ('\b' < *(char *)(unaff_r4 + 0x48)) {
        *(undefined1 *)(unaff_r4 + 0xc) = 1;
        uVar11 = 0xe;
        goto LAB_0c405df0;
      }
      goto LAB_0c405df4;
    }
  }
  else {
    fVar23 = (float)func_0x0c4868f8(uVar14,uVar15);
    fVar23 = fVar23 / 1000.0;
    fVar19 = (float)func_0x0c4868f8();
    fVar19 = fVar19 / fVar23;
    if ((fVar19 == 2.5 || fVar19 < 2.5 != NAN(fVar19)) ||
       (fVar23 == 0.5 || fVar23 < 0.5 != NAN(fVar23))) goto LAB_0c40633c;
    uVar11 = 0;
    *(undefined1 *)(unaff_r4 + 0xc) = 0;
LAB_0c405df0:
    *(undefined1 *)(unaff_r4 + 0x48) = uVar11;
LAB_0c405df4:
    if (9 < *(int *)(unaff_r4 + 0x38)) {
      *(undefined1 *)(unaff_r4 + 0xc) = 1;
      *(undefined1 *)(unaff_r4 + 0x48) = 0xf;
      fVar23 = (float)func_0x0c4868f8(*(undefined4 *)(unaff_r4 + 0x40),
                                      *(undefined4 *)(unaff_r4 + 0x44));
      *(float *)(unaff_r4 + 0x174) = *(float *)(unaff_r4 + 0x174) + (float)unaff_d9 * fVar23;
    }
  }
  if ((1 < *(int *)(*(int *)(unaff_r4 + 0x98) + 4)) || (uVar15 != 0 || uVar15 < (4999 < uVar14))) {
    *(undefined1 *)(unaff_r4 + 0xd) = 0;
    if (in_stack_00000020 != *(int *)(unaff_r4 + 0x2c) ||
        in_stack_00000018 != *(int *)(unaff_r4 + 0x28)) {
      if (in_stack_00000018 - *(int *)(unaff_r4 + 0x28) < 1) {
        fVar19 = (float)func_0x0c3f44bc(in_stack_00000028,0);
        fVar23 = (float)func_0x0c3f46dc(*(undefined4 *)(unaff_r4 + 0xa4));
        iVar16 = func_0x0c3fc3c0(fVar23,0);
        if (iVar16 != 0) goto LAB_0c405496;
        fVar17 = (float)func_0x0c4868f8(in_stack_00000018,in_stack_00000020);
        fVar23 = (fVar17 - fVar19) / fVar23;
      }
      else {
        *(undefined1 *)(unaff_r4 + 0xd) = 1;
        fVar22 = *(float *)(unaff_r4 + 0x174);
        fVar19 = (float)func_0x0c3f44bc(*(int *)(unaff_r4 + 0x98),0);
        fVar17 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x94),0);
        fVar23 = (float)func_0x0c4868f8(in_stack_00000018,in_stack_00000020);
        fVar23 = fVar23 - fVar17;
        if ('\n' < *(char *)(unaff_r4 + 0x1ac)) {
          uVar15 = *(uint *)(unaff_r4 + 0x20);
          uVar14 = *(uint *)(unaff_r4 + 0x24);
          if (uVar14 != 0 || uVar14 < (200 < uVar15)) {
            fVar17 = (float)func_0x0c4868f8(unaff_r5 - *(uint *)(unaff_r4 + 0x1c0),
                                            (unaff_r7 - *(int *)(unaff_r4 + 0x1c4)) -
                                            (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x1c0)),uVar15,
                                            uVar14 - (200 >= uVar15));
            fVar17 = fVar17 / 1000.0;
            if ((fVar17 != 120.0 && fVar17 < 120.0 == NAN(fVar17)) &&
               (iVar16 = func_0x0c3fc3c0(fVar23,0), iVar16 == 0)) {
              fVar22 = fVar22 - fVar19;
              iVar16 = func_0x0c3fc3c0(fVar22);
              if ((iVar16 == 0) &&
                 (fVar22 != extraout_s1 && fVar22 < extraout_s1 == (NAN(fVar22) || NAN(extraout_s1))
                 )) {
                fVar19 = *(float *)(unaff_r4 + 0x54);
                if (fVar19 == 175.0 || fVar19 < 175.0 != NAN(fVar19)) {
                  fVar19 = 1.5;
                }
                else {
                  fVar19 = 1.8;
                }
                fVar19 = *(float *)(unaff_r4 + 0x1a8) * fVar19;
                fVar17 = *(float *)(unaff_r4 + 0x1a8) * 0.9;
                if ((int)((uint)(fVar22 / fVar23 < fVar19) << 0x1f) < 0) {
                  fVar19 = fVar22 / fVar23;
                }
                bVar9 = fVar17 < fVar19 == (NAN(fVar17) || NAN(fVar19));
                *(uint *)(unaff_r4 + 0x50) =
                     (uint)(fVar17 != fVar19 && bVar9) * (int)fVar17 +
                     (uint)(fVar17 == fVar19 || !bVar9) * (int)fVar19;
              }
            }
          }
        }
        fVar17 = (float)func_0x0c3f46dc(*(undefined4 *)(unaff_r4 + 0xa4));
        fVar19 = (float)func_0x0c4868f8(unaff_r5 - *(uint *)(unaff_r4 + 0x80),
                                        (unaff_r7 - *(int *)(unaff_r4 + 0x84)) -
                                        (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x80)));
        iVar16 = func_0x0c3fc3c0(fVar19 / 1000.0 + fVar17,0);
        if ((iVar16 != 0) || (iVar16 = func_0x0c3fc3c0(fVar23), iVar16 != 0)) goto LAB_0c405496;
        fVar23 = fVar23 / extraout_s14;
      }
      if ((int)((uint)(fVar23 < 4.0) << 0x1f) < 0) {
        *(float *)(unaff_r4 + 0x54) = fVar23;
      }
    }
  }
LAB_0c405496:
  FUN_0c404d08(*(undefined4 *)(unaff_r4 + 8));
  return *(undefined8 *)(unaff_r4 + 0x178);
}


