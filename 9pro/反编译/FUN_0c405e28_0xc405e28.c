//  @ 0xc405e28  (thumb)

undefined8 FUN_0c405e28(void)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  float fVar6;
  float fVar7;
  float extraout_s1;
  float extraout_s14;
  float fVar8;
  int in_stack_00000018;
  int in_stack_00000020;
  undefined4 in_stack_00000028;
  
  if (unaff_r6 != 0 || unaff_r6 < (4999 < unaff_r8)) {
    *(undefined1 *)(unaff_r4 + 0xd) = 0;
    if (in_stack_00000020 != *(int *)(unaff_r4 + 0x2c) ||
        in_stack_00000018 != *(int *)(unaff_r4 + 0x28)) {
      if (in_stack_00000018 - *(int *)(unaff_r4 + 0x28) < 1) {
        fVar6 = (float)func_0x0c3f44bc(in_stack_00000028,0);
        fVar2 = (float)func_0x0c3f46dc(*(undefined4 *)(unaff_r4 + 0xa4));
        iVar3 = func_0x0c3fc3c0(fVar2,0);
        if (iVar3 != 0) goto LAB_0c405496;
        fVar7 = (float)func_0x0c4868f8(in_stack_00000018,in_stack_00000020);
        fVar2 = (fVar7 - fVar6) / fVar2;
      }
      else {
        *(undefined1 *)(unaff_r4 + 0xd) = 1;
        fVar8 = *(float *)(unaff_r4 + 0x174);
        fVar6 = (float)func_0x0c3f44bc();
        fVar7 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x94),0);
        fVar2 = (float)func_0x0c4868f8(in_stack_00000018,in_stack_00000020);
        fVar2 = fVar2 - fVar7;
        if ('\n' < *(char *)(unaff_r4 + 0x1ac)) {
          uVar4 = *(uint *)(unaff_r4 + 0x20);
          uVar5 = *(uint *)(unaff_r4 + 0x24);
          if (uVar5 != 0 || uVar5 < (200 < uVar4)) {
            fVar7 = (float)func_0x0c4868f8(unaff_r5 - *(uint *)(unaff_r4 + 0x1c0),
                                           (unaff_r7 - *(int *)(unaff_r4 + 0x1c4)) -
                                           (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x1c0)),uVar4,
                                           uVar5 - (200 >= uVar4));
            fVar7 = fVar7 / 1000.0;
            if ((fVar7 != 120.0 && fVar7 < 120.0 == NAN(fVar7)) &&
               (iVar3 = func_0x0c3fc3c0(fVar2,0), iVar3 == 0)) {
              fVar8 = fVar8 - fVar6;
              iVar3 = func_0x0c3fc3c0(fVar8);
              if ((iVar3 == 0) &&
                 (fVar8 != extraout_s1 && fVar8 < extraout_s1 == (NAN(fVar8) || NAN(extraout_s1))))
              {
                fVar6 = *(float *)(unaff_r4 + 0x54);
                if (fVar6 == 175.0 || fVar6 < 175.0 != NAN(fVar6)) {
                  fVar6 = 1.5;
                }
                else {
                  fVar6 = 1.8;
                }
                fVar6 = *(float *)(unaff_r4 + 0x1a8) * fVar6;
                fVar7 = *(float *)(unaff_r4 + 0x1a8) * 0.9;
                if ((int)((uint)(fVar8 / fVar2 < fVar6) << 0x1f) < 0) {
                  fVar6 = fVar8 / fVar2;
                }
                bVar1 = fVar7 < fVar6 == (NAN(fVar7) || NAN(fVar6));
                *(uint *)(unaff_r4 + 0x50) =
                     (uint)(fVar7 != fVar6 && bVar1) * (int)fVar7 +
                     (uint)(fVar7 == fVar6 || !bVar1) * (int)fVar6;
              }
            }
          }
        }
        fVar7 = (float)func_0x0c3f46dc(*(undefined4 *)(unaff_r4 + 0xa4));
        fVar6 = (float)func_0x0c4868f8(unaff_r5 - *(uint *)(unaff_r4 + 0x80),
                                       (unaff_r7 - *(int *)(unaff_r4 + 0x84)) -
                                       (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x80)));
        iVar3 = func_0x0c3fc3c0(fVar6 / 1000.0 + fVar7,0);
        if ((iVar3 != 0) || (iVar3 = func_0x0c3fc3c0(fVar2), iVar3 != 0)) goto LAB_0c405496;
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


