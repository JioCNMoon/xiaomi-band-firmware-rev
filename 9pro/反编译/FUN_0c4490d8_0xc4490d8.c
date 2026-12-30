// FUN_0c4490d8 @ 0xc4490d8  (thumb)

void FUN_0c4490d8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  byte bVar2;
  float *pfVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  uint uVar9;
  undefined4 unaff_r7;
  int iVar10;
  int unaff_r8;
  int unaff_r10;
  undefined4 unaff_r11;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  float in_s14;
  float in_s15;
  float fVar14;
  float fVar15;
  longlong unaff_d8;
  float fVar16;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d13;
  int iStack00000020;
  uint uStack00000024;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  int in_stack_00000268;
  
  *unaff_r6 = 0xc4490dc;
  unaff_r6[1] = param_2;
  unaff_r6[2] = param_3;
  unaff_r6[3] = unaff_r4;
  unaff_r6[4] = unaff_r5;
  unaff_r6[5] = unaff_r6;
  unaff_r6[6] = unaff_r7;
  *(undefined4 *)(unaff_r4 + 0x78) = *(undefined4 *)(unaff_r4 + 0xc);
  iVar10 = *(int *)(unaff_r4 + 0x10) + -0xf2;
  *(char *)(*(int *)(unaff_r4 + 8) + 1) = (char)iVar10;
  uVar9 = *(uint *)(unaff_r4 + 0x20);
  iStack00000020 = *(int *)((iVar10 >> 0x13) + 0x89) + -0xcc;
  if ((in_stack_00000268 < 0) && (*(int *)(unaff_r4 + 0x18) < 1000)) {
    fVar13 = (float)(longlong)((unaff_r4 + 0x28) * 4);
    fVar14 = (float)unaff_d8;
    bVar1 = fVar14 < fVar13 == (NAN(fVar14) || NAN(fVar13));
    unaff_d8 = (ulonglong)
               (uint)(in_s14 * (float)unaff_d9 *
                     (float)((uint)(fVar14 != fVar13 && bVar1) * (int)fVar13 +
                            (uint)(fVar14 == fVar13 || !bVar1) * (int)fVar14)) << 0x20;
  }
  fVar13 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar14 = (float)((ulonglong)unaff_d9 >> 0x20);
  if (in_stack_00000268 == 0) {
    bVar1 = fVar13 < fVar14 == (NAN(fVar13) || NAN(fVar14));
    fVar13 = (float)((uint)(fVar13 != fVar14 && bVar1) * 0x40000000 +
                    (uint)(fVar13 == fVar14 || !bVar1) * (int)fVar13);
  }
  *(float *)(*(int *)(unaff_r4 + 0x1c) + 0x9ec) = fVar13 + in_s15;
  *(undefined8 *)(unaff_r10 + 0x29d0) = unaff_d13;
  *(undefined8 *)(unaff_r8 + -8) = unaff_d10;
  uStack00000024 = (uint)*(byte *)(*(int *)(unaff_r10 + 0x2a08) + 0x38);
  FUN_0c486028(fVar13);
  FUN_0c486028(*(undefined4 *)(unaff_r10 + 0x29ec));
  city_list_create(2,0x2c75c820,0x2c770c57,0x49);
  *(undefined4 *)(unaff_r10 + 0x29e0) = unaff_r11;
  *(undefined4 *)(unaff_r8 + 4) = in_stack_00000048;
  *(undefined4 *)(unaff_r10 + 0x29e8) = in_stack_0000004c;
  fVar16 = *(float *)(unaff_r10 + 0x29ec);
  *(float *)(unaff_r10 + 0x2980) = fVar16;
  fVar13 = *(float *)(unaff_r10 + 0x2984);
  fVar15 = (fVar16 - fVar13) / 25.0;
  if ((int)((uint)(fVar15 < fVar14) << 0x1f) < 0) {
    FUN_0c3f7e08();
  }
  else {
    FUN_0c486028(fVar13);
    FUN_0c486028(fVar16);
    FUN_0c486028(fVar15);
    city_list_create(2,0x2c75c820,0x2c770c7b,0x49);
    fVar14 = *(float *)(unaff_r10 + 0x38);
    fVar13 = *(float *)(unaff_r10 + 0x298c);
    for (iVar10 = 0; fVar16 = (float)(longlong)iVar10,
        fVar15 != fVar16 && fVar15 < fVar16 == (NAN(fVar15) || NAN(fVar16)); iVar10 = iVar10 + 1) {
      *(float *)(unaff_r10 + 0x2980) = *(float *)(unaff_r10 + 0x2984) + 25.1;
      fVar16 = *(float *)(unaff_r10 + 0x2a00);
      bVar1 = fVar16 < 1.5 == NAN(fVar16);
      *(int *)(unaff_r10 + 0x2938) =
           (int)(25.0 / (float)((uint)(fVar16 != 1.5 && bVar1) * (int)fVar16 +
                               (uint)(fVar16 == 1.5 || !bVar1) * 0x3fc00000) +
                (float)*(ushort *)(unaff_r10 + 0x2988));
      *(float *)(unaff_r10 + 0x38) = *(float *)(unaff_r10 + 0x298c) + (fVar14 - fVar13) / fVar15;
      FUN_0c3f7e08();
    }
  }
  if (*(char *)(unaff_r10 + 4) == '\0') {
    if (*(int *)(unaff_r10 + 0x54) % 0x19 == 0) {
      if (*(int *)(*(int *)(*(int *)(unaff_r10 + 0x2a08) + 0x20) + 4) == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = draw_focusv2_navigation_detail_page();
      }
      if (*(int *)(*(int *)(*(int *)(unaff_r10 + 0x2a08) + 0x24) + 4) == 0) {
        uVar12 = 0;
      }
      else {
        uVar12 = draw_focusv2_navigation_detail_page();
      }
      FUN_0c440318(unaff_r10 + 0x2910);
      iVar10 = *(int *)(unaff_r10 + 0x2a08);
      FUN_0c486028(*(undefined4 *)(iVar10 + 0x4c));
      FUN_0c486028(uVar12);
      FUN_0c486028(*(undefined4 *)(iVar10 + 0x48));
      _iStack00000020 = FUN_0c486028(uVar11);
      FUN_0c486028(*(undefined4 *)(iVar10 + 0x34));
      FUN_0c486028(*(undefined4 *)(iVar10 + 0x30));
      city_list_create(2,0x2c75c820,0x2c770c92,0x49);
      if ((*(int *)(unaff_r10 + 0x54) == (*(int *)(unaff_r10 + 0x54) / 0x19) * 0x19) &&
         (*(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38) == '\0')) {
        *(float *)(unaff_r10 + 0x3c) = *(float *)(unaff_r10 + 0x3c) + 1.0;
      }
    }
    if (((*(short *)(*(int *)(unaff_r10 + 0x2a08) + 0x46) == 8) && (uVar9 == 1)) &&
       (*(short *)(unaff_r10 + 0x296c) == 0)) {
      *(short *)(unaff_r10 + 0x296c) = (short)uVar9;
      *(short *)(unaff_r10 + 0x2958) = *(short *)(unaff_r10 + 0x2958) + 1;
      *(float *)(unaff_r10 + 0x2960) =
           (float)*(byte *)(unaff_r10 + 5) + *(float *)(unaff_r10 + 0x2960);
      *(undefined4 *)(unaff_r10 + 0x2964) = *(undefined4 *)(unaff_r10 + 0x2948);
      *(undefined4 *)(unaff_r10 + 0x2968) = *(undefined4 *)(unaff_r10 + 0x2944);
      (**(code **)(unaff_r10 + 0x48))(0,unaff_r10 + 0x2958,*(undefined4 *)(unaff_r10 + 0x4c));
      city_list_create(2,0x2c75c820,0x2c770cc3,0x49);
    }
    if ((*(ushort *)(unaff_r10 + 0x2934) < uVar9) && (uVar9 != 1)) {
      *(short *)(unaff_r10 + 0x2934) = (short)uVar9;
      *(undefined1 *)(unaff_r10 + 0x2a04) = 0;
      if ((*(int *)(unaff_r10 + 0x48) != 0) && (*(int *)(unaff_r10 + 0x2938) != 0)) {
        FUN_0c3f7bb8();
        pfVar3 = (float *)(unaff_r10 + 0x2960);
        if (*(short *)(unaff_r10 + 0x2934) == 2) {
          sVar8 = *(short *)(unaff_r10 + 0x296c);
          uVar9 = (uint)*(byte *)(unaff_r10 + 5);
          if (sVar8 < 1) {
            uVar9 = uVar9 << 1;
          }
          if (sVar8 < 1) {
            sVar7 = *(short *)(unaff_r10 + 0x2958) + 2;
            sVar5 = sVar8;
          }
          else {
            sVar5 = sVar8 + 1;
            sVar7 = *(short *)(unaff_r10 + 0x2958) + 1;
          }
          if (sVar8 < 1) {
            *(undefined2 *)(unaff_r10 + 0x296c) = 2;
          }
          if (sVar8 < 1) {
            *(short *)(unaff_r10 + 0x2958) = sVar7;
          }
          if (0 < sVar8) {
            *(short *)(unaff_r10 + 0x296c) = sVar5;
          }
          if (0 < sVar8) {
            *(short *)(unaff_r10 + 0x2958) = sVar7;
          }
          *pfVar3 = (float)(longlong)(int)uVar9 + *pfVar3;
        }
        else {
          *(short *)(unaff_r10 + 0x296c) = *(short *)(unaff_r10 + 0x296c) + 1;
          *(short *)(unaff_r10 + 0x2958) = *(short *)(unaff_r10 + 0x2958) + 1;
          *pfVar3 = (float)*(byte *)(unaff_r10 + 5) + *pfVar3;
          if (*(short *)(unaff_r10 + 0x2934) == 4) {
            iVar10 = *(int *)(unaff_r10 + 0x2a08);
            if (*(float *)(iVar10 + 0x70) != 0.0) {
              FUN_0c486028(*(float *)(iVar10 + 0x70));
              city_list_create(2,0x2c75c7cc,0x2c770cd5,0x49);
              if (((int)((uint)((float)(longlong)(*(short *)(iVar10 + 0x5e) + -5) /
                                *(float *)(iVar10 + 0x70) < 0.4) << 0x1f) < 0) &&
                 (iVar10 = *(int *)(unaff_r10 + 0x2954), 1 < *(ushort *)(iVar10 + 2))) {
                bVar2 = *(byte *)(unaff_r10 + 5);
                city_list_create(2,0x2c75c820,0x2c770cf6,0x49);
                if (1 < *(ushort *)(iVar10 + 2)) {
                  if (bVar2 == 0) {
                    city_list_create(3,0x2c75c820,0x2c770d0e,0x57);
                  }
                  else {
                    iVar4 = *(int *)(iVar10 + 4);
                    iVar6 = *(int *)(iVar4 + 0x1c);
                    sVar8 = *(short *)(iVar6 + 0x10) + *(short *)(iVar4 + 0x10);
                    *(short *)(iVar6 + 0x10) = sVar8;
                    uVar9 = *(int *)(iVar6 + 4) + *(int *)(iVar4 + 4);
                    fVar13 = ((float)uVar9 * 100.0) / (float)bVar2;
                    *(ushort *)(iVar6 + 10) = (ushort)(0.0 < fVar13) * (short)(int)fVar13;
                    *(uint *)(iVar6 + 4) = uVar9;
                    *(short *)(iVar6 + 0xc) = sVar8 + (short)uVar9;
                    *(float *)(iVar6 + 0x18) = *(float *)(iVar6 + 0x18) + *(float *)(iVar4 + 0x18);
                    *(float *)(iVar6 + 0x14) = *(float *)(iVar6 + 0x14) + *(float *)(iVar4 + 0x14);
                    if (uVar9 != 0) {
                      *(char *)(iVar6 + 0x12) = (char)(0x3c / uVar9) * (char)sVar8;
                    }
                    *(int *)(iVar10 + 4) = iVar6;
                    *(short *)(iVar10 + 2) = *(short *)(iVar10 + 2) + -1;
                    FUN_0c17fdac();
                  }
                }
                *(short *)(unaff_r10 + 0x2958) = *(short *)(unaff_r10 + 0x2958) + -1;
                *(float *)(unaff_r10 + 0x2960) =
                     *(float *)(unaff_r10 + 0x2960) - (float)*(byte *)(unaff_r10 + 5);
              }
            }
          }
        }
        iVar10 = *(int *)(*(int *)(unaff_r10 + 0x2954) + 8);
        if (iVar10 != 0) {
          *(undefined2 *)(unaff_r10 + 0x295a) = *(undefined2 *)(iVar10 + 10);
          *(undefined2 *)(unaff_r10 + 0x295c) = *(undefined2 *)(iVar10 + 0xc);
        }
        *(undefined4 *)(unaff_r10 + 0x2964) = *(undefined4 *)(unaff_r10 + 0x2948);
        *(undefined4 *)(unaff_r10 + 0x2968) = *(undefined4 *)(unaff_r10 + 0x2944);
        *(undefined1 *)(unaff_r10 + 0x2a04) = 1;
        if (*(short *)(*(int *)(unaff_r10 + 0x2954) + 2) != 0) {
          city_list_create(2,0x2c75c820,0x2c770d26,0x49);
        }
      }
      *(undefined4 *)(unaff_r10 + 0x3c) = 0;
    }
    if ((*(char *)(unaff_r10 + 0x2a04) != '\0') &&
       (iVar10 = FUN_0c3f8844(*(undefined4 *)(unaff_r10 + 0x2a08),
                              *(undefined4 *)(unaff_r10 + 0x2938)), iVar10 != 0)) {
      *(undefined1 *)(unaff_r10 + 0x2a04) = 0;
      (**(code **)(unaff_r10 + 0x48))(0,unaff_r10 + 0x2958,*(undefined4 *)(unaff_r10 + 0x4c));
      if (*(short *)(*(int *)(unaff_r10 + 0x2954) + 2) != 0) {
        city_list_create(2,0x2c75c820,0x2c770d45,0x49);
      }
    }
  }
  return;
}


