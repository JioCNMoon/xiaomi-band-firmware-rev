//  @ 0xc4061b8  (thumb)

undefined8 FUN_0c4061b8(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  float fVar4;
  int iVar5;
  undefined1 uVar6;
  int unaff_r4;
  uint unaff_r5;
  uint uVar7;
  int unaff_r6;
  int unaff_r7;
  uint uVar8;
  uint unaff_r9;
  uint unaff_r10;
  int in_r12;
  int in_lr;
  undefined4 in_fpscr;
  float extraout_s1;
  float extraout_s14;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  float unaff_s26;
  int in_stack_00000018;
  int in_stack_00000020;
  uint in_stack_00000024;
  undefined4 in_stack_00000028;
  int in_stack_0000002c;
  
  bVar2 = (byte)((uint)in_fpscr >> 0x18);
  fVar4 = (float)((ulonglong)unaff_d11 >> 0x20);
  if (((((!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == (bVar2 >> 4 & 1)) &&
        ((int)((uint)((float)((ulonglong)unaff_d8 >> 0x20) < 0.8) << 0x1f) < 0)) &&
       ((int)((unaff_r6 - param_4) - (uint)(param_3 < in_stack_00000024)) < 0 ==
        (SBORROW4(unaff_r6,param_4) !=
        SBORROW4(unaff_r6 - param_4,(uint)(param_3 < in_stack_00000024))))) &&
      (in_lr != 0 || in_r12 != 0)) || ((in_stack_0000002c != 0 || (param_2 != 0)))) {
    if ((int)((uint)((float)((ulonglong)unaff_d9 >> 0x20) < unaff_s26 * 5.0) << 0x1f) < 0) {
      *(int *)(unaff_r4 + 0x174) = (int)unaff_d12;
    }
    else {
      *(float *)(unaff_r4 + 0x174) =
           ((float)unaff_d8 - fVar4) + (float)((ulonglong)unaff_d12 >> 0x20);
    }
  }
  fVar9 = *(float *)(unaff_r4 + 0x174);
  *(undefined4 *)(unaff_r4 + 0x1c8) = 0;
  *(undefined4 *)(unaff_r4 + 0x1cc) = 0;
  if ((int)((uint)(*(float *)(unaff_r4 + 0x198) < fVar9) << 0x1f) < 0) {
    fVar10 = fVar9 - *(float *)(unaff_r4 + 0x198);
    if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) {
      fVar10 = -fVar10;
    }
    if (((int)((uint)(fVar9 * 0.05 < fVar10) << 0x1f) < 0) && (*(char *)(unaff_r4 + 0x91) != '\x01')
       ) {
      fVar10 = (float)((ulonglong)unaff_d10 >> 0x20);
      if (fVar10 != 1.0 && fVar10 < 1.0 == NAN(fVar10)) {
        fVar9 = fVar9 - fVar4;
      }
      if (fVar10 != 1.0 && fVar10 < 1.0 == NAN(fVar10)) {
        *(float *)(unaff_r4 + 0x198) = fVar9;
      }
    }
  }
  uVar8 = unaff_r5 - *(uint *)(unaff_r4 + 0x80);
  uVar7 = (unaff_r7 - *(int *)(unaff_r4 + 0x84)) - (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x80));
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
        uVar6 = 0xe;
        goto LAB_0c405df0;
      }
      goto LAB_0c405df4;
    }
  }
  else {
    fVar4 = (float)func_0x0c4868f8(uVar8,uVar7,0,unaff_r9 - (10 >= unaff_r10));
    fVar4 = fVar4 / 1000.0;
    fVar9 = (float)func_0x0c4868f8();
    fVar9 = fVar9 / fVar4;
    if ((fVar9 == 2.5 || fVar9 < 2.5 != NAN(fVar9)) || (fVar4 == 0.5 || fVar4 < 0.5 != NAN(fVar4)))
    goto LAB_0c40633c;
    uVar6 = 0;
    *(undefined1 *)(unaff_r4 + 0xc) = 0;
LAB_0c405df0:
    *(undefined1 *)(unaff_r4 + 0x48) = uVar6;
LAB_0c405df4:
    if (9 < *(int *)(unaff_r4 + 0x38)) {
      *(undefined1 *)(unaff_r4 + 0xc) = 1;
      *(undefined1 *)(unaff_r4 + 0x48) = 0xf;
      fVar4 = (float)func_0x0c4868f8(*(undefined4 *)(unaff_r4 + 0x40),
                                     *(undefined4 *)(unaff_r4 + 0x44));
      *(float *)(unaff_r4 + 0x174) = *(float *)(unaff_r4 + 0x174) + (float)unaff_d9 * fVar4;
    }
  }
  if ((1 < *(int *)(*(int *)(unaff_r4 + 0x98) + 4)) || (uVar7 != 0 || uVar7 < (4999 < uVar8))) {
    *(undefined1 *)(unaff_r4 + 0xd) = 0;
    if (in_stack_00000020 != *(int *)(unaff_r4 + 0x2c) ||
        in_stack_00000018 != *(int *)(unaff_r4 + 0x28)) {
      if (in_stack_00000018 - *(int *)(unaff_r4 + 0x28) < 1) {
        fVar9 = (float)func_0x0c3f44bc(in_stack_00000028,0);
        fVar4 = (float)func_0x0c3f46dc(*(undefined4 *)(unaff_r4 + 0xa4));
        iVar5 = func_0x0c3fc3c0(fVar4,0);
        if (iVar5 != 0) goto LAB_0c405496;
        fVar10 = (float)func_0x0c4868f8(in_stack_00000018,in_stack_00000020);
        fVar4 = (fVar10 - fVar9) / fVar4;
      }
      else {
        *(undefined1 *)(unaff_r4 + 0xd) = 1;
        fVar11 = *(float *)(unaff_r4 + 0x174);
        fVar9 = (float)func_0x0c3f44bc(*(int *)(unaff_r4 + 0x98),0);
        fVar10 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x94),0);
        fVar4 = (float)func_0x0c4868f8(in_stack_00000018,in_stack_00000020);
        fVar4 = fVar4 - fVar10;
        if ('\n' < *(char *)(unaff_r4 + 0x1ac)) {
          uVar7 = *(uint *)(unaff_r4 + 0x20);
          uVar8 = *(uint *)(unaff_r4 + 0x24);
          if (uVar8 != 0 || uVar8 < (200 < uVar7)) {
            fVar10 = (float)func_0x0c4868f8(unaff_r5 - *(uint *)(unaff_r4 + 0x1c0),
                                            (unaff_r7 - *(int *)(unaff_r4 + 0x1c4)) -
                                            (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x1c0)),uVar7,
                                            uVar8 - (200 >= uVar7));
            fVar10 = fVar10 / 1000.0;
            if ((fVar10 != 120.0 && fVar10 < 120.0 == NAN(fVar10)) &&
               (iVar5 = func_0x0c3fc3c0(fVar4,0), iVar5 == 0)) {
              fVar11 = fVar11 - fVar9;
              iVar5 = func_0x0c3fc3c0(fVar11);
              if ((iVar5 == 0) &&
                 (fVar11 != extraout_s1 && fVar11 < extraout_s1 == (NAN(fVar11) || NAN(extraout_s1))
                 )) {
                fVar9 = *(float *)(unaff_r4 + 0x54);
                if (fVar9 == 175.0 || fVar9 < 175.0 != NAN(fVar9)) {
                  fVar9 = 1.5;
                }
                else {
                  fVar9 = 1.8;
                }
                fVar9 = *(float *)(unaff_r4 + 0x1a8) * fVar9;
                fVar10 = *(float *)(unaff_r4 + 0x1a8) * 0.9;
                if ((int)((uint)(fVar11 / fVar4 < fVar9) << 0x1f) < 0) {
                  fVar9 = fVar11 / fVar4;
                }
                bVar1 = fVar10 < fVar9 == (NAN(fVar10) || NAN(fVar9));
                *(uint *)(unaff_r4 + 0x50) =
                     (uint)(fVar10 != fVar9 && bVar1) * (int)fVar10 +
                     (uint)(fVar10 == fVar9 || !bVar1) * (int)fVar9;
              }
            }
          }
        }
        fVar10 = (float)func_0x0c3f46dc(*(undefined4 *)(unaff_r4 + 0xa4));
        fVar9 = (float)func_0x0c4868f8(unaff_r5 - *(uint *)(unaff_r4 + 0x80),
                                       (unaff_r7 - *(int *)(unaff_r4 + 0x84)) -
                                       (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x80)));
        iVar5 = func_0x0c3fc3c0(fVar9 / 1000.0 + fVar10,0);
        if ((iVar5 != 0) || (iVar5 = func_0x0c3fc3c0(fVar4), iVar5 != 0)) goto LAB_0c405496;
        fVar4 = fVar4 / extraout_s14;
      }
      if ((int)((uint)(fVar4 < 4.0) << 0x1f) < 0) {
        *(float *)(unaff_r4 + 0x54) = fVar4;
      }
    }
  }
LAB_0c405496:
  FUN_0c404d08(*(undefined4 *)(unaff_r4 + 8));
  return *(undefined8 *)(unaff_r4 + 0x178);
}


