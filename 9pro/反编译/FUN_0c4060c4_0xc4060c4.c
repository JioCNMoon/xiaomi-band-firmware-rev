//  @ 0xc4060c4  (thumb)

undefined8 FUN_0c4060c4(void)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  uint uVar8;
  undefined1 uVar9;
  int in_r3;
  int iVar10;
  int unaff_r4;
  uint unaff_r5;
  uint uVar11;
  int iVar12;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  float fVar13;
  float extraout_s1;
  float extraout_s14;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar18;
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
  
  fVar14 = (float)unaff_d8;
  fVar17 = (float)((ulonglong)unaff_d10 >> 0x20);
  fVar20 = (float)((ulonglong)unaff_d11 >> 0x20);
  fVar15 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar13 = (float)((ulonglong)unaff_d9 >> 0x20);
  if ((in_r3 < 2) ||
     (((unaff_r11 < (int)(uint)(unaff_r8 < 10000) || (unaff_r9 == 0 && (9 < unaff_r10) <= unaff_r9))
      && (-1 < (int)((uint)(fVar13 < unaff_s26 * 3.0) << 0x1f))))) {
    if (fVar15 == 3.0 || fVar15 < 3.0 != NAN(fVar15)) {
      unaff_d8 = CONCAT44(0x3f800000,fVar14);
      fVar14 = 2.6;
    }
    else {
      fVar14 = 4.0;
    }
    if (((unaff_r9 == 0 && (7 < unaff_r10) <= unaff_r9) && ((int)((uint)(fVar17 < 1.5) << 0x1f) < 0)
        ) || (*(char *)(unaff_r4 + 0x91) == '\x01')) {
      fVar16 = (float)unaff_d8;
      if (((int)((uint)(fVar13 < 2.6) << 0x1f) < 0) && (fVar13 < 2.0 == NAN(fVar13))) {
        fVar14 = fVar20 * (float)((ulonglong)unaff_d8 >> 0x20);
        bVar7 = fVar20 < fVar14 == (NAN(fVar20) || NAN(fVar14));
        *(float *)(unaff_r4 + 0x174) =
             fVar16 - (float)((uint)(fVar20 != fVar14 && bVar7) * (int)fVar14 +
                             (uint)(fVar20 == fVar14 || !bVar7) * (int)fVar20);
      }
      else if ((int)((uint)(fVar13 < 2.0) << 0x1f) < 0) {
        fVar14 = (fVar14 - fVar13) * fVar20;
        bVar7 = fVar20 < fVar14 == (NAN(fVar20) || NAN(fVar14));
        *(float *)(unaff_r4 + 0x174) =
             fVar16 - (float)((uint)(fVar20 != fVar14 && bVar7) * (int)fVar14 +
                             (uint)(fVar20 == fVar14 || !bVar7) * (int)fVar20);
      }
      else if (fVar13 != 2.6 && fVar13 < 2.6 == NAN(fVar13)) {
        fVar16 = fVar16 + fVar20 * (4.5 - fVar13);
        goto LAB_0c406284;
      }
    }
  }
  else {
    lVar22 = func_0x0c486984();
    iVar10 = (int)((ulonglong)lVar22 >> 0x20);
    uVar11 = (uint)lVar22;
    uVar8 = *(uint *)(unaff_r4 + 0x1c8);
    iVar12 = *(int *)(unaff_r4 + 0x1cc);
    iVar5 = (iVar12 - iVar10) - (uint)(uVar8 < uVar11);
    fVar18 = (float)unaff_d10;
    fVar16 = (float)((ulonglong)unaff_d12 >> 0x20);
    fVar21 = (float)unaff_d12 + fVar18;
    if (iVar5 < 0 == (SBORROW4(iVar12,iVar10) != SBORROW4(iVar12 - iVar10,(uint)(uVar8 < uVar11))))
    {
      bVar7 = false;
    }
    else {
      lVar4 = lVar22 - *(longlong *)(unaff_r4 + 0x1c8);
      iVar6 = (int)((ulonglong)lVar4 >> 0x20);
      uVar1 = (uint)((uint)lVar4 < 3);
      iVar5 = iVar6 - uVar1;
      if ((iVar6 < (int)uVar1) && (lVar22 == 8)) {
        iVar6 = (uint)(fVar21 - fVar14 < 5.0) << 0x1f;
        bVar7 = iVar6 < 0;
        if (-1 < iVar6) {
          bVar7 = false;
        }
      }
      else {
        bVar7 = true;
      }
    }
    lVar22 = func_0x0c3fc3c0(iVar5,bVar7);
    if (iVar12 < (int)(uint)(uVar8 < 3)) {
      if (unaff_r11 < (int)(uint)(unaff_r8 < 2000)) {
        bVar7 = true;
      }
      else {
        bVar7 = false;
      }
    }
    else {
      bVar7 = false;
    }
    if (fVar15 == 0.34 || fVar15 < 0.34 != NAN(fVar15)) {
      bVar3 = false;
    }
    else if ((fVar21 < fVar14) || (fVar16 * 6.0 < fVar21 - fVar14)) {
      if (fVar14 < fVar21 == (NAN(fVar14) || NAN(fVar21))) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
    }
    else {
      bVar3 = true;
    }
    fVar19 = (float)unaff_d11;
    if (((((fVar18 != fVar19 && fVar18 < fVar19 == (NAN(fVar18) || NAN(fVar19))) &&
          ((int)((uint)(fVar15 < 0.8) << 0x1f) < 0)) &&
         ((int)((iVar12 - iVar10) - (uint)(uVar8 < uVar11)) < 0 ==
          (SBORROW4(iVar12,iVar10) != SBORROW4(iVar12 - iVar10,(uint)(uVar8 < uVar11))))) &&
        (bVar7 || bVar3)) || (lVar22 != 0)) {
      if ((int)((uint)(fVar13 < unaff_s26 * 5.0) << 0x1f) < 0) {
        *(float *)(unaff_r4 + 0x174) = fVar21;
      }
      else {
        fVar16 = (fVar14 - fVar20) + fVar16;
LAB_0c406284:
        *(float *)(unaff_r4 + 0x174) = fVar16;
      }
    }
  }
  fVar14 = *(float *)(unaff_r4 + 0x174);
  *(undefined4 *)(unaff_r4 + 0x1c8) = 0;
  *(undefined4 *)(unaff_r4 + 0x1cc) = 0;
  if ((int)((uint)(*(float *)(unaff_r4 + 0x198) < fVar14) << 0x1f) < 0) {
    fVar15 = fVar14 - *(float *)(unaff_r4 + 0x198);
    if (fVar15 == 0.0 || fVar15 < 0.0 != NAN(fVar15)) {
      fVar15 = -fVar15;
    }
    if (((int)((uint)(fVar14 * 0.05 < fVar15) << 0x1f) < 0) &&
       (*(char *)(unaff_r4 + 0x91) != '\x01')) {
      if (fVar17 != 1.0 && fVar17 < 1.0 == NAN(fVar17)) {
        fVar14 = fVar14 - fVar20;
      }
      if (fVar17 != 1.0 && fVar17 < 1.0 == NAN(fVar17)) {
        *(float *)(unaff_r4 + 0x198) = fVar14;
      }
    }
  }
  uVar8 = unaff_r5 - *(uint *)(unaff_r4 + 0x80);
  uVar11 = (unaff_r7 - *(int *)(unaff_r4 + 0x84)) - (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x80));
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
        uVar9 = 0xe;
        goto LAB_0c405df0;
      }
      goto LAB_0c405df4;
    }
  }
  else {
    fVar14 = (float)func_0x0c4868f8(uVar8,uVar11,0,unaff_r9 - (10 >= unaff_r10));
    fVar14 = fVar14 / 1000.0;
    fVar15 = (float)func_0x0c4868f8();
    fVar15 = fVar15 / fVar14;
    if ((fVar15 == 2.5 || fVar15 < 2.5 != NAN(fVar15)) ||
       (fVar14 == 0.5 || fVar14 < 0.5 != NAN(fVar14))) goto LAB_0c40633c;
    uVar9 = 0;
    *(undefined1 *)(unaff_r4 + 0xc) = 0;
LAB_0c405df0:
    *(undefined1 *)(unaff_r4 + 0x48) = uVar9;
LAB_0c405df4:
    if (9 < *(int *)(unaff_r4 + 0x38)) {
      *(undefined1 *)(unaff_r4 + 0xc) = 1;
      *(undefined1 *)(unaff_r4 + 0x48) = 0xf;
      fVar14 = (float)func_0x0c4868f8(*(undefined4 *)(unaff_r4 + 0x40),
                                      *(undefined4 *)(unaff_r4 + 0x44));
      *(float *)(unaff_r4 + 0x174) = *(float *)(unaff_r4 + 0x174) + (float)unaff_d9 * fVar14;
    }
  }
  if ((1 < *(int *)(*(int *)(unaff_r4 + 0x98) + 4)) || (uVar11 != 0 || uVar11 < (4999 < uVar8))) {
    *(undefined1 *)(unaff_r4 + 0xd) = 0;
    if (in_stack_00000020 != *(int *)(unaff_r4 + 0x2c) ||
        in_stack_00000018 != *(int *)(unaff_r4 + 0x28)) {
      if (in_stack_00000018 - *(int *)(unaff_r4 + 0x28) < 1) {
        fVar15 = (float)func_0x0c3f44bc(in_stack_00000028,0);
        fVar14 = (float)func_0x0c3f46dc(*(undefined4 *)(unaff_r4 + 0xa4));
        iVar5 = func_0x0c3fc3c0(fVar14,0);
        if (iVar5 != 0) goto LAB_0c405496;
        fVar13 = (float)func_0x0c4868f8(in_stack_00000018,in_stack_00000020);
        fVar14 = (fVar13 - fVar15) / fVar14;
      }
      else {
        *(undefined1 *)(unaff_r4 + 0xd) = 1;
        fVar17 = *(float *)(unaff_r4 + 0x174);
        fVar15 = (float)func_0x0c3f44bc(*(int *)(unaff_r4 + 0x98),0);
        fVar13 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x94),0);
        fVar14 = (float)func_0x0c4868f8(in_stack_00000018,in_stack_00000020);
        fVar14 = fVar14 - fVar13;
        if ('\n' < *(char *)(unaff_r4 + 0x1ac)) {
          uVar11 = *(uint *)(unaff_r4 + 0x20);
          uVar8 = *(uint *)(unaff_r4 + 0x24);
          if (uVar8 != 0 || uVar8 < (200 < uVar11)) {
            fVar13 = (float)func_0x0c4868f8(unaff_r5 - *(uint *)(unaff_r4 + 0x1c0),
                                            (unaff_r7 - *(int *)(unaff_r4 + 0x1c4)) -
                                            (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x1c0)),uVar11,
                                            uVar8 - (200 >= uVar11));
            fVar13 = fVar13 / 1000.0;
            if ((fVar13 != 120.0 && fVar13 < 120.0 == NAN(fVar13)) &&
               (iVar5 = func_0x0c3fc3c0(fVar14,0), iVar5 == 0)) {
              fVar17 = fVar17 - fVar15;
              iVar5 = func_0x0c3fc3c0(fVar17);
              if ((iVar5 == 0) &&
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
                fVar13 = *(float *)(unaff_r4 + 0x1a8) * 0.9;
                if ((int)((uint)(fVar17 / fVar14 < fVar15) << 0x1f) < 0) {
                  fVar15 = fVar17 / fVar14;
                }
                bVar7 = fVar13 < fVar15 == (NAN(fVar13) || NAN(fVar15));
                *(uint *)(unaff_r4 + 0x50) =
                     (uint)(fVar13 != fVar15 && bVar7) * (int)fVar13 +
                     (uint)(fVar13 == fVar15 || !bVar7) * (int)fVar15;
              }
            }
          }
        }
        fVar13 = (float)func_0x0c3f46dc(*(undefined4 *)(unaff_r4 + 0xa4));
        fVar15 = (float)func_0x0c4868f8(unaff_r5 - *(uint *)(unaff_r4 + 0x80),
                                        (unaff_r7 - *(int *)(unaff_r4 + 0x84)) -
                                        (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x80)));
        iVar5 = func_0x0c3fc3c0(fVar15 / 1000.0 + fVar13,0);
        if ((iVar5 != 0) || (iVar5 = func_0x0c3fc3c0(fVar14), iVar5 != 0)) goto LAB_0c405496;
        fVar14 = fVar14 / extraout_s14;
      }
      if ((int)((uint)(fVar14 < 4.0) << 0x1f) < 0) {
        *(float *)(unaff_r4 + 0x54) = fVar14;
      }
    }
  }
LAB_0c405496:
  FUN_0c404d08(*(undefined4 *)(unaff_r4 + 8));
  return *(undefined8 *)(unaff_r4 + 0x178);
}


