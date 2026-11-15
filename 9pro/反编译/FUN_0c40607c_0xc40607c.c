//  @ 0xc40607c  (thumb)

undefined8 FUN_0c40607c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  float in_s15;
  float fVar14;
  undefined8 unaff_d8;
  float fVar15;
  float unaff_s18;
  float fVar16;
  float fVar17;
  undefined8 unaff_d10;
  float fVar18;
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
  
  fVar16 = (float)unaff_d10 / (float)((ulonglong)unaff_d8 >> 0x20);
  if (fVar16 == in_s15 || fVar16 < in_s15 != (NAN(fVar16) || NAN(in_s15))) {
    fVar18 = (float)((ulonglong)unaff_d10 >> 0x20);
    fVar17 = unaff_s18 * (float)unaff_d10;
    fVar13 = (float)unaff_d8;
    fVar20 = (float)((ulonglong)unaff_d11 >> 0x20);
    fVar21 = (float)unaff_d12;
    fVar19 = fVar13 - fVar21;
    fVar15 = fVar19 / fVar17;
    if (((((fVar17 < fVar19 != (NAN(fVar17) || NAN(fVar19))) ||
          (fVar21 == 0.5 || fVar21 < 0.5 != NAN(fVar21))) || (fVar13 < fVar21)) ||
        (*(char *)(unaff_r4 + 0x1ac) < '\x02')) ||
       (((unaff_r11 < (int)(uint)(unaff_r8 < 10000) ||
         (unaff_r9 == 0 && (9 < unaff_r10) <= unaff_r9)) &&
        (-1 < (int)((uint)(fVar16 < unaff_s26 * 3.0) << 0x1f))))) {
      if (fVar15 == 3.0 || fVar15 < 3.0 != NAN(fVar15)) {
        fVar15 = 1.0;
        fVar17 = 2.6;
      }
      else {
        fVar17 = 4.0;
      }
      if (((unaff_r9 == 0 && (7 < unaff_r10) <= unaff_r9) &&
          ((int)((uint)(fVar18 < 1.5) << 0x1f) < 0)) || (*(char *)(unaff_r4 + 0x91) == '\x01')) {
        if (((int)((uint)(fVar16 < 2.6) << 0x1f) < 0) && (fVar16 < 2.0 == NAN(fVar16))) {
          fVar15 = fVar20 * fVar15;
          bVar7 = fVar20 < fVar15 == (NAN(fVar20) || NAN(fVar15));
          *(float *)(unaff_r4 + 0x174) =
               fVar13 - (float)((uint)(fVar20 != fVar15 && bVar7) * (int)fVar15 +
                               (uint)(fVar20 == fVar15 || !bVar7) * (int)fVar20);
        }
        else if ((int)((uint)(fVar16 < 2.0) << 0x1f) < 0) {
          fVar16 = (fVar17 - fVar16) * fVar20;
          bVar7 = fVar20 < fVar16 == (NAN(fVar20) || NAN(fVar16));
          *(float *)(unaff_r4 + 0x174) =
               fVar13 - (float)((uint)(fVar20 != fVar16 && bVar7) * (int)fVar16 +
                               (uint)(fVar20 == fVar16 || !bVar7) * (int)fVar20);
        }
        else if (fVar16 != 2.6 && fVar16 < 2.6 == NAN(fVar16)) {
          fVar14 = fVar13 + fVar20 * (4.5 - fVar16);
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
      fVar14 = (float)((ulonglong)unaff_d12 >> 0x20);
      fVar21 = fVar21 + fVar17;
      if (iVar5 < 0 == (SBORROW4(iVar12,iVar10) != SBORROW4(iVar12 - iVar10,(uint)(uVar8 < uVar11)))
         ) {
        bVar7 = false;
      }
      else {
        lVar4 = lVar22 - *(longlong *)(unaff_r4 + 0x1c8);
        iVar6 = (int)((ulonglong)lVar4 >> 0x20);
        uVar1 = (uint)((uint)lVar4 < 3);
        iVar5 = iVar6 - uVar1;
        if ((iVar6 < (int)uVar1) && (lVar22 == 8)) {
          iVar6 = (uint)(fVar21 - fVar13 < 5.0) << 0x1f;
          bVar7 = iVar6 < 0;
          if (-1 < iVar6) {
            bVar7 = false;
          }
        }
        else {
          bVar7 = true;
        }
      }
      lVar22 = func_0x0c3fc3c0(fVar19,0,iVar5,bVar7);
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
      else if ((fVar21 < fVar13) || (fVar14 * 6.0 < fVar21 - fVar13)) {
        if (fVar13 < fVar21 == (NAN(fVar13) || NAN(fVar21))) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
      }
      else {
        bVar3 = true;
      }
      if (((((fVar17 != fVar19 && fVar17 < fVar19 == (NAN(fVar17) || NAN(fVar19))) &&
            ((int)((uint)(fVar15 < 0.8) << 0x1f) < 0)) &&
           ((int)((iVar12 - iVar10) - (uint)(uVar8 < uVar11)) < 0 ==
            (SBORROW4(iVar12,iVar10) != SBORROW4(iVar12 - iVar10,(uint)(uVar8 < uVar11))))) &&
          (bVar7 || bVar3)) || (lVar22 != 0)) {
        if ((int)((uint)(fVar16 < unaff_s26 * 5.0) << 0x1f) < 0) {
          *(float *)(unaff_r4 + 0x174) = fVar21;
        }
        else {
          fVar14 = (fVar13 - fVar20) + fVar14;
LAB_0c406284:
          *(float *)(unaff_r4 + 0x174) = fVar14;
        }
      }
    }
    fVar16 = *(float *)(unaff_r4 + 0x174);
    param_3 = 0;
    *(undefined4 *)(unaff_r4 + 0x1c8) = 0;
    *(undefined4 *)(unaff_r4 + 0x1cc) = 0;
    if ((int)((uint)(*(float *)(unaff_r4 + 0x198) < fVar16) << 0x1f) < 0) {
      fVar15 = fVar16 - *(float *)(unaff_r4 + 0x198);
      if (fVar15 == 0.0 || fVar15 < 0.0 != NAN(fVar15)) {
        fVar15 = -fVar15;
      }
      if (((int)((uint)(fVar16 * 0.05 < fVar15) << 0x1f) < 0) &&
         (*(char *)(unaff_r4 + 0x91) != '\x01')) {
        if (fVar18 != 1.0 && fVar18 < 1.0 == NAN(fVar18)) {
          fVar16 = fVar16 - fVar20;
        }
        if (fVar18 != 1.0 && fVar18 < 1.0 == NAN(fVar18)) {
          *(float *)(unaff_r4 + 0x198) = fVar16;
        }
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
    fVar16 = (float)func_0x0c4868f8(uVar8,uVar11,param_3,unaff_r9 - (10 >= unaff_r10));
    fVar16 = fVar16 / 1000.0;
    fVar15 = (float)func_0x0c4868f8();
    fVar15 = fVar15 / fVar16;
    if ((fVar15 == 2.5 || fVar15 < 2.5 != NAN(fVar15)) ||
       (fVar16 == 0.5 || fVar16 < 0.5 != NAN(fVar16))) goto LAB_0c40633c;
    uVar9 = 0;
    *(undefined1 *)(unaff_r4 + 0xc) = 0;
LAB_0c405df0:
    *(undefined1 *)(unaff_r4 + 0x48) = uVar9;
LAB_0c405df4:
    if (9 < *(int *)(unaff_r4 + 0x38)) {
      *(undefined1 *)(unaff_r4 + 0xc) = 1;
      *(undefined1 *)(unaff_r4 + 0x48) = 0xf;
      fVar16 = (float)func_0x0c4868f8(*(undefined4 *)(unaff_r4 + 0x40),
                                      *(undefined4 *)(unaff_r4 + 0x44));
      *(float *)(unaff_r4 + 0x174) = *(float *)(unaff_r4 + 0x174) + unaff_s18 * fVar16;
    }
  }
  if ((1 < *(int *)(*(int *)(unaff_r4 + 0x98) + 4)) || (uVar11 != 0 || uVar11 < (4999 < uVar8))) {
    *(undefined1 *)(unaff_r4 + 0xd) = 0;
    if (in_stack_00000020 != *(int *)(unaff_r4 + 0x2c) ||
        in_stack_00000018 != *(int *)(unaff_r4 + 0x28)) {
      if (in_stack_00000018 - *(int *)(unaff_r4 + 0x28) < 1) {
        fVar15 = (float)func_0x0c3f44bc(in_stack_00000028,0);
        fVar16 = (float)func_0x0c3f46dc(*(undefined4 *)(unaff_r4 + 0xa4));
        iVar5 = func_0x0c3fc3c0(fVar16,0);
        if (iVar5 != 0) goto LAB_0c405496;
        fVar13 = (float)func_0x0c4868f8(in_stack_00000018,in_stack_00000020);
        fVar16 = (fVar13 - fVar15) / fVar16;
      }
      else {
        *(undefined1 *)(unaff_r4 + 0xd) = 1;
        fVar17 = *(float *)(unaff_r4 + 0x174);
        fVar15 = (float)func_0x0c3f44bc(*(int *)(unaff_r4 + 0x98),0);
        fVar13 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x94),0);
        fVar16 = (float)func_0x0c4868f8(in_stack_00000018,in_stack_00000020);
        fVar16 = fVar16 - fVar13;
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
               (iVar5 = func_0x0c3fc3c0(fVar16,0), iVar5 == 0)) {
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
                if ((int)((uint)(fVar17 / fVar16 < fVar15) << 0x1f) < 0) {
                  fVar15 = fVar17 / fVar16;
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
        if ((iVar5 != 0) || (iVar5 = func_0x0c3fc3c0(fVar16), iVar5 != 0)) goto LAB_0c405496;
        fVar16 = fVar16 / extraout_s14;
      }
      if ((int)((uint)(fVar16 < 4.0) << 0x1f) < 0) {
        *(float *)(unaff_r4 + 0x54) = fVar16;
      }
    }
  }
LAB_0c405496:
  FUN_0c404d08(*(undefined4 *)(unaff_r4 + 8));
  return *(undefined8 *)(unaff_r4 + 0x178);
}


