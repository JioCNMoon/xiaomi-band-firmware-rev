//  @ 0xc40613c  (thumb)

undefined8 FUN_0c40613c(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined1 uVar5;
  int unaff_r4;
  uint unaff_r5;
  uint uVar6;
  int unaff_r6;
  int unaff_r7;
  uint uVar7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  float fVar8;
  float extraout_s1;
  float in_s13;
  float extraout_s14;
  float fVar9;
  float in_s15;
  float fVar10;
  float fVar11;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar12;
  undefined8 unaff_d10;
  float fVar13;
  undefined8 unaff_d11;
  float fVar14;
  undefined8 unaff_d12;
  float unaff_s26;
  longlong lVar15;
  int in_stack_00000018;
  int in_stack_00000020;
  uint in_stack_00000024;
  undefined4 in_stack_00000028;
  
  iVar4 = (uint)(in_s15 < in_s13) << 0x1f;
  if (iVar4 < 0) {
    param_2 = 1;
  }
  if (-1 < iVar4) {
    param_2 = 0;
  }
  lVar15 = func_0x0c3fc3c0(param_1,param_2);
  if (unaff_r6 < (int)(uint)(param_3 < 3)) {
    if (unaff_r11 < (int)(uint)(unaff_r8 < 2000)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  else {
    bVar1 = false;
  }
  fVar10 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar11 = (float)((ulonglong)unaff_d12 >> 0x20);
  fVar8 = (float)unaff_d12;
  fVar9 = (float)unaff_d8;
  if (fVar10 == 0.34 || fVar10 < 0.34 != NAN(fVar10)) {
    bVar3 = false;
  }
  else if ((fVar8 < fVar9) || (fVar11 * 6.0 < fVar8 - fVar9)) {
    if (fVar9 < fVar8 == (NAN(fVar9) || NAN(fVar8))) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
  }
  else {
    bVar3 = true;
  }
  fVar12 = (float)unaff_d10;
  fVar13 = (float)unaff_d11;
  fVar14 = (float)((ulonglong)unaff_d11 >> 0x20);
  if (((((fVar12 != fVar13 && fVar12 < fVar13 == (NAN(fVar12) || NAN(fVar13))) &&
        ((int)((uint)(fVar10 < 0.8) << 0x1f) < 0)) &&
       ((int)((unaff_r6 - param_4) - (uint)(param_3 < in_stack_00000024)) < 0 ==
        (SBORROW4(unaff_r6,param_4) !=
        SBORROW4(unaff_r6 - param_4,(uint)(param_3 < in_stack_00000024))))) && (bVar1 || bVar3)) ||
     (lVar15 != 0)) {
    if ((int)((uint)((float)((ulonglong)unaff_d9 >> 0x20) < unaff_s26 * 5.0) << 0x1f) < 0) {
      *(float *)(unaff_r4 + 0x174) = fVar8;
    }
    else {
      *(float *)(unaff_r4 + 0x174) = (fVar9 - fVar14) + fVar11;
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
        fVar9 = fVar9 - fVar14;
      }
      if (fVar10 != 1.0 && fVar10 < 1.0 == NAN(fVar10)) {
        *(float *)(unaff_r4 + 0x198) = fVar9;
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
    fVar9 = (float)func_0x0c4868f8(uVar7,uVar6,0,unaff_r9 - (10 >= unaff_r10));
    fVar9 = fVar9 / 1000.0;
    fVar10 = (float)func_0x0c4868f8();
    fVar10 = fVar10 / fVar9;
    if ((fVar10 == 2.5 || fVar10 < 2.5 != NAN(fVar10)) ||
       (fVar9 == 0.5 || fVar9 < 0.5 != NAN(fVar9))) goto LAB_0c40633c;
    uVar5 = 0;
    *(undefined1 *)(unaff_r4 + 0xc) = 0;
LAB_0c405df0:
    *(undefined1 *)(unaff_r4 + 0x48) = uVar5;
LAB_0c405df4:
    if (9 < *(int *)(unaff_r4 + 0x38)) {
      *(undefined1 *)(unaff_r4 + 0xc) = 1;
      *(undefined1 *)(unaff_r4 + 0x48) = 0xf;
      fVar9 = (float)func_0x0c4868f8(*(undefined4 *)(unaff_r4 + 0x40),
                                     *(undefined4 *)(unaff_r4 + 0x44));
      *(float *)(unaff_r4 + 0x174) = *(float *)(unaff_r4 + 0x174) + (float)unaff_d9 * fVar9;
    }
  }
  if ((1 < *(int *)(*(int *)(unaff_r4 + 0x98) + 4)) || (uVar6 != 0 || uVar6 < (4999 < uVar7))) {
    *(undefined1 *)(unaff_r4 + 0xd) = 0;
    if (in_stack_00000020 != *(int *)(unaff_r4 + 0x2c) ||
        in_stack_00000018 != *(int *)(unaff_r4 + 0x28)) {
      if (in_stack_00000018 - *(int *)(unaff_r4 + 0x28) < 1) {
        fVar10 = (float)func_0x0c3f44bc(in_stack_00000028,0);
        fVar9 = (float)func_0x0c3f46dc(*(undefined4 *)(unaff_r4 + 0xa4));
        iVar4 = func_0x0c3fc3c0(fVar9,0);
        if (iVar4 != 0) goto LAB_0c405496;
        fVar8 = (float)func_0x0c4868f8(in_stack_00000018,in_stack_00000020);
        fVar9 = (fVar8 - fVar10) / fVar9;
      }
      else {
        *(undefined1 *)(unaff_r4 + 0xd) = 1;
        fVar11 = *(float *)(unaff_r4 + 0x174);
        fVar10 = (float)func_0x0c3f44bc(*(int *)(unaff_r4 + 0x98),0);
        fVar8 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x94),0);
        fVar9 = (float)func_0x0c4868f8(in_stack_00000018,in_stack_00000020);
        fVar9 = fVar9 - fVar8;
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
               (iVar4 = func_0x0c3fc3c0(fVar9,0), iVar4 == 0)) {
              fVar11 = fVar11 - fVar10;
              iVar4 = func_0x0c3fc3c0(fVar11);
              if ((iVar4 == 0) &&
                 (fVar11 != extraout_s1 && fVar11 < extraout_s1 == (NAN(fVar11) || NAN(extraout_s1))
                 )) {
                fVar10 = *(float *)(unaff_r4 + 0x54);
                if (fVar10 == 175.0 || fVar10 < 175.0 != NAN(fVar10)) {
                  fVar10 = 1.5;
                }
                else {
                  fVar10 = 1.8;
                }
                fVar10 = *(float *)(unaff_r4 + 0x1a8) * fVar10;
                fVar8 = *(float *)(unaff_r4 + 0x1a8) * 0.9;
                if ((int)((uint)(fVar11 / fVar9 < fVar10) << 0x1f) < 0) {
                  fVar10 = fVar11 / fVar9;
                }
                bVar1 = fVar8 < fVar10 == (NAN(fVar8) || NAN(fVar10));
                *(uint *)(unaff_r4 + 0x50) =
                     (uint)(fVar8 != fVar10 && bVar1) * (int)fVar8 +
                     (uint)(fVar8 == fVar10 || !bVar1) * (int)fVar10;
              }
            }
          }
        }
        fVar8 = (float)func_0x0c3f46dc(*(undefined4 *)(unaff_r4 + 0xa4));
        fVar10 = (float)func_0x0c4868f8(unaff_r5 - *(uint *)(unaff_r4 + 0x80),
                                        (unaff_r7 - *(int *)(unaff_r4 + 0x84)) -
                                        (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x80)));
        iVar4 = func_0x0c3fc3c0(fVar10 / 1000.0 + fVar8,0);
        if ((iVar4 != 0) || (iVar4 = func_0x0c3fc3c0(fVar9), iVar4 != 0)) goto LAB_0c405496;
        fVar9 = fVar9 / extraout_s14;
      }
      if ((int)((uint)(fVar9 < 4.0) << 0x1f) < 0) {
        *(float *)(unaff_r4 + 0x54) = fVar9;
      }
    }
  }
LAB_0c405496:
  FUN_0c404d08(*(undefined4 *)(unaff_r4 + 8));
  return *(undefined8 *)(unaff_r4 + 0x178);
}


