// FUN_0c448fde @ 0xc448fde  (thumb)

void FUN_0c448fde(void)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  float *pfVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  short sVar9;
  int iVar10;
  short sVar11;
  uint uVar12;
  uint unaff_r4;
  uint unaff_r6;
  float *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined4 unaff_r11;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  longlong unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d13;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  
  FUN_0c486028();
  city_list_create(2);
  fVar16 = *unaff_r7;
  fVar18 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar17 = (fVar18 * fVar16) / (float)unaff_d8;
  fVar15 = 2.5;
  if ((int)((uint)(fVar17 < 2.5) << 0x1f) < 0) {
    fVar15 = (float)((ulonglong)unaff_d11 >> 0x20);
    bVar2 = fVar17 < fVar15 == (NAN(fVar17) || NAN(fVar15));
    fVar15 = (float)((uint)(fVar17 != fVar15 && bVar2) * (int)fVar17 +
                    (uint)(fVar17 == fVar15 || !bVar2) * (int)fVar15);
  }
  if (*(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38) != '\0') {
    fVar17 = *(float *)(unaff_r10 + 0x2a00);
    if (fVar17 != 0.0) {
      fVar15 = fVar15 * 0.1 + fVar17 * 0.9;
    }
    *(float *)(unaff_r10 + 0x2a00) = fVar15;
  }
  cVar3 = *(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38);
  if ((fVar18 < 1.0) && ((float)unaff_d11 < 1.0)) {
    unaff_d8 = CONCAT44((uint)(cVar3 == '\0') * (int)fVar18 + (uint)(cVar3 != '\0') * 0x40000000,
                        (float)unaff_d8);
  }
  iVar10 = *(int *)(unaff_r10 + 0x2938);
  if (iVar10 < 0x259) {
    fVar15 = 5.0;
  }
  else {
    fVar15 = (float)(longlong)iVar10;
  }
  fVar17 = (float)unaff_d9;
  if (600 < iVar10) {
    fVar15 = fVar15 * fVar17;
  }
  fVar18 = *(float *)(unaff_r10 + 0x29ec);
  if (iVar10 < 0x259) {
    fVar19 = (float)((ulonglong)unaff_d8 >> 0x20);
    bVar2 = fVar19 < fVar15;
    bVar1 = NAN(fVar19) || NAN(fVar15);
  }
  else {
    bVar2 = fVar15 < fVar18;
    bVar1 = NAN(fVar15) || NAN(fVar18);
    fVar19 = fVar18;
  }
  if (fVar19 != fVar15 && bVar2 == bVar1) {
    unaff_d8 = CONCAT44(fVar16 * fVar17 * (float)unaff_d8,(float)unaff_d8);
  }
  fVar15 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (unaff_r4 < 2) {
    if (fVar15 != 15.0 && fVar15 < 15.0 == NAN(fVar15)) {
      unaff_d8 = (ulonglong)
                 ((uint)(unaff_r4 == 1) * 0x41700000 + (uint)(unaff_r4 != 1) * (int)fVar15) << 0x20;
    }
  }
  else if ((fVar15 != 50.0 && fVar15 < 50.0 == NAN(fVar15)) && (iVar10 < 1000)) {
    fVar15 = (float)(longlong)(int)(unaff_r4 << 2);
    fVar19 = (float)unaff_d8;
    bVar2 = fVar19 < fVar15 == (NAN(fVar19) || NAN(fVar15));
    unaff_d8 = (ulonglong)
               (uint)(fVar16 * fVar17 *
                     (float)((uint)(fVar19 != fVar15 && bVar2) * (int)fVar15 +
                            (uint)(fVar19 == fVar15 || !bVar2) * (int)fVar19)) << 0x20;
  }
  fVar15 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar16 = (float)((ulonglong)unaff_d9 >> 0x20);
  if (cVar3 == '\0') {
    bVar2 = fVar15 < fVar16 == (NAN(fVar15) || NAN(fVar16));
    fVar15 = (float)((uint)(fVar15 != fVar16 && bVar2) * 0x40000000 +
                    (uint)(fVar15 == fVar16 || !bVar2) * (int)fVar15);
  }
  *(float *)(unaff_r10 + 0x29ec) = fVar15 + fVar18;
  *(undefined8 *)(unaff_r10 + 0x29d0) = unaff_d13;
  *(undefined8 *)(unaff_r8 + -8) = unaff_d10;
  FUN_0c486028(fVar15);
  FUN_0c486028(*(undefined4 *)(unaff_r10 + 0x29ec));
  city_list_create(2,0x2c75c820,0x2c770c57,0x49);
  *(undefined4 *)(unaff_r10 + 0x29e0) = unaff_r11;
  *(undefined4 *)(unaff_r8 + 4) = in_stack_00000048;
  *(undefined4 *)(unaff_r10 + 0x29e8) = in_stack_0000004c;
  fVar18 = *(float *)(unaff_r10 + 0x29ec);
  *(float *)(unaff_r10 + 0x2980) = fVar18;
  fVar15 = *(float *)(unaff_r10 + 0x2984);
  fVar17 = (fVar18 - fVar15) / 25.0;
  if ((int)((uint)(fVar17 < fVar16) << 0x1f) < 0) {
    FUN_0c3f7e08();
  }
  else {
    FUN_0c486028(fVar15);
    FUN_0c486028(fVar18);
    FUN_0c486028(fVar17);
    city_list_create(2,0x2c75c820,0x2c770c7b,0x49);
    fVar16 = *(float *)(unaff_r10 + 0x38);
    fVar15 = *(float *)(unaff_r10 + 0x298c);
    for (iVar10 = 0; fVar18 = (float)(longlong)iVar10,
        fVar17 != fVar18 && fVar17 < fVar18 == (NAN(fVar17) || NAN(fVar18)); iVar10 = iVar10 + 1) {
      *(float *)(unaff_r10 + 0x2980) = *(float *)(unaff_r10 + 0x2984) + 25.1;
      fVar18 = *(float *)(unaff_r10 + 0x2a00);
      bVar2 = fVar18 < 1.5 == NAN(fVar18);
      *(int *)(unaff_r10 + 0x2938) =
           (int)(25.0 / (float)((uint)(fVar18 != 1.5 && bVar2) * (int)fVar18 +
                               (uint)(fVar18 == 1.5 || !bVar2) * 0x3fc00000) +
                (float)*(ushort *)(unaff_r10 + 0x2988));
      *(float *)(unaff_r10 + 0x38) = *(float *)(unaff_r10 + 0x298c) + (fVar16 - fVar15) / fVar17;
      FUN_0c3f7e08();
    }
  }
  if (*(char *)(unaff_r10 + 4) == '\0') {
    if (*(int *)(unaff_r10 + 0x54) % 0x19 == 0) {
      if (*(int *)(*(int *)(*(int *)(unaff_r10 + 0x2a08) + 0x20) + 4) == 0) {
        uVar13 = 0;
      }
      else {
        uVar13 = draw_focusv2_navigation_detail_page();
      }
      if (*(int *)(*(int *)(*(int *)(unaff_r10 + 0x2a08) + 0x24) + 4) == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = draw_focusv2_navigation_detail_page();
      }
      FUN_0c440318(unaff_r10 + 0x2910);
      iVar10 = *(int *)(unaff_r10 + 0x2a08);
      FUN_0c486028(*(undefined4 *)(iVar10 + 0x4c));
      FUN_0c486028(uVar14);
      FUN_0c486028(*(undefined4 *)(iVar10 + 0x48));
      FUN_0c486028(uVar13);
      FUN_0c486028(*(undefined4 *)(iVar10 + 0x34));
      FUN_0c486028(*(undefined4 *)(iVar10 + 0x30));
      city_list_create(2,0x2c75c820,0x2c770c92,0x49);
      if ((*(int *)(unaff_r10 + 0x54) == (*(int *)(unaff_r10 + 0x54) / 0x19) * 0x19) &&
         (*(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38) == '\0')) {
        *(float *)(unaff_r10 + 0x3c) = *(float *)(unaff_r10 + 0x3c) + 1.0;
      }
    }
    if (((*(short *)(*(int *)(unaff_r10 + 0x2a08) + 0x46) == 8) && (unaff_r6 == 1)) &&
       (*(short *)(unaff_r10 + 0x296c) == 0)) {
      *(short *)(unaff_r10 + 0x296c) = (short)unaff_r6;
      *(short *)(unaff_r10 + 0x2958) = *(short *)(unaff_r10 + 0x2958) + 1;
      *(float *)(unaff_r10 + 0x2960) =
           (float)*(byte *)(unaff_r10 + 5) + *(float *)(unaff_r10 + 0x2960);
      *(undefined4 *)(unaff_r10 + 0x2964) = *(undefined4 *)(unaff_r10 + 0x2948);
      *(undefined4 *)(unaff_r10 + 0x2968) = *(undefined4 *)(unaff_r10 + 0x2944);
      (**(code **)(unaff_r10 + 0x48))(0,unaff_r10 + 0x2958,*(undefined4 *)(unaff_r10 + 0x4c));
      city_list_create(2,0x2c75c820,0x2c770cc3,0x49);
    }
    if ((*(ushort *)(unaff_r10 + 0x2934) < unaff_r6) && (unaff_r6 != 1)) {
      *(short *)(unaff_r10 + 0x2934) = (short)unaff_r6;
      *(undefined1 *)(unaff_r10 + 0x2a04) = 0;
      if ((*(int *)(unaff_r10 + 0x48) != 0) && (*(int *)(unaff_r10 + 0x2938) != 0)) {
        FUN_0c3f7bb8();
        pfVar5 = (float *)(unaff_r10 + 0x2960);
        if (*(short *)(unaff_r10 + 0x2934) == 2) {
          sVar11 = *(short *)(unaff_r10 + 0x296c);
          uVar12 = (uint)*(byte *)(unaff_r10 + 5);
          if (sVar11 < 1) {
            uVar12 = uVar12 << 1;
          }
          if (sVar11 < 1) {
            sVar9 = *(short *)(unaff_r10 + 0x2958) + 2;
            sVar7 = sVar11;
          }
          else {
            sVar7 = sVar11 + 1;
            sVar9 = *(short *)(unaff_r10 + 0x2958) + 1;
          }
          if (sVar11 < 1) {
            *(undefined2 *)(unaff_r10 + 0x296c) = 2;
          }
          if (sVar11 < 1) {
            *(short *)(unaff_r10 + 0x2958) = sVar9;
          }
          if (0 < sVar11) {
            *(short *)(unaff_r10 + 0x296c) = sVar7;
          }
          if (0 < sVar11) {
            *(short *)(unaff_r10 + 0x2958) = sVar9;
          }
          *pfVar5 = (float)(longlong)(int)uVar12 + *pfVar5;
        }
        else {
          *(short *)(unaff_r10 + 0x296c) = *(short *)(unaff_r10 + 0x296c) + 1;
          *(short *)(unaff_r10 + 0x2958) = *(short *)(unaff_r10 + 0x2958) + 1;
          *pfVar5 = (float)*(byte *)(unaff_r10 + 5) + *pfVar5;
          if (*(short *)(unaff_r10 + 0x2934) == 4) {
            iVar10 = *(int *)(unaff_r10 + 0x2a08);
            if (*(float *)(iVar10 + 0x70) != 0.0) {
              FUN_0c486028(*(float *)(iVar10 + 0x70));
              city_list_create(2,0x2c75c7cc,0x2c770cd5,0x49);
              if (((int)((uint)((float)(longlong)(*(short *)(iVar10 + 0x5e) + -5) /
                                *(float *)(iVar10 + 0x70) < 0.4) << 0x1f) < 0) &&
                 (iVar10 = *(int *)(unaff_r10 + 0x2954), 1 < *(ushort *)(iVar10 + 2))) {
                bVar4 = *(byte *)(unaff_r10 + 5);
                city_list_create(2,0x2c75c820,0x2c770cf6,0x49);
                if (1 < *(ushort *)(iVar10 + 2)) {
                  if (bVar4 == 0) {
                    city_list_create(3,0x2c75c820,0x2c770d0e,0x57);
                  }
                  else {
                    iVar6 = *(int *)(iVar10 + 4);
                    iVar8 = *(int *)(iVar6 + 0x1c);
                    sVar11 = *(short *)(iVar8 + 0x10) + *(short *)(iVar6 + 0x10);
                    *(short *)(iVar8 + 0x10) = sVar11;
                    uVar12 = *(int *)(iVar8 + 4) + *(int *)(iVar6 + 4);
                    fVar15 = ((float)uVar12 * 100.0) / (float)bVar4;
                    *(ushort *)(iVar8 + 10) = (ushort)(0.0 < fVar15) * (short)(int)fVar15;
                    *(uint *)(iVar8 + 4) = uVar12;
                    *(short *)(iVar8 + 0xc) = sVar11 + (short)uVar12;
                    *(float *)(iVar8 + 0x18) = *(float *)(iVar8 + 0x18) + *(float *)(iVar6 + 0x18);
                    *(float *)(iVar8 + 0x14) = *(float *)(iVar8 + 0x14) + *(float *)(iVar6 + 0x14);
                    if (uVar12 != 0) {
                      *(char *)(iVar8 + 0x12) = (char)(0x3c / uVar12) * (char)sVar11;
                    }
                    *(int *)(iVar10 + 4) = iVar8;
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


