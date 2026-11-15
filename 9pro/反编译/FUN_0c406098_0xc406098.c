//  @ 0xc406098  (thumb)

undefined8 FUN_0c406098(void)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  uint uVar9;
  undefined1 uVar10;
  int iVar11;
  int unaff_r4;
  uint unaff_r5;
  uint uVar12;
  int iVar13;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  undefined4 in_fpscr;
  float fVar14;
  float extraout_s1;
  float extraout_s14;
  float fVar15;
  float unaff_s16;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  float fVar19;
  undefined8 unaff_d11;
  float fVar20;
  float fVar21;
  undefined8 unaff_d12;
  float unaff_s26;
  longlong lVar22;
  int in_stack_00000018;
  int in_stack_00000020;
  undefined4 in_stack_00000028;
  
  bVar2 = (byte)((uint)in_fpscr >> 0x18);
  fVar14 = (float)unaff_d10;
  fVar19 = (float)unaff_d11;
  fVar18 = fVar19 / fVar14;
  fVar20 = (float)((ulonglong)unaff_d11 >> 0x20);
  fVar17 = (float)((ulonglong)unaff_d10 >> 0x20);
  fVar15 = (float)((ulonglong)unaff_d9 >> 0x20);
  if (((((bVar2 >> 7 != (bVar2 >> 4 & 1)) ||
        (fVar21 = (float)unaff_d12, fVar21 == 0.5 || fVar21 < 0.5 != NAN(fVar21))) ||
       (unaff_s16 < fVar21)) || (*(char *)(unaff_r4 + 0x1ac) < '\x02')) ||
     (((unaff_r11 < (int)(uint)(unaff_r8 < 10000) || (unaff_r9 == 0 && (9 < unaff_r10) <= unaff_r9))
      && (-1 < (int)((uint)(fVar15 < unaff_s26 * 3.0) << 0x1f))))) {
    if (fVar18 == 3.0 || fVar18 < 3.0 != NAN(fVar18)) {
      fVar18 = 1.0;
      fVar14 = 2.6;
    }
    else {
      fVar14 = 4.0;
    }
    if (((unaff_r9 == 0 && (7 < unaff_r10) <= unaff_r9) && ((int)((uint)(fVar17 < 1.5) << 0x1f) < 0)
        ) || (*(char *)(unaff_r4 + 0x91) == '\x01')) {
      if (((int)((uint)(fVar15 < 2.6) << 0x1f) < 0) && (fVar15 < 2.0 == NAN(fVar15))) {
        fVar18 = fVar20 * fVar18;
        bVar8 = fVar20 < fVar18 == (NAN(fVar20) || NAN(fVar18));
        *(float *)(unaff_r4 + 0x174) =
             unaff_s16 -
             (float)((uint)(fVar20 != fVar18 && bVar8) * (int)fVar18 +
                    (uint)(fVar20 == fVar18 || !bVar8) * (int)fVar20);
      }
      else if ((int)((uint)(fVar15 < 2.0) << 0x1f) < 0) {
        fVar18 = (fVar14 - fVar15) * fVar20;
        bVar8 = fVar20 < fVar18 == (NAN(fVar20) || NAN(fVar18));
        *(float *)(unaff_r4 + 0x174) =
             unaff_s16 -
             (float)((uint)(fVar20 != fVar18 && bVar8) * (int)fVar18 +
                    (uint)(fVar20 == fVar18 || !bVar8) * (int)fVar20);
      }
      else if (fVar15 != 2.6 && fVar15 < 2.6 == NAN(fVar15)) {
        fVar16 = unaff_s16 + fVar20 * (4.5 - fVar15);
        goto LAB_0c406284;
      }
    }
  }
  else {
    lVar22 = func_0x0c486984();
    iVar11 = (int)((ulonglong)lVar22 >> 0x20);
    uVar12 = (uint)lVar22;
    uVar9 = *(uint *)(unaff_r4 + 0x1c8);
    iVar13 = *(int *)(unaff_r4 + 0x1cc);
    iVar6 = (iVar13 - iVar11) - (uint)(uVar9 < uVar12);
    fVar16 = (float)((ulonglong)unaff_d12 >> 0x20);
    fVar21 = fVar21 + fVar14;
    if (iVar6 < 0 == (SBORROW4(iVar13,iVar11) != SBORROW4(iVar13 - iVar11,(uint)(uVar9 < uVar12))))
    {
      bVar8 = false;
    }
    else {
      lVar5 = lVar22 - *(longlong *)(unaff_r4 + 0x1c8);
      iVar7 = (int)((ulonglong)lVar5 >> 0x20);
      uVar1 = (uint)((uint)lVar5 < 3);
      iVar6 = iVar7 - uVar1;
      if ((iVar7 < (int)uVar1) && (lVar22 == 8)) {
        iVar7 = (uint)(fVar21 - unaff_s16 < 5.0) << 0x1f;
        bVar8 = iVar7 < 0;
        if (-1 < iVar7) {
          bVar8 = false;
        }
      }
      else {
        bVar8 = true;
      }
    }
    lVar22 = func_0x0c3fc3c0(iVar6,bVar8);
    if (iVar13 < (int)(uint)(uVar9 < 3)) {
      if (unaff_r11 < (int)(uint)(unaff_r8 < 2000)) {
        bVar8 = true;
      }
      else {
        bVar8 = false;
      }
    }
    else {
      bVar8 = false;
    }
    if (fVar18 == 0.34 || fVar18 < 0.34 != NAN(fVar18)) {
      bVar4 = false;
    }
    else if ((fVar21 < unaff_s16) || (fVar16 * 6.0 < fVar21 - unaff_s16)) {
      if (unaff_s16 < fVar21 == (NAN(unaff_s16) || NAN(fVar21))) {
        bVar4 = true;
      }
      else {
        bVar4 = false;
      }
    }
    else {
      bVar4 = true;
    }
    if (((((fVar14 != fVar19 && fVar14 < fVar19 == (NAN(fVar14) || NAN(fVar19))) &&
          ((int)((uint)(fVar18 < 0.8) << 0x1f) < 0)) &&
         ((int)((iVar13 - iVar11) - (uint)(uVar9 < uVar12)) < 0 ==
          (SBORROW4(iVar13,iVar11) != SBORROW4(iVar13 - iVar11,(uint)(uVar9 < uVar12))))) &&
        (bVar8 || bVar4)) || (lVar22 != 0)) {
      if ((int)((uint)(fVar15 < unaff_s26 * 5.0) << 0x1f) < 0) {
        *(float *)(unaff_r4 + 0x174) = fVar21;
      }
      else {
        fVar16 = (unaff_s16 - fVar20) + fVar16;
LAB_0c406284:
        *(float *)(unaff_r4 + 0x174) = fVar16;
      }
    }
  }
  fVar18 = *(float *)(unaff_r4 + 0x174);
  *(undefined4 *)(unaff_r4 + 0x1c8) = 0;
  *(undefined4 *)(unaff_r4 + 0x1cc) = 0;
  if ((int)((uint)(*(float *)(unaff_r4 + 0x198) < fVar18) << 0x1f) < 0) {
    fVar15 = fVar18 - *(float *)(unaff_r4 + 0x198);
    if (fVar15 == 0.0 || fVar15 < 0.0 != NAN(fVar15)) {
      fVar15 = -fVar15;
    }
    if (((int)((uint)(fVar18 * 0.05 < fVar15) << 0x1f) < 0) &&
       (*(char *)(unaff_r4 + 0x91) != '\x01')) {
      if (fVar17 != 1.0 && fVar17 < 1.0 == NAN(fVar17)) {
        fVar18 = fVar18 - fVar20;
      }
      if (fVar17 != 1.0 && fVar17 < 1.0 == NAN(fVar17)) {
        *(float *)(unaff_r4 + 0x198) = fVar18;
      }
    }
  }
  uVar9 = unaff_r5 - *(uint *)(unaff_r4 + 0x80);
  uVar12 = (unaff_r7 - *(int *)(unaff_r4 + 0x84)) - (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x80));
  if (unaff_r9 == 0 && (10 < unaff_r10) <= unaff_r9) {
LAB_0c40633c:
    if (*(char *)(unaff_r4 + 0xc) != '\x01') {
      if (unaff_r9 == 0 && (4 < unaff_r10) <= unaff_r9) {
        cVar3 = '\x03';
LAB_0c406354:
        *(char *)(unaff_r4 + 0x48) = *(char *)(unaff_r4 + 0x48) + cVar3;
      }
      else if (unaff_r9 == 0 && (9 < unaff_r10) <= unaff_r9) {
        cVar3 = '\x01';
        goto LAB_0c406354;
      }
      if ('\b' < *(char *)(unaff_r4 + 0x48)) {
        *(undefined1 *)(unaff_r4 + 0xc) = 1;
        uVar10 = 0xe;
        goto LAB_0c405df0;
      }
      goto LAB_0c405df4;
    }
  }
  else {
    fVar18 = (float)func_0x0c4868f8(uVar9,uVar12,0,unaff_r9 - (10 >= unaff_r10));
    fVar18 = fVar18 / 1000.0;
    fVar15 = (float)func_0x0c4868f8();
    fVar15 = fVar15 / fVar18;
    if ((fVar15 == 2.5 || fVar15 < 2.5 != NAN(fVar15)) ||
       (fVar18 == 0.5 || fVar18 < 0.5 != NAN(fVar18))) goto LAB_0c40633c;
    uVar10 = 0;
    *(undefined1 *)(unaff_r4 + 0xc) = 0;
LAB_0c405df0:
    *(undefined1 *)(unaff_r4 + 0x48) = uVar10;
LAB_0c405df4:
    if (9 < *(int *)(unaff_r4 + 0x38)) {
      *(undefined1 *)(unaff_r4 + 0xc) = 1;
      *(undefined1 *)(unaff_r4 + 0x48) = 0xf;
      fVar18 = (float)func_0x0c4868f8(*(undefined4 *)(unaff_r4 + 0x40),
                                      *(undefined4 *)(unaff_r4 + 0x44));
      *(float *)(unaff_r4 + 0x174) = *(float *)(unaff_r4 + 0x174) + (float)unaff_d9 * fVar18;
    }
  }
  if ((1 < *(int *)(*(int *)(unaff_r4 + 0x98) + 4)) || (uVar12 != 0 || uVar12 < (4999 < uVar9))) {
    *(undefined1 *)(unaff_r4 + 0xd) = 0;
    if (in_stack_00000020 != *(int *)(unaff_r4 + 0x2c) ||
        in_stack_00000018 != *(int *)(unaff_r4 + 0x28)) {
      if (in_stack_00000018 - *(int *)(unaff_r4 + 0x28) < 1) {
        fVar15 = (float)func_0x0c3f44bc(in_stack_00000028,0);
        fVar18 = (float)func_0x0c3f46dc(*(undefined4 *)(unaff_r4 + 0xa4));
        iVar6 = func_0x0c3fc3c0(fVar18,0);
        if (iVar6 != 0) goto LAB_0c405496;
        fVar14 = (float)func_0x0c4868f8(in_stack_00000018,in_stack_00000020);
        fVar18 = (fVar14 - fVar15) / fVar18;
      }
      else {
        *(undefined1 *)(unaff_r4 + 0xd) = 1;
        fVar17 = *(float *)(unaff_r4 + 0x174);
        fVar15 = (float)func_0x0c3f44bc(*(int *)(unaff_r4 + 0x98),0);
        fVar14 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x94),0);
        fVar18 = (float)func_0x0c4868f8(in_stack_00000018,in_stack_00000020);
        fVar18 = fVar18 - fVar14;
        if ('\n' < *(char *)(unaff_r4 + 0x1ac)) {
          uVar12 = *(uint *)(unaff_r4 + 0x20);
          uVar9 = *(uint *)(unaff_r4 + 0x24);
          if (uVar9 != 0 || uVar9 < (200 < uVar12)) {
            fVar14 = (float)func_0x0c4868f8(unaff_r5 - *(uint *)(unaff_r4 + 0x1c0),
                                            (unaff_r7 - *(int *)(unaff_r4 + 0x1c4)) -
                                            (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x1c0)),uVar12,
                                            uVar9 - (200 >= uVar12));
            fVar14 = fVar14 / 1000.0;
            if ((fVar14 != 120.0 && fVar14 < 120.0 == NAN(fVar14)) &&
               (iVar6 = func_0x0c3fc3c0(fVar18,0), iVar6 == 0)) {
              fVar17 = fVar17 - fVar15;
              iVar6 = func_0x0c3fc3c0(fVar17);
              if ((iVar6 == 0) &&
                 (fVar17 != extraout_s1 && fVar17 < extraout_s1 == (NAN(fVar17) || NAN(extraout_s1))
                 )) {
                fVar15 = *(float *)(unaff_r4 + 0x54);
                if (fVar15 == 175.0 || fVar15 < 175.0 != NAN(fVar15)) {
                  fVar15 = 1.5;
                }
                else {
                  fVar15 = 1.8;
                }
                fVar15 = *(float *)(unaff_r4 + 0x1a8) * fVar15;
                fVar14 = *(float *)(unaff_r4 + 0x1a8) * 0.9;
                if ((int)((uint)(fVar17 / fVar18 < fVar15) << 0x1f) < 0) {
                  fVar15 = fVar17 / fVar18;
                }
                bVar8 = fVar14 < fVar15 == (NAN(fVar14) || NAN(fVar15));
                *(uint *)(unaff_r4 + 0x50) =
                     (uint)(fVar14 != fVar15 && bVar8) * (int)fVar14 +
                     (uint)(fVar14 == fVar15 || !bVar8) * (int)fVar15;
              }
            }
          }
        }
        fVar14 = (float)func_0x0c3f46dc(*(undefined4 *)(unaff_r4 + 0xa4));
        fVar15 = (float)func_0x0c4868f8(unaff_r5 - *(uint *)(unaff_r4 + 0x80),
                                        (unaff_r7 - *(int *)(unaff_r4 + 0x84)) -
                                        (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x80)));
        iVar6 = func_0x0c3fc3c0(fVar15 / 1000.0 + fVar14,0);
        if ((iVar6 != 0) || (iVar6 = func_0x0c3fc3c0(fVar18), iVar6 != 0)) goto LAB_0c405496;
        fVar18 = fVar18 / extraout_s14;
      }
      if ((int)((uint)(fVar18 < 4.0) << 0x1f) < 0) {
        *(float *)(unaff_r4 + 0x54) = fVar18;
      }
    }
  }
LAB_0c405496:
  FUN_0c404d08(*(undefined4 *)(unaff_r4 + 8));
  return *(undefined8 *)(unaff_r4 + 0x178);
}


