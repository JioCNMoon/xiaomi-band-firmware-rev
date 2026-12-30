// FUN_0c6ac540 @ 0xc6ac540  (thumb)

undefined8 FUN_0c6ac540(void)

{
  bool bVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  undefined1 uVar7;
  int unaff_r4;
  uint uVar8;
  int unaff_r7;
  int unaff_r8;
  uint uVar9;
  int unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  int in_r12;
  int in_lr;
  float fVar10;
  float fVar11;
  float extraout_s1;
  float extraout_s14;
  float fVar12;
  float unaff_s16;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  float unaff_s22;
  undefined8 unaff_d12;
  float unaff_s26;
  float unaff_s28;
  uint in_stack_00000008;
  uint in_stack_0000000c;
  undefined4 in_stack_00000018;
  int in_stack_00000024;
  
  if (((in_lr != 0) || (in_stack_00000024 != 0)) || (unaff_r9 != 0 || in_r12 != 0)) {
    fVar6 = (float)FUN_0c67e6cc(in_stack_00000008,in_stack_0000000c);
    if ((int)((uint)(fVar6 / unaff_s28 < unaff_s26 * 5.0) << 0x1f) < 0) {
      *(int *)(unaff_r4 + 0x174) = (int)((ulonglong)unaff_d10 >> 0x20);
    }
    else {
      *(float *)(unaff_r4 + 0x174) =
           (unaff_s16 - (float)unaff_d12) + (float)((ulonglong)unaff_d12 >> 0x20);
    }
  }
  fVar6 = *(float *)(unaff_r4 + 0x174);
  *(undefined4 *)(unaff_r4 + 0x1c8) = 0;
  *(undefined4 *)(unaff_r4 + 0x1cc) = 0;
  if ((int)((uint)(*(float *)(unaff_r4 + 0x198) < fVar6) << 0x1f) < 0) {
    fVar12 = fVar6 - *(float *)(unaff_r4 + 0x198);
    if (fVar12 == 0.0 || fVar12 < 0.0 != NAN(fVar12)) {
      fVar12 = -fVar12;
    }
    if (((int)((uint)(fVar6 * 0.05 < fVar12) << 0x1f) < 0) && (*(char *)(unaff_r4 + 0x91) != '\x01')
       ) {
      if (unaff_s22 != 1.0 && unaff_s22 < 1.0 == NAN(unaff_s22)) {
        fVar6 = fVar6 - (float)unaff_d12;
      }
      if (unaff_s22 != 1.0 && unaff_s22 < 1.0 == NAN(unaff_s22)) {
        *(float *)(unaff_r4 + 0x198) = fVar6;
      }
    }
  }
  uVar9 = unaff_r10 - *(uint *)(unaff_r4 + 0x80);
  uVar8 = (unaff_r11 - *(int *)(unaff_r4 + 0x84)) - (uint)(unaff_r10 < *(uint *)(unaff_r4 + 0x80));
  fVar6 = (float)FUN_0c67e6cc(uVar9,uVar8);
  fVar12 = (float)unaff_d9;
  fVar6 = fVar6 / fVar12;
  fVar3 = (float)unaff_d10;
  if ((fVar6 == fVar3 || fVar6 < fVar3 != (NAN(fVar6) || NAN(fVar3))) ||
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
        uVar7 = 0xe;
        goto LAB_0c6ac11c;
      }
      goto LAB_0c6ac120;
    }
  }
  else {
    fVar3 = (float)FUN_0c67e6cc(in_stack_00000008,in_stack_0000000c);
    fVar3 = fVar3 / fVar6;
    if (fVar3 == 2.5 || fVar3 < 2.5 != NAN(fVar3)) goto LAB_0c6ac6b6;
    uVar7 = 0;
    *(undefined1 *)(unaff_r4 + 0xc) = 0;
LAB_0c6ac11c:
    *(undefined1 *)(unaff_r4 + 0x48) = uVar7;
LAB_0c6ac120:
    if (9 < *(int *)(unaff_r4 + 0x38)) {
      *(undefined1 *)(unaff_r4 + 0xc) = 1;
      *(undefined1 *)(unaff_r4 + 0x48) = 0xf;
      fVar6 = (float)FUN_0c67e6cc(*(undefined4 *)(unaff_r4 + 0x40),*(undefined4 *)(unaff_r4 + 0x44))
      ;
      *(float *)(unaff_r4 + 0x174) =
           *(float *)(unaff_r4 + 0x174) + (float)((ulonglong)unaff_d9 >> 0x20) * fVar6;
    }
  }
  if ((1 < *(int *)(*(int *)(unaff_r4 + 0x98) + 4)) || (uVar8 != 0 || uVar8 < (4999 < uVar9))) {
    *(undefined1 *)(unaff_r4 + 0xd) = 0;
    if (unaff_r8 != *(int *)(unaff_r4 + 0x2c) || unaff_r7 != *(int *)(unaff_r4 + 0x28)) {
      if (unaff_r7 - *(int *)(unaff_r4 + 0x28) < 1) {
        fVar6 = (float)FUN_0c6952cc(in_stack_00000018,0);
        fVar12 = (float)FUN_0c6954c0(*(undefined4 *)(unaff_r4 + 0xa4));
        iVar5 = FUN_0c6aadb0(fVar12,0);
        if (iVar5 != 0) goto LAB_0c6abc72;
        fVar3 = (float)FUN_0c67e6cc();
        fVar12 = (fVar3 - fVar6) / fVar12;
      }
      else {
        *(undefined1 *)(unaff_r4 + 0xd) = 1;
        fVar6 = *(float *)(unaff_r4 + 0x174);
        fVar10 = (float)FUN_0c6952cc(*(int *)(unaff_r4 + 0x98),0);
        fVar3 = (float)FUN_0c67e6cc();
        fVar11 = (float)FUN_0c6952cc(*(undefined4 *)(unaff_r4 + 0x94),0);
        if ('\n' < *(char *)(unaff_r4 + 0x1ac)) {
          uVar8 = *(uint *)(unaff_r4 + 0x20);
          uVar9 = *(uint *)(unaff_r4 + 0x24);
          if (uVar9 != 0 || uVar9 < (200 < uVar8)) {
            fVar4 = (float)FUN_0c67e6cc(unaff_r10 - *(uint *)(unaff_r4 + 0x1c0),
                                        (unaff_r11 - *(int *)(unaff_r4 + 0x1c4)) -
                                        (uint)(unaff_r10 < *(uint *)(unaff_r4 + 0x1c0)),uVar8,
                                        uVar9 - (200 >= uVar8));
            fVar4 = fVar4 / fVar12;
            if ((fVar4 != 120.0 && fVar4 < 120.0 == NAN(fVar4)) &&
               (iVar5 = FUN_0c6aadb0(), iVar5 == 0)) {
              fVar6 = fVar6 - fVar10;
              iVar5 = FUN_0c6aadb0(fVar6);
              if ((iVar5 == 0) &&
                 (fVar6 != extraout_s1 && fVar6 < extraout_s1 == (NAN(fVar6) || NAN(extraout_s1))))
              {
                fVar10 = *(float *)(unaff_r4 + 0x54);
                if (fVar10 == 175.0 || fVar10 < 175.0 != NAN(fVar10)) {
                  fVar10 = 1.5;
                }
                else {
                  fVar10 = 1.8;
                }
                fVar6 = fVar6 / (fVar3 - fVar11);
                fVar10 = *(float *)(unaff_r4 + 0x1a8) * fVar10;
                if (-1 < (int)((uint)(fVar6 < fVar10) << 0x1f)) {
                  fVar6 = fVar10;
                }
                fVar10 = *(float *)(unaff_r4 + 0x1a8) * 0.9;
                bVar1 = fVar10 < fVar6 == (NAN(fVar10) || NAN(fVar6));
                *(uint *)(unaff_r4 + 0x50) =
                     (uint)(fVar10 != fVar6 && bVar1) * (int)fVar10 +
                     (uint)(fVar10 == fVar6 || !bVar1) * (int)fVar6;
              }
            }
          }
        }
        fVar10 = (float)FUN_0c6954c0(*(undefined4 *)(unaff_r4 + 0xa4));
        fVar6 = (float)FUN_0c67e6cc(unaff_r10 - *(uint *)(unaff_r4 + 0x80),
                                    (unaff_r11 - *(int *)(unaff_r4 + 0x84)) -
                                    (uint)(unaff_r10 < *(uint *)(unaff_r4 + 0x80)));
        iVar5 = FUN_0c6aadb0(fVar6 / fVar12 + fVar10,0);
        if ((iVar5 != 0) || (iVar5 = FUN_0c6aadb0(), iVar5 != 0)) goto LAB_0c6abc72;
        fVar12 = (fVar3 - fVar11) / extraout_s14;
      }
      if ((int)((uint)(fVar12 < 4.0) << 0x1f) < 0) {
        *(float *)(unaff_r4 + 0x54) = fVar12;
      }
    }
  }
LAB_0c6abc72:
  FUN_0c6aaddc(*(undefined4 *)(unaff_r4 + 8));
  return *(undefined8 *)(unaff_r4 + 0x178);
}


