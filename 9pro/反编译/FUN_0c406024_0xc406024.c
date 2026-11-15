//  @ 0xc406024  (thumb)

undefined8 FUN_0c406024(void)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  uint uVar11;
  undefined1 uVar12;
  int iVar13;
  int unaff_r4;
  uint unaff_r5;
  int iVar14;
  int unaff_r7;
  uint uVar15;
  uint unaff_r8;
  uint uVar16;
  uint unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  int iVar17;
  float fVar18;
  float extraout_s1;
  float extraout_s14;
  float fVar19;
  float in_s15;
  float fVar20;
  undefined8 unaff_d9;
  float fVar21;
  undefined8 unaff_d10;
  float fVar22;
  float fVar23;
  undefined8 unaff_d12;
  float unaff_s26;
  longlong lVar24;
  int in_stack_00000018;
  int in_stack_00000020;
  undefined4 in_stack_00000028;
  
  fVar5 = (float)((ulonglong)unaff_d10 >> 0x20);
  fVar19 = (float)((ulonglong)unaff_d12 >> 0x20);
  if ((int)((uint)(fVar5 < in_s15) << 0x1f) < 0) {
    *(float *)(unaff_r4 + 0x174) = *(float *)(unaff_r4 + 0x174) + fVar19;
    fVar18 = fVar19;
  }
  else {
    fVar18 = 0.0;
  }
  uVar16 = unaff_r5 - unaff_r8;
  iVar17 = (unaff_r7 - unaff_r11) - (uint)(unaff_r5 < unaff_r8);
  fVar6 = (float)func_0x0c4868f8(uVar16,iVar17);
  fVar6 = fVar6 / (float)((ulonglong)unaff_d9 >> 0x20);
  fVar20 = *(float *)(unaff_r4 + 0x174);
  if (-1 < (int)((uint)(fVar6 < 0.9) << 0x1f)) {
    fVar7 = (float)func_0x0c4868f8();
    fVar21 = (float)unaff_d9;
    fVar6 = fVar7 / fVar6;
    unaff_d9 = CONCAT44(fVar6,fVar21);
    if (fVar6 == 4.9 || fVar6 < 4.9 != NAN(fVar6)) {
      fVar21 = fVar21 * fVar7;
      fVar23 = (float)unaff_d12;
      fVar22 = fVar20 - fVar23;
      fVar7 = fVar22 / fVar21;
      if (((((fVar21 < fVar22 != (NAN(fVar21) || NAN(fVar22))) ||
            (fVar23 == 0.5 || fVar23 < 0.5 != NAN(fVar23))) || (fVar20 < fVar23)) ||
          (*(char *)(unaff_r4 + 0x1ac) < '\x02')) ||
         (((iVar17 < (int)(uint)(uVar16 < 10000) || (unaff_r9 == 0 && (9 < unaff_r10) <= unaff_r9))
          && (-1 < (int)((uint)(fVar6 < unaff_s26 * 3.0) << 0x1f))))) {
        if (fVar7 == 3.0 || fVar7 < 3.0 != NAN(fVar7)) {
          fVar7 = 1.0;
          fVar19 = 2.6;
        }
        else {
          fVar19 = 4.0;
        }
        if (((unaff_r9 == 0 && (7 < unaff_r10) <= unaff_r9) &&
            ((int)((uint)(fVar5 < 1.5) << 0x1f) < 0)) || (*(char *)(unaff_r4 + 0x91) == '\x01')) {
          if (((int)((uint)(fVar6 < 2.6) << 0x1f) < 0) && (fVar6 < 2.0 == NAN(fVar6))) {
            fVar7 = fVar18 * fVar7;
            bVar10 = fVar18 < fVar7 == (NAN(fVar18) || NAN(fVar7));
            *(float *)(unaff_r4 + 0x174) =
                 fVar20 - (float)((uint)(fVar18 != fVar7 && bVar10) * (int)fVar7 +
                                 (uint)(fVar18 == fVar7 || !bVar10) * (int)fVar18);
          }
          else if ((int)((uint)(fVar6 < 2.0) << 0x1f) < 0) {
            fVar19 = (fVar19 - fVar6) * fVar18;
            bVar10 = fVar18 < fVar19 == (NAN(fVar18) || NAN(fVar19));
            *(float *)(unaff_r4 + 0x174) =
                 fVar20 - (float)((uint)(fVar18 != fVar19 && bVar10) * (int)fVar19 +
                                 (uint)(fVar18 == fVar19 || !bVar10) * (int)fVar18);
          }
          else if (fVar6 != 2.6 && fVar6 < 2.6 == NAN(fVar6)) {
            fVar19 = fVar20 + fVar18 * (4.5 - fVar6);
            goto LAB_0c406284;
          }
        }
      }
      else {
        lVar24 = func_0x0c486984(uVar16,iVar17,1000,0);
        iVar13 = (int)((ulonglong)lVar24 >> 0x20);
        uVar15 = (uint)lVar24;
        uVar11 = *(uint *)(unaff_r4 + 0x1c8);
        iVar14 = *(int *)(unaff_r4 + 0x1cc);
        iVar8 = (iVar14 - iVar13) - (uint)(uVar11 < uVar15);
        fVar23 = fVar23 + fVar21;
        if (iVar8 < 0 ==
            (SBORROW4(iVar14,iVar13) != SBORROW4(iVar14 - iVar13,(uint)(uVar11 < uVar15)))) {
          bVar10 = false;
        }
        else {
          lVar4 = lVar24 - *(longlong *)(unaff_r4 + 0x1c8);
          iVar9 = (int)((ulonglong)lVar4 >> 0x20);
          uVar1 = (uint)((uint)lVar4 < 3);
          iVar8 = iVar9 - uVar1;
          if ((iVar9 < (int)uVar1) && (lVar24 == 8)) {
            iVar9 = (uint)(fVar23 - fVar20 < 5.0) << 0x1f;
            bVar10 = iVar9 < 0;
            if (-1 < iVar9) {
              bVar10 = false;
            }
          }
          else {
            bVar10 = true;
          }
        }
        lVar24 = func_0x0c3fc3c0(fVar22,0,iVar8,bVar10);
        if (iVar14 < (int)(uint)(uVar11 < 3)) {
          if (iVar17 < (int)(uint)(uVar16 < 2000)) {
            bVar10 = true;
          }
          else {
            bVar10 = false;
          }
        }
        else {
          bVar10 = false;
        }
        if (fVar7 == 0.34 || fVar7 < 0.34 != NAN(fVar7)) {
          bVar3 = false;
        }
        else if ((fVar23 < fVar20) || (fVar19 * 6.0 < fVar23 - fVar20)) {
          if (fVar20 < fVar23 == (NAN(fVar20) || NAN(fVar23))) {
            bVar3 = true;
          }
          else {
            bVar3 = false;
          }
        }
        else {
          bVar3 = true;
        }
        if (((((fVar21 != fVar22 && fVar21 < fVar22 == (NAN(fVar21) || NAN(fVar22))) &&
              ((int)((uint)(fVar7 < 0.8) << 0x1f) < 0)) &&
             ((int)((iVar14 - iVar13) - (uint)(uVar11 < uVar15)) < 0 ==
              (SBORROW4(iVar14,iVar13) != SBORROW4(iVar14 - iVar13,(uint)(uVar11 < uVar15))))) &&
            (bVar10 || bVar3)) || (lVar24 != 0)) {
          if ((int)((uint)(fVar6 < unaff_s26 * 5.0) << 0x1f) < 0) {
            *(float *)(unaff_r4 + 0x174) = fVar23;
          }
          else {
            fVar19 = (fVar20 - fVar18) + fVar19;
LAB_0c406284:
            *(float *)(unaff_r4 + 0x174) = fVar19;
          }
        }
      }
      fVar19 = *(float *)(unaff_r4 + 0x174);
      *(undefined4 *)(unaff_r4 + 0x1c8) = 0;
      *(undefined4 *)(unaff_r4 + 0x1cc) = 0;
      if ((int)((uint)(*(float *)(unaff_r4 + 0x198) < fVar19) << 0x1f) < 0) {
        fVar6 = fVar19 - *(float *)(unaff_r4 + 0x198);
        if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
          fVar6 = -fVar6;
        }
        if (((int)((uint)(fVar19 * 0.05 < fVar6) << 0x1f) < 0) &&
           (*(char *)(unaff_r4 + 0x91) != '\x01')) {
          if (fVar5 != 1.0 && fVar5 < 1.0 == NAN(fVar5)) {
            fVar19 = fVar19 - fVar18;
          }
          if (fVar5 != 1.0 && fVar5 < 1.0 == NAN(fVar5)) {
            *(float *)(unaff_r4 + 0x198) = fVar19;
          }
        }
      }
    }
  }
  uVar15 = unaff_r5 - *(uint *)(unaff_r4 + 0x80);
  uVar16 = (unaff_r7 - *(int *)(unaff_r4 + 0x84)) - (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x80));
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
        uVar12 = 0xe;
        goto LAB_0c405df0;
      }
      goto LAB_0c405df4;
    }
  }
  else {
    fVar19 = (float)func_0x0c4868f8(uVar15,uVar16);
    fVar19 = fVar19 / 1000.0;
    fVar5 = (float)func_0x0c4868f8();
    fVar5 = fVar5 / fVar19;
    if ((fVar5 == 2.5 || fVar5 < 2.5 != NAN(fVar5)) ||
       (fVar19 == 0.5 || fVar19 < 0.5 != NAN(fVar19))) goto LAB_0c40633c;
    uVar12 = 0;
    *(undefined1 *)(unaff_r4 + 0xc) = 0;
LAB_0c405df0:
    *(undefined1 *)(unaff_r4 + 0x48) = uVar12;
LAB_0c405df4:
    if (9 < *(int *)(unaff_r4 + 0x38)) {
      *(undefined1 *)(unaff_r4 + 0xc) = 1;
      *(undefined1 *)(unaff_r4 + 0x48) = 0xf;
      fVar19 = (float)func_0x0c4868f8(*(undefined4 *)(unaff_r4 + 0x40),
                                      *(undefined4 *)(unaff_r4 + 0x44));
      *(float *)(unaff_r4 + 0x174) = *(float *)(unaff_r4 + 0x174) + (float)unaff_d9 * fVar19;
    }
  }
  if ((1 < *(int *)(*(int *)(unaff_r4 + 0x98) + 4)) || (uVar16 != 0 || uVar16 < (4999 < uVar15))) {
    *(undefined1 *)(unaff_r4 + 0xd) = 0;
    if (in_stack_00000020 != *(int *)(unaff_r4 + 0x2c) ||
        in_stack_00000018 != *(int *)(unaff_r4 + 0x28)) {
      if (in_stack_00000018 - *(int *)(unaff_r4 + 0x28) < 1) {
        fVar5 = (float)func_0x0c3f44bc(in_stack_00000028,0);
        fVar19 = (float)func_0x0c3f46dc(*(undefined4 *)(unaff_r4 + 0xa4));
        iVar17 = func_0x0c3fc3c0(fVar19,0);
        if (iVar17 != 0) goto LAB_0c405496;
        fVar18 = (float)func_0x0c4868f8(in_stack_00000018,in_stack_00000020);
        fVar19 = (fVar18 - fVar5) / fVar19;
      }
      else {
        *(undefined1 *)(unaff_r4 + 0xd) = 1;
        fVar6 = *(float *)(unaff_r4 + 0x174);
        fVar5 = (float)func_0x0c3f44bc(*(int *)(unaff_r4 + 0x98),0);
        fVar18 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x94),0);
        fVar19 = (float)func_0x0c4868f8(in_stack_00000018,in_stack_00000020);
        fVar19 = fVar19 - fVar18;
        if ('\n' < *(char *)(unaff_r4 + 0x1ac)) {
          uVar16 = *(uint *)(unaff_r4 + 0x20);
          uVar15 = *(uint *)(unaff_r4 + 0x24);
          if (uVar15 != 0 || uVar15 < (200 < uVar16)) {
            fVar18 = (float)func_0x0c4868f8(unaff_r5 - *(uint *)(unaff_r4 + 0x1c0),
                                            (unaff_r7 - *(int *)(unaff_r4 + 0x1c4)) -
                                            (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x1c0)),uVar16,
                                            uVar15 - (200 >= uVar16));
            fVar18 = fVar18 / 1000.0;
            if ((fVar18 != 120.0 && fVar18 < 120.0 == NAN(fVar18)) &&
               (iVar17 = func_0x0c3fc3c0(fVar19,0), iVar17 == 0)) {
              fVar6 = fVar6 - fVar5;
              iVar17 = func_0x0c3fc3c0(fVar6);
              if ((iVar17 == 0) &&
                 (fVar6 != extraout_s1 && fVar6 < extraout_s1 == (NAN(fVar6) || NAN(extraout_s1))))
              {
                fVar5 = *(float *)(unaff_r4 + 0x54);
                if (fVar5 == 175.0 || fVar5 < 175.0 != NAN(fVar5)) {
                  fVar5 = 1.5;
                }
                else {
                  fVar5 = 1.8;
                }
                fVar5 = *(float *)(unaff_r4 + 0x1a8) * fVar5;
                fVar18 = *(float *)(unaff_r4 + 0x1a8) * 0.9;
                if ((int)((uint)(fVar6 / fVar19 < fVar5) << 0x1f) < 0) {
                  fVar5 = fVar6 / fVar19;
                }
                bVar10 = fVar18 < fVar5 == (NAN(fVar18) || NAN(fVar5));
                *(uint *)(unaff_r4 + 0x50) =
                     (uint)(fVar18 != fVar5 && bVar10) * (int)fVar18 +
                     (uint)(fVar18 == fVar5 || !bVar10) * (int)fVar5;
              }
            }
          }
        }
        fVar18 = (float)func_0x0c3f46dc(*(undefined4 *)(unaff_r4 + 0xa4));
        fVar5 = (float)func_0x0c4868f8(unaff_r5 - *(uint *)(unaff_r4 + 0x80),
                                       (unaff_r7 - *(int *)(unaff_r4 + 0x84)) -
                                       (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x80)));
        iVar17 = func_0x0c3fc3c0(fVar5 / 1000.0 + fVar18,0);
        if ((iVar17 != 0) || (iVar17 = func_0x0c3fc3c0(fVar19), iVar17 != 0)) goto LAB_0c405496;
        fVar19 = fVar19 / extraout_s14;
      }
      if ((int)((uint)(fVar19 < 4.0) << 0x1f) < 0) {
        *(float *)(unaff_r4 + 0x54) = fVar19;
      }
    }
  }
LAB_0c405496:
  FUN_0c404d08(*(undefined4 *)(unaff_r4 + 8));
  return *(undefined8 *)(unaff_r4 + 0x178);
}


