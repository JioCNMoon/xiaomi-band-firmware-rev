//  @ 0xc405fdc  (thumb)

undefined8 FUN_0c405fdc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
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
  float fVar9;
  float extraout_s1;
  float extraout_s14;
  undefined4 in_s15;
  float fVar10;
  float unaff_s18;
  int in_stack_00000018;
  int in_stack_00000020;
  undefined4 in_stack_00000028;
  
  *(undefined4 *)(unaff_r4 + 0x174) = in_s15;
  *(undefined2 *)(unaff_r4 + 0x1b8) = 0x100;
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
        fVar9 = (float)func_0x0c4868f8(in_stack_00000018,in_stack_00000020);
        fVar3 = (fVar9 - fVar4) / fVar3;
      }
      else {
        *(undefined1 *)(unaff_r4 + 0xd) = 1;
        fVar10 = *(float *)(unaff_r4 + 0x174);
        fVar4 = (float)func_0x0c3f44bc(*(int *)(unaff_r4 + 0x98),0);
        fVar9 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x94),0);
        fVar3 = (float)func_0x0c4868f8(in_stack_00000018,in_stack_00000020);
        fVar3 = fVar3 - fVar9;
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
               (iVar5 = func_0x0c3fc3c0(fVar3,0), iVar5 == 0)) {
              fVar10 = fVar10 - fVar4;
              iVar5 = func_0x0c3fc3c0(fVar10);
              if ((iVar5 == 0) &&
                 (fVar10 != extraout_s1 && fVar10 < extraout_s1 == (NAN(fVar10) || NAN(extraout_s1))
                 )) {
                fVar4 = *(float *)(unaff_r4 + 0x54);
                if (fVar4 == 175.0 || fVar4 < 175.0 != NAN(fVar4)) {
                  fVar4 = 1.5;
                }
                else {
                  fVar4 = 1.8;
                }
                fVar4 = *(float *)(unaff_r4 + 0x1a8) * fVar4;
                fVar9 = *(float *)(unaff_r4 + 0x1a8) * 0.9;
                if ((int)((uint)(fVar10 / fVar3 < fVar4) << 0x1f) < 0) {
                  fVar4 = fVar10 / fVar3;
                }
                bVar1 = fVar9 < fVar4 == (NAN(fVar9) || NAN(fVar4));
                *(uint *)(unaff_r4 + 0x50) =
                     (uint)(fVar9 != fVar4 && bVar1) * (int)fVar9 +
                     (uint)(fVar9 == fVar4 || !bVar1) * (int)fVar4;
              }
            }
          }
        }
        fVar9 = (float)func_0x0c3f46dc(*(undefined4 *)(unaff_r4 + 0xa4));
        fVar4 = (float)func_0x0c4868f8(unaff_r5 - *(uint *)(unaff_r4 + 0x80),
                                       (unaff_r7 - *(int *)(unaff_r4 + 0x84)) -
                                       (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x80)));
        iVar5 = func_0x0c3fc3c0(fVar4 / 1000.0 + fVar9,0);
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


