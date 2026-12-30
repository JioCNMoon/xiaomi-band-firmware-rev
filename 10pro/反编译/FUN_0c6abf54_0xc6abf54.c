// FUN_0c6abf54 @ 0xc6abf54  (thumb)

undefined8 FUN_0c6abf54(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  longlong lVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined1 uVar12;
  char cVar13;
  uint uVar14;
  int unaff_r4;
  int unaff_r5;
  uint uVar15;
  uint unaff_r7;
  uint unaff_r8;
  uint unaff_r10;
  uint unaff_r11;
  uint in_r12;
  float extraout_s1;
  float fVar16;
  float extraout_s14;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 unaff_d8;
  float fVar21;
  undefined8 unaff_d9;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  longlong lVar27;
  undefined8 uVar28;
  uint in_stack_00000010;
  uint in_stack_00000014;
  undefined4 in_stack_00000018;
  
  if (*(int *)(param_3 + 4) == 0) {
    fVar17 = *(float *)(unaff_r5 + 0x20);
    bVar1 = fVar17 < 0.7 == NAN(fVar17);
    fVar18 = (float)((uint)(fVar17 != 0.7 && bVar1) * (int)fVar17 +
                    (uint)(fVar17 == 0.7 || !bVar1) * 0x3f333333);
    *(float *)(unaff_r4 + 0x1a8) = fVar17;
    *(float *)(unaff_r4 + 0x50) = fVar18;
    *(float *)(unaff_r4 + 100) = fVar18;
    fVar17 = (float)FUN_0c67e6cc();
    fVar16 = *(float *)(unaff_r4 + 0x174);
    fVar17 = fVar17 * fVar18;
    if (fVar17 != fVar16 && fVar17 < fVar16 == (NAN(fVar17) || NAN(fVar16))) {
      *(float *)(unaff_r4 + 0x174) = fVar17;
    }
    FUN_0c6aaddc((int)((ulonglong)unaff_d8 >> 0x20));
    *(undefined4 *)(unaff_r4 + 400) = *(undefined4 *)(unaff_r4 + 0x174);
    *(undefined1 *)(unaff_r4 + 0x1df) = 1;
    *(undefined4 *)(unaff_r4 + 0x1c8) = 0;
    *(undefined4 *)(unaff_r4 + 0x1cc) = 0;
    goto LAB_0c6ab5c6;
  }
  uVar7 = param_2 - in_r12;
  uVar8 = (unaff_r8 - param_4) - (uint)(param_2 < in_r12);
  fVar17 = (float)((ulonglong)unaff_d9 >> 0x20);
  if (*(char *)(unaff_r4 + 0x90) == '\x01') {
    fVar18 = *(float *)(unaff_r4 + 0x180);
    fVar16 = fVar17;
    if (((fVar18 != 2.17 && fVar18 < 2.17 == NAN(fVar18)) && (*(char *)(unaff_r4 + 0x91) == '\x01'))
       && (*(char *)(unaff_r4 + 0x1df) != '\0')) {
      fVar16 = (fVar18 * *(float *)(unaff_r5 + 0x20) * 60.0) / 130.0;
    }
    fVar18 = (float)FUN_0c67e6cc(uVar7,uVar8);
    uVar14 = *(uint *)(unaff_r4 + 0x80);
    uVar9 = *(uint *)(unaff_r4 + 0x84);
    fVar18 = fVar18 * fVar16;
    if (uVar9 < unaff_r11 || unaff_r11 - uVar9 < (uint)(uVar14 <= unaff_r10)) {
      uVar10 = (unaff_r11 - uVar9) - (uint)(unaff_r10 < uVar14);
      uVar9 = unaff_r10 - uVar14;
    }
    else {
      uVar10 = 0;
      uVar9 = uVar10;
    }
    if (*(char *)(unaff_r4 + 0xc) == '\x01') {
      if ((uVar10 == 0 && (900 < uVar9) <= uVar10) && (uVar8 != 0 || uVar8 < (10 < uVar7))) {
        fVar18 = ((float)(longlong)(int)uVar9 / 1000.0) * fVar16 * *(float *)(unaff_r4 + 0x54);
      }
      *(float *)(unaff_r4 + 0x174) = *(float *)(unaff_r4 + 0x174) + fVar18;
      *(undefined1 *)(unaff_r4 + 0x1b9) = 1;
    }
    else {
      fVar18 = fVar18 + *(float *)(unaff_r4 + 0x1b4);
      *(undefined1 *)(unaff_r4 + 0x1b9) = 0;
      *(float *)(unaff_r4 + 0x1b4) = fVar18;
      cVar13 = *(char *)(unaff_r4 + 0x1b8) + '\x01';
      *(char *)(unaff_r4 + 0x1b8) = cVar13;
      if ((fVar18 != 0.0 && fVar18 < 0.0 == NAN(fVar18)) && ('\x01' < cVar13)) {
        *(undefined1 *)(unaff_r4 + 0xc) = 1;
        *(undefined4 *)(unaff_r4 + 0x1b4) = 0;
        *(float *)(unaff_r4 + 0x174) = *(float *)(unaff_r4 + 0x174) + fVar18;
        *(undefined2 *)(unaff_r4 + 0x1b8) = 0x100;
      }
    }
  }
  else if (*(char *)(unaff_r4 + 0x90) == '\0') {
    uVar9 = uVar8;
    uVar14 = uVar7;
    if (unaff_r8 < param_4 || param_4 - unaff_r8 < (uint)(unaff_r7 <= in_r12)) {
      uVar9 = 0;
      uVar14 = 0;
    }
    fVar16 = (float)FUN_0c67e6cc(uVar14,uVar9,0,(param_4 - unaff_r8) - (uint)(unaff_r7 > in_r12));
    fVar18 = fVar17 * fVar16;
    if (in_stack_00000014 < unaff_r11 ||
        unaff_r11 - in_stack_00000014 < (uint)(in_stack_00000010 <= unaff_r10)) {
      fVar19 = (float)FUN_0c67e6cc(unaff_r10 - in_stack_00000010,
                                   (unaff_r11 - in_stack_00000014) -
                                   (uint)(unaff_r10 < in_stack_00000010));
      fVar19 = fVar19 / 1000.0;
    }
    else {
      fVar19 = 1.0;
    }
    fVar25 = *(float *)(unaff_r4 + 0x54);
    fVar22 = *(float *)(unaff_r4 + 0x194);
    fVar24 = fVar17 * fVar19 * fVar25;
    if ((*(char *)(unaff_r4 + 0xc) == '\x01') && ((int)((uint)(fVar19 < 30.0) << 0x1f) < 0)) {
      *(float *)(unaff_r4 + 0x174) = *(float *)(unaff_r4 + 0x174) + fVar24;
      fVar23 = fVar24;
    }
    else {
      fVar23 = 0.0;
    }
    fVar20 = *(float *)(unaff_r4 + 0x174);
    uVar10 = unaff_r10 - *(uint *)(unaff_r4 + 0x80);
    fVar26 = fVar20 - fVar22;
    iVar4 = (unaff_r11 - *(int *)(unaff_r4 + 0x84)) - (uint)(unaff_r10 < *(uint *)(unaff_r4 + 0x80))
    ;
    if (fVar18 == 0.0 || fVar18 < 0.0 != NAN(fVar18)) {
      fVar21 = 0.0;
    }
    else {
      fVar21 = fVar26 / fVar18;
    }
    fVar5 = (float)FUN_0c67e6cc(uVar10,iVar4);
    fVar5 = fVar5 / 1000.0;
    if (((-1 < (int)((uint)(fVar5 < 0.001) << 0x1f)) && (-1 < (int)((uint)(fVar5 < 0.9) << 0x1f)))
       && (fVar16 = fVar16 / fVar5, fVar16 == 4.9 || fVar16 < 4.9 != NAN(fVar16))) {
      if ((((fVar18 < fVar26 != (NAN(fVar18) || NAN(fVar26))) ||
           (fVar22 == 0.5 || fVar22 < 0.5 != NAN(fVar22))) ||
          ((fVar20 < fVar22 || (*(char *)(unaff_r4 + 0x1ac) < '\x02')))) ||
         (((iVar4 < (int)(uint)(uVar10 < 10000) || (uVar9 == 0 && (9 < uVar14) <= uVar9)) &&
          (-1 < (int)((uint)(fVar16 < fVar25 * 3.0) << 0x1f))))) {
        if (fVar21 == 3.0 || fVar21 < 3.0 != NAN(fVar21)) {
          fVar21 = 1.0;
          fVar18 = 2.6;
        }
        else {
          fVar18 = 4.0;
        }
        if (((uVar9 == 0 && (7 < uVar14) <= uVar9) && ((int)((uint)(fVar19 < 1.5) << 0x1f) < 0)) ||
           (*(char *)(unaff_r4 + 0x91) == '\x01')) {
          if (2.6 <= fVar16) {
            if (fVar16 == 2.6) goto LAB_0c6ac576;
            fVar24 = fVar20 + fVar23 * (4.5 - fVar16);
            goto LAB_0c6ac612;
          }
          if (fVar16 < 2.0 == NAN(fVar16)) {
            fVar21 = fVar23 * fVar21;
            bVar1 = fVar23 < fVar21 == (NAN(fVar23) || NAN(fVar21));
            *(float *)(unaff_r4 + 0x174) =
                 fVar20 - (float)((uint)(fVar23 != fVar21 && bVar1) * (int)fVar21 +
                                 (uint)(fVar23 == fVar21 || !bVar1) * (int)fVar23);
          }
          else {
            fVar16 = (fVar18 - fVar16) * fVar23;
            bVar1 = fVar23 < fVar16 == (NAN(fVar23) || NAN(fVar16));
            *(float *)(unaff_r4 + 0x174) =
                 fVar20 - (float)((uint)(fVar23 != fVar16 && bVar1) * (int)fVar16 +
                                 (uint)(fVar23 == fVar16 || !bVar1) * (int)fVar23);
          }
        }
      }
      else {
        lVar27 = FUN_0c67e758(uVar10,iVar4,1000,0);
        iVar6 = (int)((ulonglong)lVar27 >> 0x20);
        uVar14 = (uint)lVar27;
        uVar15 = *(uint *)(unaff_r4 + 0x1c8);
        iVar11 = *(int *)(unaff_r4 + 0x1cc);
        fVar22 = fVar22 + fVar18;
        if ((int)((iVar11 - iVar6) - (uint)(uVar15 < uVar14)) < 0 ==
            (SBORROW4(iVar11,iVar6) != SBORROW4(iVar11 - iVar6,(uint)(uVar15 < uVar14)))) {
          uVar9 = 0;
        }
        else {
          lVar3 = lVar27 - *(longlong *)(unaff_r4 + 0x1c8);
          if (((int)((ulonglong)lVar3 >> 0x20) < (int)(uint)((uint)lVar3 < 3)) && (lVar27 == 8)) {
            iVar6 = (uint)(fVar22 - fVar20 < 5.0) << 0x1f;
            if (iVar6 < 0) {
              uVar9 = 1;
            }
            if (-1 < iVar6) {
              uVar9 = 0;
            }
          }
          else {
            uVar9 = 1;
          }
        }
        uVar28 = FUN_0c6aadb0(fVar26,0);
        iVar6 = (int)((ulonglong)uVar28 >> 0x20);
        if (iVar11 < (int)(uint)(uVar15 < 3)) {
          if (iVar4 < (int)(uint)(uVar10 < 2000)) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
        }
        else {
          bVar1 = false;
        }
        if (fVar21 == 0.34 || fVar21 < 0.34 != NAN(fVar21)) {
          bVar2 = false;
        }
        else if ((fVar22 < fVar20) || (fVar24 * 6.0 < fVar22 - fVar20)) {
          if (fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) {
            bVar2 = true;
          }
          else {
            bVar2 = false;
          }
        }
        else {
          bVar2 = true;
        }
        if (((fVar18 == fVar26 || fVar18 < fVar26 != (NAN(fVar18) || NAN(fVar26))) ||
            (-1 < (int)((uint)(fVar21 < 0.8) << 0x1f))) ||
           ((int)((iVar11 - iVar6) - (uint)(uVar15 < uVar14)) < 0 !=
            (SBORROW4(iVar11,iVar6) != SBORROW4(iVar11 - iVar6,(uint)(uVar15 < uVar14))))) {
          bVar2 = false;
LAB_0c6ac546:
          if (((int)uVar28 == 0) && (uVar9 == 0 && !bVar2)) goto LAB_0c6ac576;
        }
        else if (!bVar1) goto LAB_0c6ac546;
        fVar16 = (float)FUN_0c67e6cc(uVar7,uVar8);
        if ((int)((uint)(fVar16 / fVar5 < fVar25 * 5.0) << 0x1f) < 0) {
          *(float *)(unaff_r4 + 0x174) = fVar22;
        }
        else {
          fVar24 = (fVar20 - fVar23) + fVar24;
LAB_0c6ac612:
          *(float *)(unaff_r4 + 0x174) = fVar24;
        }
      }
LAB_0c6ac576:
      fVar16 = *(float *)(unaff_r4 + 0x174);
      *(undefined4 *)(unaff_r4 + 0x1c8) = 0;
      *(undefined4 *)(unaff_r4 + 0x1cc) = 0;
      if ((int)((uint)(*(float *)(unaff_r4 + 0x198) < fVar16) << 0x1f) < 0) {
        fVar18 = fVar16 - *(float *)(unaff_r4 + 0x198);
        if (fVar18 == 0.0 || fVar18 < 0.0 != NAN(fVar18)) {
          fVar18 = -fVar18;
        }
        if (((int)((uint)(fVar16 * 0.05 < fVar18) << 0x1f) < 0) &&
           (*(char *)(unaff_r4 + 0x91) != '\x01')) {
          if (fVar19 != 1.0 && fVar19 < 1.0 == NAN(fVar19)) {
            fVar16 = fVar16 - fVar23;
          }
          if (fVar19 != 1.0 && fVar19 < 1.0 == NAN(fVar19)) {
            *(float *)(unaff_r4 + 0x198) = fVar16;
          }
        }
      }
    }
  }
  uVar14 = unaff_r10 - *(uint *)(unaff_r4 + 0x80);
  uVar9 = (unaff_r11 - *(int *)(unaff_r4 + 0x84)) - (uint)(unaff_r10 < *(uint *)(unaff_r4 + 0x80));
  fVar16 = (float)FUN_0c67e6cc(uVar14,uVar9);
  fVar16 = fVar16 / 1000.0;
  if ((fVar16 == 0.5 || fVar16 < 0.5 != NAN(fVar16)) || (uVar8 == 0 && (10 < uVar7) <= uVar8)) {
LAB_0c6ac6b6:
    if (*(char *)(unaff_r4 + 0xc) != '\x01') {
      if (uVar8 == 0 && (4 < uVar7) <= uVar8) {
        cVar13 = '\x03';
LAB_0c6ac6d0:
        *(char *)(unaff_r4 + 0x48) = *(char *)(unaff_r4 + 0x48) + cVar13;
      }
      else if (uVar8 == 0 && (9 < uVar7) <= uVar8) {
        cVar13 = '\x01';
        goto LAB_0c6ac6d0;
      }
      if ('\b' < *(char *)(unaff_r4 + 0x48)) {
        *(undefined1 *)(unaff_r4 + 0xc) = 1;
        uVar12 = 0xe;
        goto LAB_0c6ac11c;
      }
      goto LAB_0c6ac120;
    }
  }
  else {
    fVar18 = (float)FUN_0c67e6cc(uVar7,uVar8);
    fVar18 = fVar18 / fVar16;
    if (fVar18 == 2.5 || fVar18 < 2.5 != NAN(fVar18)) goto LAB_0c6ac6b6;
    uVar12 = 0;
    *(undefined1 *)(unaff_r4 + 0xc) = 0;
LAB_0c6ac11c:
    *(undefined1 *)(unaff_r4 + 0x48) = uVar12;
LAB_0c6ac120:
    if (9 < *(int *)(unaff_r4 + 0x38)) {
      *(undefined1 *)(unaff_r4 + 0xc) = 1;
      *(undefined1 *)(unaff_r4 + 0x48) = 0xf;
      fVar16 = (float)FUN_0c67e6cc(*(undefined4 *)(unaff_r4 + 0x40),*(undefined4 *)(unaff_r4 + 0x44)
                                  );
      *(float *)(unaff_r4 + 0x174) = *(float *)(unaff_r4 + 0x174) + fVar17 * fVar16;
    }
  }
  if ((1 < *(int *)(*(int *)(unaff_r4 + 0x98) + 4)) || (uVar9 != 0 || uVar9 < (4999 < uVar14))) {
    *(undefined1 *)(unaff_r4 + 0xd) = 0;
    if (unaff_r8 != *(uint *)(unaff_r4 + 0x2c) || unaff_r7 != *(uint *)(unaff_r4 + 0x28)) {
      if ((int)(unaff_r7 - *(uint *)(unaff_r4 + 0x28)) < 1) {
        fVar16 = (float)FUN_0c6952cc(in_stack_00000018,0);
        fVar17 = (float)FUN_0c6954c0(*(undefined4 *)(unaff_r4 + 0xa4));
        iVar4 = FUN_0c6aadb0(fVar17,0);
        if (iVar4 == 0) {
          fVar18 = (float)FUN_0c67e6cc();
          fVar17 = (fVar18 - fVar16) / fVar17;
          goto LAB_0c6ac29e;
        }
      }
      else {
        *(undefined1 *)(unaff_r4 + 0xd) = 1;
        fVar19 = *(float *)(unaff_r4 + 0x174);
        fVar16 = (float)FUN_0c6952cc(*(int *)(unaff_r4 + 0x98),0);
        fVar17 = (float)FUN_0c67e6cc();
        fVar18 = (float)FUN_0c6952cc(*(undefined4 *)(unaff_r4 + 0x94),0);
        fVar17 = fVar17 - fVar18;
        if ('\n' < *(char *)(unaff_r4 + 0x1ac)) {
          uVar7 = *(uint *)(unaff_r4 + 0x20);
          uVar8 = *(uint *)(unaff_r4 + 0x24);
          if (uVar8 != 0 || uVar8 < (200 < uVar7)) {
            fVar18 = (float)FUN_0c67e6cc(unaff_r10 - *(uint *)(unaff_r4 + 0x1c0),
                                         (unaff_r11 - *(int *)(unaff_r4 + 0x1c4)) -
                                         (uint)(unaff_r10 < *(uint *)(unaff_r4 + 0x1c0)),uVar7,
                                         uVar8 - (200 >= uVar7));
            fVar18 = fVar18 / 1000.0;
            if ((fVar18 != 120.0 && fVar18 < 120.0 == NAN(fVar18)) &&
               (iVar4 = FUN_0c6aadb0(fVar17,0), iVar4 == 0)) {
              fVar19 = fVar19 - fVar16;
              iVar4 = FUN_0c6aadb0(fVar19);
              if ((iVar4 == 0) &&
                 (fVar19 != extraout_s1 && fVar19 < extraout_s1 == (NAN(fVar19) || NAN(extraout_s1))
                 )) {
                fVar16 = *(float *)(unaff_r4 + 0x54);
                if (fVar16 == 175.0 || fVar16 < 175.0 != NAN(fVar16)) {
                  fVar16 = 1.5;
                }
                else {
                  fVar16 = 1.8;
                }
                fVar16 = *(float *)(unaff_r4 + 0x1a8) * fVar16;
                fVar18 = fVar19 / fVar17;
                if (-1 < (int)((uint)(fVar19 / fVar17 < fVar16) << 0x1f)) {
                  fVar18 = fVar16;
                }
                fVar16 = *(float *)(unaff_r4 + 0x1a8) * 0.9;
                bVar1 = fVar16 < fVar18 == (NAN(fVar16) || NAN(fVar18));
                *(uint *)(unaff_r4 + 0x50) =
                     (uint)(fVar16 != fVar18 && bVar1) * (int)fVar16 +
                     (uint)(fVar16 == fVar18 || !bVar1) * (int)fVar18;
              }
            }
          }
        }
        fVar18 = (float)FUN_0c6954c0(*(undefined4 *)(unaff_r4 + 0xa4));
        fVar16 = (float)FUN_0c67e6cc(unaff_r10 - *(uint *)(unaff_r4 + 0x80),
                                     (unaff_r11 - *(int *)(unaff_r4 + 0x84)) -
                                     (uint)(unaff_r10 < *(uint *)(unaff_r4 + 0x80)));
        iVar4 = FUN_0c6aadb0(fVar16 / 1000.0 + fVar18,0);
        if ((iVar4 == 0) && (iVar4 = FUN_0c6aadb0(fVar17), iVar4 == 0)) {
          fVar17 = fVar17 / extraout_s14;
LAB_0c6ac29e:
          if ((int)((uint)(fVar17 < 4.0) << 0x1f) < 0) {
            *(float *)(unaff_r4 + 0x54) = fVar17;
          }
        }
      }
    }
  }
  FUN_0c6aaddc(*(undefined4 *)(unaff_r4 + 8));
LAB_0c6ab5c6:
  return *(undefined8 *)(unaff_r4 + 0x178);
}


