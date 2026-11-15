//  @ 0xc40624c  (thumb)

undefined8 FUN_0c40624c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined1 uVar6;
  int unaff_r4;
  uint unaff_r5;
  uint uVar7;
  int unaff_r7;
  uint uVar8;
  uint unaff_r9;
  uint unaff_r10;
  bool bVar9;
  byte bVar10;
  undefined4 in_fpscr;
  float fVar11;
  float extraout_s1;
  float extraout_s14;
  float in_s14;
  float fVar12;
  float unaff_s18;
  undefined8 unaff_d11;
  int in_stack_00000018;
  int in_stack_00000020;
  undefined4 in_stack_00000028;
  
  bVar1 = (byte)((uint)in_fpscr >> 0x18);
  bVar9 = (bool)(bVar1 >> 6 & 1);
  bVar10 = bVar1 >> 4 & 1;
  if (!bVar9 && bVar1 >> 7 == bVar10) {
    in_s14 = in_s14 - (float)((ulonglong)unaff_d11 >> 0x20);
  }
  if (!bVar9 && bVar1 >> 7 == bVar10) {
    *(float *)(unaff_r4 + 0x198) = in_s14;
  }
  uVar8 = unaff_r5 - *(uint *)(unaff_r4 + 0x80);
  uVar7 = (unaff_r7 - *(int *)(unaff_r4 + 0x84)) - (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x80));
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
        uVar6 = 0xe;
        goto LAB_0c405df0;
      }
      goto LAB_0c405df4;
    }
  }
  else {
    fVar3 = (float)func_0x0c4868f8(uVar8,uVar7,param_3,unaff_r9 - (10 >= unaff_r10));
    fVar3 = fVar3 / 1000.0;
    fVar4 = (float)func_0x0c4868f8();
    fVar4 = fVar4 / fVar3;
    if ((fVar4 == 2.5 || fVar4 < 2.5 != NAN(fVar4)) || (fVar3 == 0.5 || fVar3 < 0.5 != NAN(fVar3)))
    goto LAB_0c40633c;
    uVar6 = 0;
    *(undefined1 *)(unaff_r4 + 0xc) = 0;
LAB_0c405df0:
    *(undefined1 *)(unaff_r4 + 0x48) = uVar6;
LAB_0c405df4:
    if (9 < *(int *)(unaff_r4 + 0x38)) {
      *(undefined1 *)(unaff_r4 + 0xc) = 1;
      *(undefined1 *)(unaff_r4 + 0x48) = 0xf;
      fVar3 = (float)func_0x0c4868f8(*(undefined4 *)(unaff_r4 + 0x40),
                                     *(undefined4 *)(unaff_r4 + 0x44));
      *(float *)(unaff_r4 + 0x174) = *(float *)(unaff_r4 + 0x174) + unaff_s18 * fVar3;
    }
  }
  if ((1 < *(int *)(*(int *)(unaff_r4 + 0x98) + 4)) || (uVar7 != 0 || uVar7 < (4999 < uVar8))) {
    *(undefined1 *)(unaff_r4 + 0xd) = 0;
    if (in_stack_00000020 != *(int *)(unaff_r4 + 0x2c) ||
        in_stack_00000018 != *(int *)(unaff_r4 + 0x28)) {
      if (in_stack_00000018 - *(int *)(unaff_r4 + 0x28) < 1) {
        fVar4 = (float)func_0x0c3f44bc(in_stack_00000028,0);
        fVar3 = (float)func_0x0c3f46dc(*(undefined4 *)(unaff_r4 + 0xa4));
        iVar5 = func_0x0c3fc3c0(fVar3,0);
        if (iVar5 != 0) goto LAB_0c405496;
        fVar11 = (float)func_0x0c4868f8(in_stack_00000018,in_stack_00000020);
        fVar3 = (fVar11 - fVar4) / fVar3;
      }
      else {
        *(undefined1 *)(unaff_r4 + 0xd) = 1;
        fVar12 = *(float *)(unaff_r4 + 0x174);
        fVar4 = (float)func_0x0c3f44bc(*(int *)(unaff_r4 + 0x98),0);
        fVar11 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x94),0);
        fVar3 = (float)func_0x0c4868f8(in_stack_00000018,in_stack_00000020);
        fVar3 = fVar3 - fVar11;
        if ('\n' < *(char *)(unaff_r4 + 0x1ac)) {
          uVar7 = *(uint *)(unaff_r4 + 0x20);
          uVar8 = *(uint *)(unaff_r4 + 0x24);
          if (uVar8 != 0 || uVar8 < (200 < uVar7)) {
            fVar11 = (float)func_0x0c4868f8(unaff_r5 - *(uint *)(unaff_r4 + 0x1c0),
                                            (unaff_r7 - *(int *)(unaff_r4 + 0x1c4)) -
                                            (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x1c0)),uVar7,
                                            uVar8 - (200 >= uVar7));
            fVar11 = fVar11 / 1000.0;
            if ((fVar11 != 120.0 && fVar11 < 120.0 == NAN(fVar11)) &&
               (iVar5 = func_0x0c3fc3c0(fVar3,0), iVar5 == 0)) {
              fVar12 = fVar12 - fVar4;
              iVar5 = func_0x0c3fc3c0(fVar12);
              if ((iVar5 == 0) &&
                 (fVar12 != extraout_s1 && fVar12 < extraout_s1 == (NAN(fVar12) || NAN(extraout_s1))
                 )) {
                fVar4 = *(float *)(unaff_r4 + 0x54);
                if (fVar4 == 175.0 || fVar4 < 175.0 != NAN(fVar4)) {
                  fVar4 = 1.5;
                }
                else {
                  fVar4 = 1.8;
                }
                fVar4 = *(float *)(unaff_r4 + 0x1a8) * fVar4;
                fVar11 = *(float *)(unaff_r4 + 0x1a8) * 0.9;
                if ((int)((uint)(fVar12 / fVar3 < fVar4) << 0x1f) < 0) {
                  fVar4 = fVar12 / fVar3;
                }
                bVar9 = fVar11 < fVar4 == (NAN(fVar11) || NAN(fVar4));
                *(uint *)(unaff_r4 + 0x50) =
                     (uint)(fVar11 != fVar4 && bVar9) * (int)fVar11 +
                     (uint)(fVar11 == fVar4 || !bVar9) * (int)fVar4;
              }
            }
          }
        }
        fVar11 = (float)func_0x0c3f46dc(*(undefined4 *)(unaff_r4 + 0xa4));
        fVar4 = (float)func_0x0c4868f8(unaff_r5 - *(uint *)(unaff_r4 + 0x80),
                                       (unaff_r7 - *(int *)(unaff_r4 + 0x84)) -
                                       (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x80)));
        iVar5 = func_0x0c3fc3c0(fVar4 / 1000.0 + fVar11,0);
        if ((iVar5 != 0) || (iVar5 = func_0x0c3fc3c0(fVar3), iVar5 != 0)) goto LAB_0c405496;
        fVar3 = fVar3 / extraout_s14;
      }
      if ((int)((uint)(fVar3 < 4.0) << 0x1f) < 0) {
        *(float *)(unaff_r4 + 0x54) = fVar3;
      }
    }
  }
LAB_0c405496:
  FUN_0c404d08(*(undefined4 *)(unaff_r4 + 8));
  return *(undefined8 *)(unaff_r4 + 0x178);
}


