//  @ 0xc406050  (thumb)

undefined8 FUN_0c406050(float param_1)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  longlong lVar4;
  float fVar5;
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
  float extraout_s1;
  float extraout_s14;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 unaff_d9;
  float fVar17;
  undefined8 unaff_d10;
  float fVar18;
  undefined8 unaff_d11;
  float fVar19;
  float fVar20;
  undefined8 unaff_d12;
  float unaff_s26;
  longlong lVar21;
  int in_stack_00000018;
  int in_stack_00000020;
  undefined4 in_stack_00000028;
  
  param_1 = param_1 / (float)((ulonglong)unaff_d9 >> 0x20);
  fVar14 = *(float *)(unaff_r4 + 0x174);
  if (-1 < (int)((uint)(param_1 < 0.9) << 0x1f)) {
    fVar5 = (float)func_0x0c4868f8();
    fVar16 = (float)((ulonglong)unaff_d10 >> 0x20);
    fVar17 = (float)unaff_d9;
    param_1 = fVar5 / param_1;
    unaff_d9 = CONCAT44(param_1,fVar17);
    if (param_1 == 4.9 || param_1 < 4.9 != NAN(param_1)) {
      fVar17 = fVar17 * fVar5;
      fVar19 = (float)((ulonglong)unaff_d11 >> 0x20);
      fVar20 = (float)unaff_d12;
      fVar18 = fVar14 - fVar20;
      fVar5 = fVar18 / fVar17;
      if (((((fVar17 < fVar18 != (NAN(fVar17) || NAN(fVar18))) ||
            (fVar20 == 0.5 || fVar20 < 0.5 != NAN(fVar20))) || (fVar14 < fVar20)) ||
          (*(char *)(unaff_r4 + 0x1ac) < '\x02')) ||
         (((unaff_r11 < (int)(uint)(unaff_r8 < 10000) ||
           (unaff_r9 == 0 && (9 < unaff_r10) <= unaff_r9)) &&
          (-1 < (int)((uint)(param_1 < unaff_s26 * 3.0) << 0x1f))))) {
        if (fVar5 == 3.0 || fVar5 < 3.0 != NAN(fVar5)) {
          fVar5 = 1.0;
          fVar17 = 2.6;
        }
        else {
          fVar17 = 4.0;
        }
        if (((unaff_r9 == 0 && (7 < unaff_r10) <= unaff_r9) &&
            ((int)((uint)(fVar16 < 1.5) << 0x1f) < 0)) || (*(char *)(unaff_r4 + 0x91) == '\x01')) {
          if (((int)((uint)(param_1 < 2.6) << 0x1f) < 0) && (param_1 < 2.0 == NAN(param_1))) {
            fVar5 = fVar19 * fVar5;
            bVar8 = fVar19 < fVar5 == (NAN(fVar19) || NAN(fVar5));
            *(float *)(unaff_r4 + 0x174) =
                 fVar14 - (float)((uint)(fVar19 != fVar5 && bVar8) * (int)fVar5 +
                                 (uint)(fVar19 == fVar5 || !bVar8) * (int)fVar19);
          }
          else if ((int)((uint)(param_1 < 2.0) << 0x1f) < 0) {
            fVar5 = (fVar17 - param_1) * fVar19;
            bVar8 = fVar19 < fVar5 == (NAN(fVar19) || NAN(fVar5));
            *(float *)(unaff_r4 + 0x174) =
                 fVar14 - (float)((uint)(fVar19 != fVar5 && bVar8) * (int)fVar5 +
                                 (uint)(fVar19 == fVar5 || !bVar8) * (int)fVar19);
          }
          else if (param_1 != 2.6 && param_1 < 2.6 == NAN(param_1)) {
            fVar15 = fVar14 + fVar19 * (4.5 - param_1);
            goto LAB_0c406284;
          }
        }
      }
      else {
        lVar21 = func_0x0c486984();
        iVar11 = (int)((ulonglong)lVar21 >> 0x20);
        uVar12 = (uint)lVar21;
        uVar9 = *(uint *)(unaff_r4 + 0x1c8);
        iVar13 = *(int *)(unaff_r4 + 0x1cc);
        iVar6 = (iVar13 - iVar11) - (uint)(uVar9 < uVar12);
        fVar15 = (float)((ulonglong)unaff_d12 >> 0x20);
        fVar20 = fVar20 + fVar17;
        if (iVar6 < 0 ==
            (SBORROW4(iVar13,iVar11) != SBORROW4(iVar13 - iVar11,(uint)(uVar9 < uVar12)))) {
          bVar8 = false;
        }
        else {
          lVar4 = lVar21 - *(longlong *)(unaff_r4 + 0x1c8);
          iVar7 = (int)((ulonglong)lVar4 >> 0x20);
          uVar1 = (uint)((uint)lVar4 < 3);
          iVar6 = iVar7 - uVar1;
          if ((iVar7 < (int)uVar1) && (lVar21 == 8)) {
            iVar7 = (uint)(fVar20 - fVar14 < 5.0) << 0x1f;
            bVar8 = iVar7 < 0;
            if (-1 < iVar7) {
              bVar8 = false;
            }
          }
          else {
            bVar8 = true;
          }
        }
        lVar21 = func_0x0c3fc3c0(fVar18,0,iVar6,bVar8);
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
        if (fVar5 == 0.34 || fVar5 < 0.34 != NAN(fVar5)) {
          bVar3 = false;
        }
        else if ((fVar20 < fVar14) || (fVar15 * 6.0 < fVar20 - fVar14)) {
          if (fVar14 < fVar20 == (NAN(fVar14) || NAN(fVar20))) {
            bVar3 = true;
          }
          else {
            bVar3 = false;
          }
        }
        else {
          bVar3 = true;
        }
        if (((((fVar17 != fVar18 && fVar17 < fVar18 == (NAN(fVar17) || NAN(fVar18))) &&
              ((int)((uint)(fVar5 < 0.8) << 0x1f) < 0)) &&
             ((int)((iVar13 - iVar11) - (uint)(uVar9 < uVar12)) < 0 ==
              (SBORROW4(iVar13,iVar11) != SBORROW4(iVar13 - iVar11,(uint)(uVar9 < uVar12))))) &&
            (bVar8 || bVar3)) || (lVar21 != 0)) {
          if ((int)((uint)(param_1 < unaff_s26 * 5.0) << 0x1f) < 0) {
            *(float *)(unaff_r4 + 0x174) = fVar20;
          }
          else {
            fVar15 = (fVar14 - fVar19) + fVar15;
LAB_0c406284:
            *(float *)(unaff_r4 + 0x174) = fVar15;
          }
        }
      }
      fVar14 = *(float *)(unaff_r4 + 0x174);
      *(undefined4 *)(unaff_r4 + 0x1c8) = 0;
      *(undefined4 *)(unaff_r4 + 0x1cc) = 0;
      if ((int)((uint)(*(float *)(unaff_r4 + 0x198) < fVar14) << 0x1f) < 0) {
        fVar5 = fVar14 - *(float *)(unaff_r4 + 0x198);
        if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
          fVar5 = -fVar5;
        }
        if (((int)((uint)(fVar14 * 0.05 < fVar5) << 0x1f) < 0) &&
           (*(char *)(unaff_r4 + 0x91) != '\x01')) {
          if (fVar16 != 1.0 && fVar16 < 1.0 == NAN(fVar16)) {
            fVar14 = fVar14 - fVar19;
          }
          if (fVar16 != 1.0 && fVar16 < 1.0 == NAN(fVar16)) {
            *(float *)(unaff_r4 + 0x198) = fVar14;
          }
        }
      }
    }
  }
  uVar9 = unaff_r5 - *(uint *)(unaff_r4 + 0x80);
  uVar12 = (unaff_r7 - *(int *)(unaff_r4 + 0x84)) - (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x80));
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
        uVar10 = 0xe;
        goto LAB_0c405df0;
      }
      goto LAB_0c405df4;
    }
  }
  else {
    fVar14 = (float)func_0x0c4868f8(uVar9,uVar12);
    fVar14 = fVar14 / 1000.0;
    fVar5 = (float)func_0x0c4868f8();
    fVar5 = fVar5 / fVar14;
    if ((fVar5 == 2.5 || fVar5 < 2.5 != NAN(fVar5)) ||
       (fVar14 == 0.5 || fVar14 < 0.5 != NAN(fVar14))) goto LAB_0c40633c;
    uVar10 = 0;
    *(undefined1 *)(unaff_r4 + 0xc) = 0;
LAB_0c405df0:
    *(undefined1 *)(unaff_r4 + 0x48) = uVar10;
LAB_0c405df4:
    if (9 < *(int *)(unaff_r4 + 0x38)) {
      *(undefined1 *)(unaff_r4 + 0xc) = 1;
      *(undefined1 *)(unaff_r4 + 0x48) = 0xf;
      fVar14 = (float)func_0x0c4868f8(*(undefined4 *)(unaff_r4 + 0x40),
                                      *(undefined4 *)(unaff_r4 + 0x44));
      *(float *)(unaff_r4 + 0x174) = *(float *)(unaff_r4 + 0x174) + (float)unaff_d9 * fVar14;
    }
  }
  if ((1 < *(int *)(*(int *)(unaff_r4 + 0x98) + 4)) || (uVar12 != 0 || uVar12 < (4999 < uVar9))) {
    *(undefined1 *)(unaff_r4 + 0xd) = 0;
    if (in_stack_00000020 != *(int *)(unaff_r4 + 0x2c) ||
        in_stack_00000018 != *(int *)(unaff_r4 + 0x28)) {
      if (in_stack_00000018 - *(int *)(unaff_r4 + 0x28) < 1) {
        fVar5 = (float)func_0x0c3f44bc(in_stack_00000028,0);
        fVar14 = (float)func_0x0c3f46dc(*(undefined4 *)(unaff_r4 + 0xa4));
        iVar6 = func_0x0c3fc3c0(fVar14,0);
        if (iVar6 != 0) goto LAB_0c405496;
        fVar17 = (float)func_0x0c4868f8(in_stack_00000018,in_stack_00000020);
        fVar14 = (fVar17 - fVar5) / fVar14;
      }
      else {
        *(undefined1 *)(unaff_r4 + 0xd) = 1;
        fVar16 = *(float *)(unaff_r4 + 0x174);
        fVar5 = (float)func_0x0c3f44bc(*(int *)(unaff_r4 + 0x98),0);
        fVar17 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x94),0);
        fVar14 = (float)func_0x0c4868f8(in_stack_00000018,in_stack_00000020);
        fVar14 = fVar14 - fVar17;
        if ('\n' < *(char *)(unaff_r4 + 0x1ac)) {
          uVar12 = *(uint *)(unaff_r4 + 0x20);
          uVar9 = *(uint *)(unaff_r4 + 0x24);
          if (uVar9 != 0 || uVar9 < (200 < uVar12)) {
            fVar17 = (float)func_0x0c4868f8(unaff_r5 - *(uint *)(unaff_r4 + 0x1c0),
                                            (unaff_r7 - *(int *)(unaff_r4 + 0x1c4)) -
                                            (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x1c0)),uVar12,
                                            uVar9 - (200 >= uVar12));
            fVar17 = fVar17 / 1000.0;
            if ((fVar17 != 120.0 && fVar17 < 120.0 == NAN(fVar17)) &&
               (iVar6 = func_0x0c3fc3c0(fVar14,0), iVar6 == 0)) {
              fVar16 = fVar16 - fVar5;
              iVar6 = func_0x0c3fc3c0(fVar16);
              if ((iVar6 == 0) &&
                 (fVar16 != extraout_s1 && fVar16 < extraout_s1 == (NAN(fVar16) || NAN(extraout_s1))
                 )) {
                fVar5 = *(float *)(unaff_r4 + 0x54);
                if (fVar5 == 175.0 || fVar5 < 175.0 != NAN(fVar5)) {
                  fVar5 = 1.5;
                }
                else {
                  fVar5 = 1.8;
                }
                fVar5 = *(float *)(unaff_r4 + 0x1a8) * fVar5;
                fVar17 = *(float *)(unaff_r4 + 0x1a8) * 0.9;
                if ((int)((uint)(fVar16 / fVar14 < fVar5) << 0x1f) < 0) {
                  fVar5 = fVar16 / fVar14;
                }
                bVar8 = fVar17 < fVar5 == (NAN(fVar17) || NAN(fVar5));
                *(uint *)(unaff_r4 + 0x50) =
                     (uint)(fVar17 != fVar5 && bVar8) * (int)fVar17 +
                     (uint)(fVar17 == fVar5 || !bVar8) * (int)fVar5;
              }
            }
          }
        }
        fVar17 = (float)func_0x0c3f46dc(*(undefined4 *)(unaff_r4 + 0xa4));
        fVar5 = (float)func_0x0c4868f8(unaff_r5 - *(uint *)(unaff_r4 + 0x80),
                                       (unaff_r7 - *(int *)(unaff_r4 + 0x84)) -
                                       (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x80)));
        iVar6 = func_0x0c3fc3c0(fVar5 / 1000.0 + fVar17,0);
        if ((iVar6 != 0) || (iVar6 = func_0x0c3fc3c0(fVar14), iVar6 != 0)) goto LAB_0c405496;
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


