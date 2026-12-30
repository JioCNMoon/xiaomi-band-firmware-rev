// FUN_0c6ac470 @ 0xc6ac470  (thumb)

undefined8 FUN_0c6ac470(uint param_1,int param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  undefined1 uVar8;
  int unaff_r4;
  uint uVar9;
  uint unaff_r5;
  int unaff_r7;
  int unaff_r8;
  uint uVar10;
  int unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  bool in_CY;
  float fVar11;
  float extraout_s1;
  float extraout_s14;
  float fVar12;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  float fVar13;
  float unaff_s22;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  float fVar14;
  undefined8 uVar15;
  uint in_stack_00000008;
  uint in_stack_0000000c;
  uint in_stack_00000010;
  int in_stack_00000014;
  undefined4 in_stack_00000018;
  
  fVar4 = (float)unaff_d10;
  fVar7 = (float)((ulonglong)unaff_d13 >> 0x20);
  fVar13 = (float)((ulonglong)unaff_d10 >> 0x20) + fVar7;
  fVar12 = (float)unaff_d8;
  if ((int)((param_3 - param_2) - (uint)!in_CY) < 0 ==
      (SBORROW4(param_3,param_2) != SBORROW4(param_3 - param_2,(uint)!in_CY))) {
    unaff_r9 = 0;
  }
  else if (((int)((param_2 - param_3) - (uint)(param_1 < unaff_r5)) <
            (int)(uint)(param_1 - unaff_r5 < 3)) && (param_1 == 8 && param_2 == 0)) {
    iVar6 = (uint)(fVar13 - fVar12 < 5.0) << 0x1f;
    if (iVar6 < 0) {
      unaff_r9 = 1;
    }
    if (-1 < iVar6) {
      unaff_r9 = 0;
    }
  }
  else {
    unaff_r9 = 1;
  }
  uVar15 = FUN_0c6aadb0();
  iVar6 = (int)((ulonglong)uVar15 >> 0x20);
  if (param_3 < (int)(uint)(unaff_r5 < 3)) {
    if (in_stack_00000014 < (int)(uint)(in_stack_00000010 < 2000)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  else {
    bVar1 = false;
  }
  fVar11 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar5 = (float)((ulonglong)unaff_d12 >> 0x20);
  if (fVar11 == 0.34 || fVar11 < 0.34 != NAN(fVar11)) {
    bVar3 = false;
  }
  else if ((fVar13 < fVar12) || (fVar5 * 6.0 < fVar13 - fVar12)) {
    if (fVar12 < fVar13 == (NAN(fVar12) || NAN(fVar13))) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
  }
  else {
    bVar3 = true;
  }
  fVar14 = (float)((ulonglong)unaff_d14 >> 0x20);
  if (((fVar7 == fVar14 || fVar7 < fVar14 != (NAN(fVar7) || NAN(fVar14))) ||
      (-1 < (int)((uint)(fVar11 < 0.8) << 0x1f))) ||
     ((int)((param_3 - iVar6) - (uint)(unaff_r5 < param_1)) < 0 !=
      (SBORROW4(param_3,iVar6) != SBORROW4(param_3 - iVar6,(uint)(unaff_r5 < param_1))))) {
    bVar3 = false;
LAB_0c6ac546:
    if (((int)uVar15 != 0) || (unaff_r9 != 0 || bVar3)) goto LAB_0c6ac550;
  }
  else {
    if (!bVar1) goto LAB_0c6ac546;
LAB_0c6ac550:
    fVar7 = (float)FUN_0c67e6cc(in_stack_00000008,in_stack_0000000c);
    if ((int)((uint)(fVar7 / (float)unaff_d14 < (float)unaff_d13 * 5.0) << 0x1f) < 0) {
      *(float *)(unaff_r4 + 0x174) = fVar13;
    }
    else {
      *(float *)(unaff_r4 + 0x174) = (fVar12 - (float)unaff_d12) + fVar5;
    }
  }
  fVar12 = *(float *)(unaff_r4 + 0x174);
  *(undefined4 *)(unaff_r4 + 0x1c8) = 0;
  *(undefined4 *)(unaff_r4 + 0x1cc) = 0;
  if ((int)((uint)(*(float *)(unaff_r4 + 0x198) < fVar12) << 0x1f) < 0) {
    fVar13 = fVar12 - *(float *)(unaff_r4 + 0x198);
    if (fVar13 == 0.0 || fVar13 < 0.0 != NAN(fVar13)) {
      fVar13 = -fVar13;
    }
    if (((int)((uint)(fVar12 * 0.05 < fVar13) << 0x1f) < 0) &&
       (*(char *)(unaff_r4 + 0x91) != '\x01')) {
      if (unaff_s22 != 1.0 && unaff_s22 < 1.0 == NAN(unaff_s22)) {
        fVar12 = fVar12 - (float)unaff_d12;
      }
      if (unaff_s22 != 1.0 && unaff_s22 < 1.0 == NAN(unaff_s22)) {
        *(float *)(unaff_r4 + 0x198) = fVar12;
      }
    }
  }
  uVar10 = unaff_r10 - *(uint *)(unaff_r4 + 0x80);
  uVar9 = (unaff_r11 - *(int *)(unaff_r4 + 0x84)) - (uint)(unaff_r10 < *(uint *)(unaff_r4 + 0x80));
  fVar12 = (float)FUN_0c67e6cc(uVar10,uVar9);
  fVar13 = (float)unaff_d9;
  fVar12 = fVar12 / fVar13;
  if ((fVar12 == fVar4 || fVar12 < fVar4 != (NAN(fVar12) || NAN(fVar4))) ||
     (in_stack_0000000c == 0 && (10 < in_stack_00000008) <= in_stack_0000000c)) {
LAB_0c6ac6b6:
    if (*(char *)(unaff_r4 + 0xc) != '\x01') {
      if (in_stack_0000000c == 0 && (4 < in_stack_00000008) <= in_stack_0000000c) {
        cVar2 = '\x03';
LAB_0c6ac6d0:
        *(char *)(unaff_r4 + 0x48) = *(char *)(unaff_r4 + 0x48) + cVar2;
      }
      else if (in_stack_0000000c == 0 && (9 < in_stack_00000008) <= in_stack_0000000c) {
        cVar2 = '\x01';
        goto LAB_0c6ac6d0;
      }
      if ('\b' < *(char *)(unaff_r4 + 0x48)) {
        *(undefined1 *)(unaff_r4 + 0xc) = 1;
        uVar8 = 0xe;
        goto LAB_0c6ac11c;
      }
      goto LAB_0c6ac120;
    }
  }
  else {
    fVar4 = (float)FUN_0c67e6cc(in_stack_00000008,in_stack_0000000c);
    fVar4 = fVar4 / fVar12;
    if (fVar4 == 2.5 || fVar4 < 2.5 != NAN(fVar4)) goto LAB_0c6ac6b6;
    uVar8 = 0;
    *(undefined1 *)(unaff_r4 + 0xc) = 0;
LAB_0c6ac11c:
    *(undefined1 *)(unaff_r4 + 0x48) = uVar8;
LAB_0c6ac120:
    if (9 < *(int *)(unaff_r4 + 0x38)) {
      *(undefined1 *)(unaff_r4 + 0xc) = 1;
      *(undefined1 *)(unaff_r4 + 0x48) = 0xf;
      fVar12 = (float)FUN_0c67e6cc(*(undefined4 *)(unaff_r4 + 0x40),*(undefined4 *)(unaff_r4 + 0x44)
                                  );
      *(float *)(unaff_r4 + 0x174) =
           *(float *)(unaff_r4 + 0x174) + (float)((ulonglong)unaff_d9 >> 0x20) * fVar12;
    }
  }
  if ((1 < *(int *)(*(int *)(unaff_r4 + 0x98) + 4)) || (uVar9 != 0 || uVar9 < (4999 < uVar10))) {
    *(undefined1 *)(unaff_r4 + 0xd) = 0;
    if (unaff_r8 != *(int *)(unaff_r4 + 0x2c) || unaff_r7 != *(int *)(unaff_r4 + 0x28)) {
      if (unaff_r7 - *(int *)(unaff_r4 + 0x28) < 1) {
        fVar12 = (float)FUN_0c6952cc(in_stack_00000018,0);
        fVar4 = (float)FUN_0c6954c0(*(undefined4 *)(unaff_r4 + 0xa4));
        iVar6 = FUN_0c6aadb0(fVar4,0);
        if (iVar6 != 0) goto LAB_0c6abc72;
        fVar13 = (float)FUN_0c67e6cc();
        fVar4 = (fVar13 - fVar12) / fVar4;
      }
      else {
        *(undefined1 *)(unaff_r4 + 0xd) = 1;
        fVar12 = *(float *)(unaff_r4 + 0x174);
        fVar7 = (float)FUN_0c6952cc(*(int *)(unaff_r4 + 0x98),0);
        fVar4 = (float)FUN_0c67e6cc();
        fVar11 = (float)FUN_0c6952cc(*(undefined4 *)(unaff_r4 + 0x94),0);
        if ('\n' < *(char *)(unaff_r4 + 0x1ac)) {
          uVar9 = *(uint *)(unaff_r4 + 0x20);
          uVar10 = *(uint *)(unaff_r4 + 0x24);
          if (uVar10 != 0 || uVar10 < (200 < uVar9)) {
            fVar5 = (float)FUN_0c67e6cc(unaff_r10 - *(uint *)(unaff_r4 + 0x1c0),
                                        (unaff_r11 - *(int *)(unaff_r4 + 0x1c4)) -
                                        (uint)(unaff_r10 < *(uint *)(unaff_r4 + 0x1c0)),uVar9,
                                        uVar10 - (200 >= uVar9));
            fVar5 = fVar5 / fVar13;
            if ((fVar5 != 120.0 && fVar5 < 120.0 == NAN(fVar5)) &&
               (iVar6 = FUN_0c6aadb0(), iVar6 == 0)) {
              fVar12 = fVar12 - fVar7;
              iVar6 = FUN_0c6aadb0(fVar12);
              if ((iVar6 == 0) &&
                 (fVar12 != extraout_s1 && fVar12 < extraout_s1 == (NAN(fVar12) || NAN(extraout_s1))
                 )) {
                fVar7 = *(float *)(unaff_r4 + 0x54);
                if (fVar7 == 175.0 || fVar7 < 175.0 != NAN(fVar7)) {
                  fVar7 = 1.5;
                }
                else {
                  fVar7 = 1.8;
                }
                fVar12 = fVar12 / (fVar4 - fVar11);
                fVar7 = *(float *)(unaff_r4 + 0x1a8) * fVar7;
                if (-1 < (int)((uint)(fVar12 < fVar7) << 0x1f)) {
                  fVar12 = fVar7;
                }
                fVar7 = *(float *)(unaff_r4 + 0x1a8) * 0.9;
                bVar1 = fVar7 < fVar12 == (NAN(fVar7) || NAN(fVar12));
                *(uint *)(unaff_r4 + 0x50) =
                     (uint)(fVar7 != fVar12 && bVar1) * (int)fVar7 +
                     (uint)(fVar7 == fVar12 || !bVar1) * (int)fVar12;
              }
            }
          }
        }
        fVar7 = (float)FUN_0c6954c0(*(undefined4 *)(unaff_r4 + 0xa4));
        fVar12 = (float)FUN_0c67e6cc(unaff_r10 - *(uint *)(unaff_r4 + 0x80),
                                     (unaff_r11 - *(int *)(unaff_r4 + 0x84)) -
                                     (uint)(unaff_r10 < *(uint *)(unaff_r4 + 0x80)));
        iVar6 = FUN_0c6aadb0(fVar12 / fVar13 + fVar7,0);
        if ((iVar6 != 0) || (iVar6 = FUN_0c6aadb0(), iVar6 != 0)) goto LAB_0c6abc72;
        fVar4 = (fVar4 - fVar11) / extraout_s14;
      }
      if ((int)((uint)(fVar4 < 4.0) << 0x1f) < 0) {
        *(float *)(unaff_r4 + 0x54) = fVar4;
      }
    }
  }
LAB_0c6abc72:
  FUN_0c6aaddc(*(undefined4 *)(unaff_r4 + 8));
  return *(undefined8 *)(unaff_r4 + 0x178);
}


