// FUN_0c405d2c @ 0xc405d2c  (thumb)

undefined8 FUN_0c405d2c(void)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined1 uVar5;
  char cVar6;
  int unaff_r4;
  uint unaff_r5;
  uint uVar7;
  int unaff_r7;
  uint unaff_r8;
  uint uVar8;
  uint unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  float fVar9;
  float extraout_s1;
  float extraout_s14;
  float unaff_s16;
  float fVar10;
  float unaff_s18;
  int in_stack_00000018;
  int in_stack_00000020;
  undefined4 in_stack_00000028;
  
  fVar2 = (float)func_0x0c4868f8();
  fVar2 = fVar2 * unaff_s16;
  if (*(char *)(unaff_r4 + 0xc) == '\x01') {
    if ((unaff_r7 - unaff_r11 == (uint)(unaff_r5 < unaff_r8) &&
         (uint)(900 < unaff_r5 - unaff_r8) <= (unaff_r7 - unaff_r11) - (uint)(unaff_r5 < unaff_r8))
       && (unaff_r9 != 0 || unaff_r9 < (10 < unaff_r10))) {
      fVar2 = ((float)(longlong)(int)(unaff_r5 - unaff_r8) / 1000.0) * unaff_s16 *
              *(float *)(unaff_r4 + 0x54);
    }
    *(float *)(unaff_r4 + 0x174) = *(float *)(unaff_r4 + 0x174) + fVar2;
    *(undefined1 *)(unaff_r4 + 0x1b9) = 1;
  }
  else {
    fVar2 = fVar2 + *(float *)(unaff_r4 + 0x1b4);
    *(undefined1 *)(unaff_r4 + 0x1b9) = 0;
    *(float *)(unaff_r4 + 0x1b4) = fVar2;
    cVar6 = *(char *)(unaff_r4 + 0x1b8) + '\x01';
    *(char *)(unaff_r4 + 0x1b8) = cVar6;
    if ((fVar2 != 0.0 && fVar2 < 0.0 == NAN(fVar2)) && ('\x01' < cVar6)) {
      *(undefined1 *)(unaff_r4 + 0xc) = 1;
      *(undefined4 *)(unaff_r4 + 0x1b4) = 0;
      *(float *)(unaff_r4 + 0x174) = *(float *)(unaff_r4 + 0x174) + fVar2;
      *(undefined2 *)(unaff_r4 + 0x1b8) = 0x100;
    }
  }
  uVar8 = unaff_r5 - *(uint *)(unaff_r4 + 0x80);
  uVar7 = (unaff_r7 - *(int *)(unaff_r4 + 0x84)) - (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x80));
  if (unaff_r9 == 0 && (10 < unaff_r10) <= unaff_r9) {
LAB_0c40633c:
    if (*(char *)(unaff_r4 + 0xc) != '\x01') {
      if (unaff_r9 == 0 && (4 < unaff_r10) <= unaff_r9) {
        cVar6 = '\x03';
LAB_0c406354:
        *(char *)(unaff_r4 + 0x48) = *(char *)(unaff_r4 + 0x48) + cVar6;
      }
      else if (unaff_r9 == 0 && (9 < unaff_r10) <= unaff_r9) {
        cVar6 = '\x01';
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
    fVar2 = (float)func_0x0c4868f8(uVar8,uVar7);
    fVar2 = fVar2 / 1000.0;
    fVar3 = (float)func_0x0c4868f8();
    fVar3 = fVar3 / fVar2;
    if ((fVar3 == 2.5 || fVar3 < 2.5 != NAN(fVar3)) || (fVar2 == 0.5 || fVar2 < 0.5 != NAN(fVar2)))
    goto LAB_0c40633c;
    uVar5 = 0;
    *(undefined1 *)(unaff_r4 + 0xc) = 0;
LAB_0c405df0:
    *(undefined1 *)(unaff_r4 + 0x48) = uVar5;
LAB_0c405df4:
    if (9 < *(int *)(unaff_r4 + 0x38)) {
      *(undefined1 *)(unaff_r4 + 0xc) = 1;
      *(undefined1 *)(unaff_r4 + 0x48) = 0xf;
      fVar2 = (float)func_0x0c4868f8(*(undefined4 *)(unaff_r4 + 0x40),
                                     *(undefined4 *)(unaff_r4 + 0x44));
      *(float *)(unaff_r4 + 0x174) = *(float *)(unaff_r4 + 0x174) + unaff_s18 * fVar2;
    }
  }
  if ((1 < *(int *)(*(int *)(unaff_r4 + 0x98) + 4)) || (uVar7 != 0 || uVar7 < (4999 < uVar8))) {
    *(undefined1 *)(unaff_r4 + 0xd) = 0;
    if (in_stack_00000020 != *(int *)(unaff_r4 + 0x2c) ||
        in_stack_00000018 != *(int *)(unaff_r4 + 0x28)) {
      if (in_stack_00000018 - *(int *)(unaff_r4 + 0x28) < 1) {
        fVar3 = (float)func_0x0c3f44bc(in_stack_00000028,0);
        fVar2 = (float)func_0x0c3f46dc(*(undefined4 *)(unaff_r4 + 0xa4));
        iVar4 = func_0x0c3fc3c0(fVar2,0);
        if (iVar4 != 0) goto LAB_0c405496;
        fVar9 = (float)func_0x0c4868f8(in_stack_00000018,in_stack_00000020);
        fVar2 = (fVar9 - fVar3) / fVar2;
      }
      else {
        *(undefined1 *)(unaff_r4 + 0xd) = 1;
        fVar10 = *(float *)(unaff_r4 + 0x174);
        fVar3 = (float)func_0x0c3f44bc(*(int *)(unaff_r4 + 0x98),0);
        fVar9 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x94),0);
        fVar2 = (float)func_0x0c4868f8(in_stack_00000018,in_stack_00000020);
        fVar2 = fVar2 - fVar9;
        if ('\n' < *(char *)(unaff_r4 + 0x1ac)) {
          uVar7 = *(uint *)(unaff_r4 + 0x20);
          uVar8 = *(uint *)(unaff_r4 + 0x24);
          if (uVar8 != 0 || uVar8 < (200 < uVar7)) {
            fVar9 = (float)func_0x0c4868f8(unaff_r5 - *(uint *)(unaff_r4 + 0x1c0),
                                           (unaff_r7 - *(int *)(unaff_r4 + 0x1c4)) -
                                           (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x1c0)),uVar7,
                                           uVar8 - (200 >= uVar7));
            fVar9 = fVar9 / 1000.0;
            if ((fVar9 != 120.0 && fVar9 < 120.0 == NAN(fVar9)) &&
               (iVar4 = func_0x0c3fc3c0(fVar2,0), iVar4 == 0)) {
              fVar10 = fVar10 - fVar3;
              iVar4 = func_0x0c3fc3c0(fVar10);
              if ((iVar4 == 0) &&
                 (fVar10 != extraout_s1 && fVar10 < extraout_s1 == (NAN(fVar10) || NAN(extraout_s1))
                 )) {
                fVar3 = *(float *)(unaff_r4 + 0x54);
                if (fVar3 == 175.0 || fVar3 < 175.0 != NAN(fVar3)) {
                  fVar3 = 1.5;
                }
                else {
                  fVar3 = 1.8;
                }
                fVar3 = *(float *)(unaff_r4 + 0x1a8) * fVar3;
                fVar9 = *(float *)(unaff_r4 + 0x1a8) * 0.9;
                if ((int)((uint)(fVar10 / fVar2 < fVar3) << 0x1f) < 0) {
                  fVar3 = fVar10 / fVar2;
                }
                bVar1 = fVar9 < fVar3 == (NAN(fVar9) || NAN(fVar3));
                *(uint *)(unaff_r4 + 0x50) =
                     (uint)(fVar9 != fVar3 && bVar1) * (int)fVar9 +
                     (uint)(fVar9 == fVar3 || !bVar1) * (int)fVar3;
              }
            }
          }
        }
        fVar9 = (float)func_0x0c3f46dc(*(undefined4 *)(unaff_r4 + 0xa4));
        fVar3 = (float)func_0x0c4868f8(unaff_r5 - *(uint *)(unaff_r4 + 0x80),
                                       (unaff_r7 - *(int *)(unaff_r4 + 0x84)) -
                                       (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x80)));
        iVar4 = func_0x0c3fc3c0(fVar3 / 1000.0 + fVar9,0);
        if ((iVar4 != 0) || (iVar4 = func_0x0c3fc3c0(fVar2), iVar4 != 0)) goto LAB_0c405496;
        fVar2 = fVar2 / extraout_s14;
      }
      if ((int)((uint)(fVar2 < 4.0) << 0x1f) < 0) {
        *(float *)(unaff_r4 + 0x54) = fVar2;
      }
    }
  }
LAB_0c405496:
  FUN_0c404d08(*(undefined4 *)(unaff_r4 + 8));
  return *(undefined8 *)(unaff_r4 + 0x178);
}


