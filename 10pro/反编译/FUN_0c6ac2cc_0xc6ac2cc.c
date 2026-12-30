// FUN_0c6ac2cc @ 0xc6ac2cc  (thumb)

undefined8 FUN_0c6ac2cc(void)

{
  bool bVar1;
  byte bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined1 uVar7;
  undefined1 in_r3;
  char cVar8;
  int unaff_r4;
  uint uVar9;
  int unaff_r7;
  int unaff_r8;
  uint uVar10;
  uint unaff_r10;
  int unaff_r11;
  undefined4 in_fpscr;
  float fVar11;
  float fVar12;
  float extraout_s1;
  float extraout_s14;
  float fVar13;
  float in_s15;
  undefined8 unaff_d9;
  float unaff_s20;
  uint in_stack_00000008;
  uint in_stack_0000000c;
  undefined4 in_stack_00000018;
  
  bVar2 = (byte)((uint)in_fpscr >> 0x18);
  *(undefined1 *)(unaff_r4 + 0x1b9) = in_r3;
  *(float *)(unaff_r4 + 0x1b4) = in_s15;
  cVar8 = *(char *)(unaff_r4 + 0x1b8) + '\x01';
  *(char *)(unaff_r4 + 0x1b8) = cVar8;
  if ((!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == (bVar2 >> 4 & 1)) && ('\x01' < cVar8)) {
    *(undefined1 *)(unaff_r4 + 0xc) = 1;
    *(undefined4 *)(unaff_r4 + 0x1b4) = 0;
    *(float *)(unaff_r4 + 0x174) = *(float *)(unaff_r4 + 0x174) + in_s15;
    *(undefined2 *)(unaff_r4 + 0x1b8) = 0x100;
  }
  uVar10 = unaff_r10 - *(uint *)(unaff_r4 + 0x80);
  uVar9 = (unaff_r11 - *(int *)(unaff_r4 + 0x84)) - (uint)(unaff_r10 < *(uint *)(unaff_r4 + 0x80));
  fVar3 = (float)FUN_0c67e6cc(uVar10,uVar9);
  fVar13 = (float)unaff_d9;
  fVar3 = fVar3 / fVar13;
  if ((fVar3 == unaff_s20 || fVar3 < unaff_s20 != (NAN(fVar3) || NAN(unaff_s20))) ||
     (in_stack_0000000c == 0 && (10 < in_stack_00000008) <= in_stack_0000000c)) {
LAB_0c6ac6b6:
    if (*(char *)(unaff_r4 + 0xc) != '\x01') {
      if (in_stack_0000000c == 0 && (4 < in_stack_00000008) <= in_stack_0000000c) {
        cVar8 = '\x03';
LAB_0c6ac6d0:
        *(char *)(unaff_r4 + 0x48) = *(char *)(unaff_r4 + 0x48) + cVar8;
      }
      else if (in_stack_0000000c == 0 && (9 < in_stack_00000008) <= in_stack_0000000c) {
        cVar8 = '\x01';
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
    fVar4 = (float)FUN_0c67e6cc(in_stack_00000008,in_stack_0000000c);
    fVar4 = fVar4 / fVar3;
    if (fVar4 == 2.5 || fVar4 < 2.5 != NAN(fVar4)) goto LAB_0c6ac6b6;
    uVar7 = 0;
    *(undefined1 *)(unaff_r4 + 0xc) = 0;
LAB_0c6ac11c:
    *(undefined1 *)(unaff_r4 + 0x48) = uVar7;
LAB_0c6ac120:
    if (9 < *(int *)(unaff_r4 + 0x38)) {
      *(undefined1 *)(unaff_r4 + 0xc) = 1;
      *(undefined1 *)(unaff_r4 + 0x48) = 0xf;
      fVar3 = (float)FUN_0c67e6cc(*(undefined4 *)(unaff_r4 + 0x40),*(undefined4 *)(unaff_r4 + 0x44))
      ;
      *(float *)(unaff_r4 + 0x174) =
           *(float *)(unaff_r4 + 0x174) + (float)((ulonglong)unaff_d9 >> 0x20) * fVar3;
    }
  }
  if ((1 < *(int *)(*(int *)(unaff_r4 + 0x98) + 4)) || (uVar9 != 0 || uVar9 < (4999 < uVar10))) {
    *(undefined1 *)(unaff_r4 + 0xd) = 0;
    if (unaff_r8 != *(int *)(unaff_r4 + 0x2c) || unaff_r7 != *(int *)(unaff_r4 + 0x28)) {
      if (unaff_r7 - *(int *)(unaff_r4 + 0x28) < 1) {
        fVar3 = (float)FUN_0c6952cc(in_stack_00000018,0);
        fVar13 = (float)FUN_0c6954c0(*(undefined4 *)(unaff_r4 + 0xa4));
        iVar6 = FUN_0c6aadb0(fVar13,0);
        if (iVar6 != 0) goto LAB_0c6abc72;
        fVar4 = (float)FUN_0c67e6cc();
        fVar13 = (fVar4 - fVar3) / fVar13;
      }
      else {
        *(undefined1 *)(unaff_r4 + 0xd) = 1;
        fVar3 = *(float *)(unaff_r4 + 0x174);
        fVar11 = (float)FUN_0c6952cc(*(int *)(unaff_r4 + 0x98),0);
        fVar4 = (float)FUN_0c67e6cc();
        fVar12 = (float)FUN_0c6952cc(*(undefined4 *)(unaff_r4 + 0x94),0);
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
              fVar3 = fVar3 - fVar11;
              iVar6 = FUN_0c6aadb0(fVar3);
              if ((iVar6 == 0) &&
                 (fVar3 != extraout_s1 && fVar3 < extraout_s1 == (NAN(fVar3) || NAN(extraout_s1))))
              {
                fVar11 = *(float *)(unaff_r4 + 0x54);
                if (fVar11 == 175.0 || fVar11 < 175.0 != NAN(fVar11)) {
                  fVar11 = 1.5;
                }
                else {
                  fVar11 = 1.8;
                }
                fVar3 = fVar3 / (fVar4 - fVar12);
                fVar11 = *(float *)(unaff_r4 + 0x1a8) * fVar11;
                if (-1 < (int)((uint)(fVar3 < fVar11) << 0x1f)) {
                  fVar3 = fVar11;
                }
                fVar11 = *(float *)(unaff_r4 + 0x1a8) * 0.9;
                bVar1 = fVar11 < fVar3 == (NAN(fVar11) || NAN(fVar3));
                *(uint *)(unaff_r4 + 0x50) =
                     (uint)(fVar11 != fVar3 && bVar1) * (int)fVar11 +
                     (uint)(fVar11 == fVar3 || !bVar1) * (int)fVar3;
              }
            }
          }
        }
        fVar11 = (float)FUN_0c6954c0(*(undefined4 *)(unaff_r4 + 0xa4));
        fVar3 = (float)FUN_0c67e6cc(unaff_r10 - *(uint *)(unaff_r4 + 0x80),
                                    (unaff_r11 - *(int *)(unaff_r4 + 0x84)) -
                                    (uint)(unaff_r10 < *(uint *)(unaff_r4 + 0x80)));
        iVar6 = FUN_0c6aadb0(fVar3 / fVar13 + fVar11,0);
        if ((iVar6 != 0) || (iVar6 = FUN_0c6aadb0(), iVar6 != 0)) goto LAB_0c6abc72;
        fVar13 = (fVar4 - fVar12) / extraout_s14;
      }
      if ((int)((uint)(fVar13 < 4.0) << 0x1f) < 0) {
        *(float *)(unaff_r4 + 0x54) = fVar13;
      }
    }
  }
LAB_0c6abc72:
  FUN_0c6aaddc(*(undefined4 *)(unaff_r4 + 8));
  return *(undefined8 *)(unaff_r4 + 0x178);
}


