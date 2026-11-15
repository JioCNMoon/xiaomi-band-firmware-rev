//  @ 0xc40629c  (thumb)

undefined8 FUN_0c40629c(void)

{
  bool bVar1;
  char cVar2;
  float fVar3;
  int iVar4;
  undefined1 uVar5;
  int unaff_r4;
  uint unaff_r5;
  uint uVar6;
  int unaff_r7;
  uint uVar7;
  uint unaff_r9;
  uint unaff_r10;
  char in_NG;
  bool in_ZR;
  char in_OV;
  float fVar8;
  float extraout_s1;
  float extraout_s14;
  float fVar9;
  float fVar10;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar11;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  int in_stack_00000018;
  int in_stack_00000020;
  undefined4 in_stack_00000028;
  
  if (in_ZR || in_NG != in_OV) {
    fVar10 = 2.6;
  }
  else {
    fVar10 = 4.0;
  }
  fVar8 = (float)((ulonglong)unaff_d11 >> 0x20);
  fVar3 = (float)((ulonglong)unaff_d10 >> 0x20);
  if (((unaff_r9 == 0 && (7 < unaff_r10) <= unaff_r9) && ((int)((uint)(fVar3 < 1.5) << 0x1f) < 0))
     || (*(char *)(unaff_r4 + 0x91) == '\x01')) {
    fVar11 = (float)((ulonglong)unaff_d9 >> 0x20);
    fVar9 = (float)unaff_d8;
    if (((int)((uint)(fVar11 < 2.6) << 0x1f) < 0) && (fVar11 < 2.0 == NAN(fVar11))) {
      fVar10 = fVar8 * (float)((ulonglong)unaff_d8 >> 0x20);
      bVar1 = fVar8 < fVar10 == (NAN(fVar8) || NAN(fVar10));
      *(float *)(unaff_r4 + 0x174) =
           fVar9 - (float)((uint)(fVar8 != fVar10 && bVar1) * (int)fVar10 +
                          (uint)(fVar8 == fVar10 || !bVar1) * (int)fVar8);
    }
    else if ((int)((uint)(fVar11 < 2.0) << 0x1f) < 0) {
      fVar10 = (fVar10 - fVar11) * fVar8;
      bVar1 = fVar8 < fVar10 == (NAN(fVar8) || NAN(fVar10));
      *(float *)(unaff_r4 + 0x174) =
           fVar9 - (float)((uint)(fVar8 != fVar10 && bVar1) * (int)fVar10 +
                          (uint)(fVar8 == fVar10 || !bVar1) * (int)fVar8);
    }
    else if (fVar11 != 2.6 && fVar11 < 2.6 == NAN(fVar11)) {
      *(float *)(unaff_r4 + 0x174) = fVar9 + fVar8 * (4.5 - fVar11);
    }
  }
  fVar10 = *(float *)(unaff_r4 + 0x174);
  *(undefined4 *)(unaff_r4 + 0x1c8) = 0;
  *(undefined4 *)(unaff_r4 + 0x1cc) = 0;
  if ((int)((uint)(*(float *)(unaff_r4 + 0x198) < fVar10) << 0x1f) < 0) {
    fVar9 = fVar10 - *(float *)(unaff_r4 + 0x198);
    if (fVar9 == 0.0 || fVar9 < 0.0 != NAN(fVar9)) {
      fVar9 = -fVar9;
    }
    if (((int)((uint)(fVar10 * 0.05 < fVar9) << 0x1f) < 0) && (*(char *)(unaff_r4 + 0x91) != '\x01')
       ) {
      if (fVar3 != 1.0 && fVar3 < 1.0 == NAN(fVar3)) {
        fVar10 = fVar10 - fVar8;
      }
      if (fVar3 != 1.0 && fVar3 < 1.0 == NAN(fVar3)) {
        *(float *)(unaff_r4 + 0x198) = fVar10;
      }
    }
  }
  uVar7 = unaff_r5 - *(uint *)(unaff_r4 + 0x80);
  uVar6 = (unaff_r7 - *(int *)(unaff_r4 + 0x84)) - (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x80));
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
        uVar5 = 0xe;
        goto LAB_0c405df0;
      }
      goto LAB_0c405df4;
    }
  }
  else {
    fVar10 = (float)func_0x0c4868f8(uVar7,uVar6,0,unaff_r9 - (10 >= unaff_r10));
    fVar10 = fVar10 / 1000.0;
    fVar3 = (float)func_0x0c4868f8();
    fVar3 = fVar3 / fVar10;
    if ((fVar3 == 2.5 || fVar3 < 2.5 != NAN(fVar3)) ||
       (fVar10 == 0.5 || fVar10 < 0.5 != NAN(fVar10))) goto LAB_0c40633c;
    uVar5 = 0;
    *(undefined1 *)(unaff_r4 + 0xc) = 0;
LAB_0c405df0:
    *(undefined1 *)(unaff_r4 + 0x48) = uVar5;
LAB_0c405df4:
    if (9 < *(int *)(unaff_r4 + 0x38)) {
      *(undefined1 *)(unaff_r4 + 0xc) = 1;
      *(undefined1 *)(unaff_r4 + 0x48) = 0xf;
      fVar10 = (float)func_0x0c4868f8(*(undefined4 *)(unaff_r4 + 0x40),
                                      *(undefined4 *)(unaff_r4 + 0x44));
      *(float *)(unaff_r4 + 0x174) = *(float *)(unaff_r4 + 0x174) + (float)unaff_d9 * fVar10;
    }
  }
  if ((1 < *(int *)(*(int *)(unaff_r4 + 0x98) + 4)) || (uVar6 != 0 || uVar6 < (4999 < uVar7))) {
    *(undefined1 *)(unaff_r4 + 0xd) = 0;
    if (in_stack_00000020 != *(int *)(unaff_r4 + 0x2c) ||
        in_stack_00000018 != *(int *)(unaff_r4 + 0x28)) {
      if (in_stack_00000018 - *(int *)(unaff_r4 + 0x28) < 1) {
        fVar3 = (float)func_0x0c3f44bc(in_stack_00000028,0);
        fVar10 = (float)func_0x0c3f46dc(*(undefined4 *)(unaff_r4 + 0xa4));
        iVar4 = func_0x0c3fc3c0(fVar10,0);
        if (iVar4 != 0) goto LAB_0c405496;
        fVar8 = (float)func_0x0c4868f8(in_stack_00000018,in_stack_00000020);
        fVar10 = (fVar8 - fVar3) / fVar10;
      }
      else {
        *(undefined1 *)(unaff_r4 + 0xd) = 1;
        fVar9 = *(float *)(unaff_r4 + 0x174);
        fVar3 = (float)func_0x0c3f44bc(*(int *)(unaff_r4 + 0x98),0);
        fVar8 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x94),0);
        fVar10 = (float)func_0x0c4868f8(in_stack_00000018,in_stack_00000020);
        fVar10 = fVar10 - fVar8;
        if ('\n' < *(char *)(unaff_r4 + 0x1ac)) {
          uVar6 = *(uint *)(unaff_r4 + 0x20);
          uVar7 = *(uint *)(unaff_r4 + 0x24);
          if (uVar7 != 0 || uVar7 < (200 < uVar6)) {
            fVar8 = (float)func_0x0c4868f8(unaff_r5 - *(uint *)(unaff_r4 + 0x1c0),
                                           (unaff_r7 - *(int *)(unaff_r4 + 0x1c4)) -
                                           (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x1c0)),uVar6,
                                           uVar7 - (200 >= uVar6));
            fVar8 = fVar8 / 1000.0;
            if ((fVar8 != 120.0 && fVar8 < 120.0 == NAN(fVar8)) &&
               (iVar4 = func_0x0c3fc3c0(fVar10,0), iVar4 == 0)) {
              fVar9 = fVar9 - fVar3;
              iVar4 = func_0x0c3fc3c0(fVar9);
              if ((iVar4 == 0) &&
                 (fVar9 != extraout_s1 && fVar9 < extraout_s1 == (NAN(fVar9) || NAN(extraout_s1))))
              {
                fVar3 = *(float *)(unaff_r4 + 0x54);
                if (fVar3 == 175.0 || fVar3 < 175.0 != NAN(fVar3)) {
                  fVar3 = 1.5;
                }
                else {
                  fVar3 = 1.8;
                }
                fVar3 = *(float *)(unaff_r4 + 0x1a8) * fVar3;
                fVar8 = *(float *)(unaff_r4 + 0x1a8) * 0.9;
                if ((int)((uint)(fVar9 / fVar10 < fVar3) << 0x1f) < 0) {
                  fVar3 = fVar9 / fVar10;
                }
                bVar1 = fVar8 < fVar3 == (NAN(fVar8) || NAN(fVar3));
                *(uint *)(unaff_r4 + 0x50) =
                     (uint)(fVar8 != fVar3 && bVar1) * (int)fVar8 +
                     (uint)(fVar8 == fVar3 || !bVar1) * (int)fVar3;
              }
            }
          }
        }
        fVar8 = (float)func_0x0c3f46dc(*(undefined4 *)(unaff_r4 + 0xa4));
        fVar3 = (float)func_0x0c4868f8(unaff_r5 - *(uint *)(unaff_r4 + 0x80),
                                       (unaff_r7 - *(int *)(unaff_r4 + 0x84)) -
                                       (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x80)));
        iVar4 = func_0x0c3fc3c0(fVar3 / 1000.0 + fVar8,0);
        if ((iVar4 != 0) || (iVar4 = func_0x0c3fc3c0(fVar10), iVar4 != 0)) goto LAB_0c405496;
        fVar10 = fVar10 / extraout_s14;
      }
      if ((int)((uint)(fVar10 < 4.0) << 0x1f) < 0) {
        *(float *)(unaff_r4 + 0x54) = fVar10;
      }
    }
  }
LAB_0c405496:
  FUN_0c404d08(*(undefined4 *)(unaff_r4 + 8));
  return *(undefined8 *)(unaff_r4 + 0x178);
}


