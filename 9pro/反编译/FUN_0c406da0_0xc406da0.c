// FUN_0c406da0 @ 0xc406da0  (thumb)

void FUN_0c406da0(float param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                 )

{
  byte bVar1;
  char cVar2;
  char cVar3;
  ushort uVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  float *pfVar14;
  int iVar15;
  char *pcVar16;
  uint uVar17;
  ushort *puVar18;
  short sVar19;
  uint uVar20;
  undefined4 *puVar21;
  int iVar22;
  char *pcVar23;
  int *piVar24;
  ushort *puVar25;
  float *pfVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  undefined4 *puVar33;
  float fVar34;
  float fVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  float afStack_120 [61];
  
  if (param_2 == 0) {
    return;
  }
  if ((NAN(param_1)) ||
     (fVar34 = ABS(param_1), fVar34 != 3.4028235e+38 && fVar34 < 3.4028235e+38 == NAN(fVar34))) {
    FUN_0c486028(param_1);
    FUN_0c486a24(param_4,param_5,1000000,0);
    city_list_create(4,0x2c75e582,0x2c75e61d,0x45,0x2c75e582);
    return;
  }
  *(undefined4 *)(param_2 + 0xe04) = param_5;
  *(undefined4 *)(param_2 + 0xe00) = param_4;
  if (*(char *)(param_2 + 6) == '\0') {
    return;
  }
  cVar3 = *(char *)(param_2 + 0xd71);
  iVar22 = *(int *)(param_2 + 0xe08);
  pcVar23 = *(char **)(param_2 + 0xc);
  if (iVar22 == 0) {
    return;
  }
  if (pcVar23 == (char *)0x0) {
    return;
  }
  uVar36 = FUN_0c486a24(param_4,param_5,1000000,0);
  *(short *)(iVar22 + 0xcfa) = *(short *)(iVar22 + 0xcfa) + 1;
  *(char *)(iVar22 + 0x18) = cVar3;
  if (*pcVar23 != '\x02') {
    *(short *)(pcVar23 + 0x508) = *(short *)(pcVar23 + 0x508) + 1;
    uVar20 = *(uint *)(pcVar23 + 0x510);
    if (uVar20 != 0 || *(int *)(pcVar23 + 0x514) != 0) {
      uVar36 = CONCAT44(*(int *)(pcVar23 + 0x514) + (uint)(0xffffffd7 < uVar20),uVar20 + 0x28);
    }
    *(undefined8 *)(pcVar23 + 0x510) = uVar36;
    if (*(float *)(pcVar23 + 0x4f8) <= 1e-05) {
      *(float *)(pcVar23 + 0x4f8) = param_1;
    }
    uVar36 = 0;
    puVar21 = *(undefined4 **)(pcVar23 + 0x28);
    bVar1 = *(byte *)(puVar21 + 2);
    puVar33 = (undefined4 *)*puVar21;
    pfVar26 = (float *)puVar21[1];
    func_0x0c434b28(pfVar26 + 1,pfVar26,(bVar1 - 1 & 0xffff) << 2);
    *pfVar26 = param_1;
    pfVar14 = pfVar26 + (bVar1 - 1);
    while( true ) {
      uVar8 = (undefined4)((ulonglong)uVar36 >> 0x20);
      if (pfVar26 + -2 == pfVar14 + -1) break;
      uVar12 = *puVar33;
      uVar10 = puVar33[1];
      uVar37 = FUN_0c486028(*pfVar14);
      uVar37 = FUN_0c4860d8((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),uVar12,uVar10);
      uVar36 = FUN_0c485d6c((int)uVar36,uVar8,(int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
      pfVar14 = pfVar14 + -1;
      puVar33 = puVar33 + 2;
    }
    uVar8 = FUN_0c4866c8((int)uVar36,uVar8);
    analysis_forcast_off_ui_data(uVar8,*(undefined4 *)(pcVar23 + 4));
    func_0x0c4349c0(afStack_120,0,0x10);
    piVar24 = *(int **)(pcVar23 + 4);
    iVar28 = *(uint *)(pcVar23 + 0x510) - 0x78;
    iVar30 = *(int *)(pcVar23 + 0x514) + -1 + (uint)(0x77 < *(uint *)(pcVar23 + 0x510));
    if (piVar24[1] == piVar24[2]) {
      if ((piVar24[1] == 4) && (*piVar24 != 0)) {
        func_0x0c4349f0(afStack_120,*piVar24 + piVar24[3] * 4,(4 - piVar24[3]) * 4);
        iVar15 = piVar24[3];
        if (0 < iVar15) {
          func_0x0c4349f0(afStack_120 + (piVar24[2] - iVar15),*piVar24,iVar15 << 2);
        }
      }
      cVar2 = pcVar23[8];
      uVar20 = *(uint *)(pcVar23 + 0x18);
      iVar15 = *(int *)(pcVar23 + 0xc) + -3;
      if (cVar2 == '\0') {
        if (((afStack_120[1] < afStack_120[0]) || (afStack_120[2] < afStack_120[0])) ||
           (afStack_120[3] < afStack_120[0])) {
          pcVar23[8] = '\x01';
          goto LAB_0c406f96;
        }
        pcVar23[8] = '\x02';
LAB_0c406f64:
        uVar20 = 0;
        bVar5 = true;
      }
      else {
        if (cVar2 == '\x02') {
          if (((afStack_120[0] != afStack_120[1] &&
                afStack_120[0] < afStack_120[1] == (NAN(afStack_120[0]) || NAN(afStack_120[1]))) &&
              (afStack_120[0] != afStack_120[2] &&
               afStack_120[0] < afStack_120[2] == (NAN(afStack_120[0]) || NAN(afStack_120[2])))) &&
             (afStack_120[0] != afStack_120[3] &&
              afStack_120[0] < afStack_120[3] == (NAN(afStack_120[0]) || NAN(afStack_120[3])))) {
            bVar5 = true;
            pcVar23[8] = '\x01';
            if (uVar20 == 0) {
              *(float *)(pcVar23 + 0x10) = afStack_120[0];
              *(int *)(pcVar23 + 0x18) = iVar15;
              goto LAB_0c406f96;
            }
            if (iVar15 - uVar20 < 0xd) {
              fVar34 = *(float *)(pcVar23 + 0x10);
              if (afStack_120[0] != fVar34 &&
                  afStack_120[0] < fVar34 == (NAN(afStack_120[0]) || NAN(fVar34))) {
                *(float *)(pcVar23 + 0x10) = afStack_120[0];
                *(int *)(pcVar23 + 0x18) = iVar15;
                goto LAB_0c406f96;
              }
            }
            else {
              uVar9 = *(uint *)(pcVar23 + 0x24);
              if (uVar9 == 0) {
                fVar34 = *(float *)(pcVar23 + 0x10);
                if (afStack_120[0] != fVar34 &&
                    afStack_120[0] < fVar34 == (NAN(afStack_120[0]) || NAN(fVar34))) {
                  *(float *)(pcVar23 + 0x10) = afStack_120[0];
                  *(int *)(pcVar23 + 0x18) = iVar15;
                  uVar20 = 0;
                  goto LAB_0c40705c;
                }
              }
              else if (3 < iVar15 - uVar9) {
                if (uVar20 < uVar9) {
                  iVar11 = *(int *)(pcVar23 + 0x1c);
                  *(float *)(pcVar23 + 0x10) = afStack_120[0];
                  *(uint *)(pcVar23 + 0x1c) = uVar20;
                  *(int *)(pcVar23 + 0x20) = iVar11;
                  *(int *)(pcVar23 + 0x18) = iVar15;
                  if (iVar11 != 0) {
                    fVar34 = ((float)(uVar20 - iVar11) * 1000.0) / (float)(byte)pcVar23[2];
                    bVar5 = false;
                    uVar20 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
                    goto LAB_0c40705c;
                  }
                }
                else {
                  fVar34 = *(float *)(pcVar23 + 0x10);
                  if (afStack_120[0] != fVar34 &&
                      afStack_120[0] < fVar34 == (NAN(afStack_120[0]) || NAN(fVar34))) {
                    *(float *)(pcVar23 + 0x10) = afStack_120[0];
                  }
                  if (afStack_120[0] != fVar34 &&
                      afStack_120[0] < fVar34 == (NAN(afStack_120[0]) || NAN(fVar34))) {
                    *(int *)(pcVar23 + 0x18) = iVar15;
                  }
                }
              }
            }
          }
          goto LAB_0c406f64;
        }
        if (((cVar2 != '\x01') || (afStack_120[1] < afStack_120[0])) ||
           ((afStack_120[2] < afStack_120[0] || (afStack_120[3] < afStack_120[0]))))
        goto LAB_0c406f64;
        pcVar23[8] = '\x02';
        bVar5 = true;
        if (*(int *)(pcVar23 + 0x24) == 0) {
          *(float *)(pcVar23 + 0x14) = afStack_120[0];
          *(int *)(pcVar23 + 0x24) = iVar15;
          uVar20 = 0;
          goto LAB_0c40705c;
        }
        if ((0xc < (uint)(iVar15 - *(int *)(pcVar23 + 0x24))) && (uVar20 != 0)) {
          if (3 < iVar15 - uVar20) {
            *(float *)(pcVar23 + 0x14) = afStack_120[0];
            *(int *)(pcVar23 + 0x24) = iVar15;
            goto LAB_0c406f96;
          }
          goto LAB_0c406f64;
        }
        if (-1 < (int)((uint)(afStack_120[0] < *(float *)(pcVar23 + 0x14)) << 0x1f))
        goto LAB_0c406f64;
        *(float *)(pcVar23 + 0x14) = afStack_120[0];
        *(int *)(pcVar23 + 0x24) = iVar15;
LAB_0c406f96:
        bVar5 = true;
        uVar20 = 0;
      }
LAB_0c40705c:
      if (((*(int *)(pcVar23 + 0x18) != 0) && (*(int *)(pcVar23 + 0x24) != 0)) &&
         ((0x3e < (uint)(iVar15 - *(int *)(pcVar23 + 0x18)) &&
          (0x3e < (uint)(iVar15 - *(int *)(pcVar23 + 0x24)))))) {
        pcVar23[0x1c] = '\0';
        pcVar23[0x1d] = '\0';
        pcVar23[0x1e] = '\0';
        pcVar23[0x1f] = '\0';
        pcVar23[0x20] = '\0';
        pcVar23[0x21] = '\0';
        pcVar23[0x22] = '\0';
        pcVar23[0x23] = '\0';
        pcVar23[0x18] = '\0';
        pcVar23[0x19] = '\0';
        pcVar23[0x1a] = '\0';
        pcVar23[0x1b] = '\0';
        pcVar23[0x24] = '\0';
        pcVar23[0x25] = '\0';
        pcVar23[0x26] = '\0';
        pcVar23[0x27] = '\0';
        pcVar23[0x10] = '\0';
        pcVar23[0x11] = '\0';
        pcVar23[0x12] = '\0';
        pcVar23[0x13] = '\0';
        pcVar23[0x14] = '\0';
        pcVar23[0x15] = '\0';
        pcVar23[0x16] = '\0';
        pcVar23[0x17] = '\0';
        pcVar23[8] = '\0';
      }
    }
    else {
      uVar20 = 0;
      bVar5 = true;
    }
    *(int *)(pcVar23 + 0xc) = *(int *)(pcVar23 + 0xc) + 1;
    if (!bVar5) {
      uVar4 = *(ushort *)(pcVar23 + 0x4e8);
      if (uVar4 < 0x4b0) {
        pcVar23[uVar4 + 0x38] = (char)(uVar20 / 10);
        *(ushort *)(pcVar23 + 0x4e8) = uVar4 + 1;
      }
      if (*(int *)(pcVar23 + 0x30) == 0 && *(int *)(pcVar23 + 0x34) == 0) {
        *(int *)(pcVar23 + 0x30) = iVar28;
        *(int *)(pcVar23 + 0x34) = iVar30;
      }
    }
    if ((uint)*(ushort *)(pcVar23 + 0x508) % 15000 == 0) {
      if (*(short *)(pcVar23 + 0x4e8) == 0) {
        uVar8 = *(undefined4 *)(pcVar23 + 0x510);
        uVar12 = *(undefined4 *)(pcVar23 + 0x514);
        pcVar16 = (char *)0x0;
      }
      else {
        uVar8 = *(undefined4 *)(pcVar23 + 0x30);
        uVar12 = *(undefined4 *)(pcVar23 + 0x34);
        pcVar16 = pcVar23 + 0x38;
      }
      FUN_0c461c20(pcVar23,1,uVar8,uVar12,*(short *)(pcVar23 + 0x4e8),pcVar16);
      pcVar23[0x30] = '\0';
      pcVar23[0x31] = '\0';
      pcVar23[0x32] = '\0';
      pcVar23[0x33] = '\0';
      pcVar23[0x34] = '\0';
      pcVar23[0x35] = '\0';
      pcVar23[0x36] = '\0';
      pcVar23[0x37] = '\0';
      pcVar23[0x4e8] = '\0';
      pcVar23[0x4e9] = '\0';
      pcVar23[0x508] = '\0';
      pcVar23[0x509] = '\0';
    }
    if (!bVar5) {
      cVar2 = *(char *)(iVar22 + 0xcf8);
      if (cVar2 < 0x3c) {
        *(char *)(iVar22 + 0xcf8) = cVar2 + '\x01';
        *(short *)(iVar22 + (cVar2 + 0x68c) * 2) = (short)uVar20;
      }
      bVar5 = *(int *)(iVar22 + 0xcf0) == 0;
      bVar6 = *(int *)(iVar22 + 0xcf4) == 0;
      if (bVar5 && bVar6) {
        *(int *)(iVar22 + 0xcf0) = iVar28;
      }
      if (bVar5 && bVar6) {
        *(int *)(iVar22 + 0xcf4) = iVar30;
      }
    }
  }
  if (cVar3 != '\x01') {
    return;
  }
  if ((uint)*(ushort *)(iVar22 + 0xcfa) % 0x2ee != 0) {
    return;
  }
  uVar32 = *(uint *)(iVar22 + 0xd10);
  uVar31 = *(uint *)(iVar22 + 0xd14);
  uVar9 = *(uint *)(iVar22 + 0xd08);
  uVar13 = *(uint *)(iVar22 + 0xd0c);
  uVar29 = *(uint *)(iVar22 + 0xcf4);
  uVar27 = *(uint *)(iVar22 + 0xcf0);
  uVar20 = (uint)*(byte *)(iVar22 + 0xcf8);
  if ((uVar32 != 0 || uVar9 != 0) || (uVar31 != 0 || uVar13 != 0)) {
    uVar17 = uVar31;
    uVar7 = uVar32;
    if (uVar31 <= uVar13 && (uint)(uVar9 <= uVar32) <= uVar31 - uVar13) {
      uVar17 = uVar13;
      uVar7 = uVar9;
    }
    uVar17 = uVar17 + (0xffb6c1ff < uVar7);
    if (uVar17 < uVar29 || uVar29 - uVar17 < (uint)(uVar7 + 4800000 <= uVar27)) {
      uVar8 = FUN_0c486a24(uVar9,uVar13,1000,0);
      uVar12 = FUN_0c486a24(uVar32,uVar31,1000,0);
      uVar10 = FUN_0c486a24(uVar27,uVar29,1000,0);
      city_list_create(4,0x2c75e665,0x2c75e640,0x45,0x2c75e665,uVar10,uVar12,uVar8);
      FUN_0c40a486(iVar22);
    }
  }
  if (*(int *)(iVar22 + 0x30) == 0 && *(int *)(iVar22 + 0x34) == 0) {
    if (uVar20 == 0) goto LAB_0c4074da;
    uVar8 = FUN_0c486a24(uVar27,uVar29,1000,0);
    city_list_create(2,0x2c75e665,0x2c75e66a,0x49,0x2c75e665,uVar8);
    *(uint *)(iVar22 + 0x30) = uVar27;
    *(uint *)(iVar22 + 0x34) = uVar29;
  }
  if (0x707 < *(ushort *)(iVar22 + 0x740)) {
    uVar8 = FUN_0c486a24(*(undefined4 *)(iVar22 + 0x30),*(undefined4 *)(iVar22 + 0x34),1000,0);
    city_list_create(4,0x2c75e665,0x2c75e681,0x45,0x2c75e665,uVar8);
    uVar9 = *(uint *)(iVar22 + 0x30);
    *(uint *)(iVar22 + 0x30) = uVar9 + 1800000;
    *(uint *)(iVar22 + 0x34) = *(int *)(iVar22 + 0x34) + (uint)(0xffe488bf < uVar9);
    *(short *)(iVar22 + 0x740) = *(short *)(iVar22 + 0x740) + -0x3c;
    FUN_0c474dc0(iVar22 + 0x38,iVar22 + 0x74);
  }
  if (*(int *)(iVar22 + 0xd0c) == 0 && *(int *)(iVar22 + 0xd08) == 0) {
    uVar8 = FUN_0c486a24(uVar27,uVar29,1000,0);
    city_list_create(4,0x2c75e665,0x2c75e6a2,0x45,0x2c75e665,uVar8);
    *(uint *)(iVar22 + 0xd08) = uVar27;
    *(uint *)(iVar22 + 0xd0c) = uVar29;
  }
  else {
    iVar28 = uVar27 - *(int *)(iVar22 + 0xd08);
    *(uint *)(iVar22 + 0xd08) = uVar27;
    *(uint *)(iVar22 + 0xd0c) = uVar29;
    if (60000 < iVar28) {
      for (uVar9 = iVar28 / 30000; 1 < (uVar9 & 0xffff); uVar9 = (uVar9 & 0xffff) - 1) {
        iVar28 = FUN_0c44a4a8(iVar22,0);
        if ((iVar28 != 0) && (iVar28 != 5)) goto LAB_0c4074da;
        if (0x706 < *(ushort *)(iVar22 + 0x740)) break;
      }
    }
  }
  puVar25 = (ushort *)(iVar22 + 0xd16);
  func_0x0c4349c0(afStack_120,0,0xf0);
  pfVar14 = afStack_120;
  puVar18 = puVar25;
  for (iVar28 = 0; iVar28 < (int)uVar20; iVar28 = iVar28 + 1) {
    puVar18 = puVar18 + 1;
    *pfVar14 = (float)*puVar18;
    pfVar14 = pfVar14 + 1;
  }
  fVar34 = (float)FUN_0c40a5a0(afStack_120,uVar20,0);
  sVar19 = *(short *)(iVar22 + 0x1598) + 1;
  *(short *)(iVar22 + 0x1598) = sVar19;
  if (10 < uVar20) {
    if (fVar34 != 300.0 && fVar34 < 300.0 == NAN(fVar34)) {
      sVar19 = *(short *)(iVar22 + 0x159a) + 1;
    }
    if (fVar34 != 300.0 && fVar34 < 300.0 == NAN(fVar34)) {
      *(short *)(iVar22 + 0x159a) = sVar19;
    }
  }
  iVar28 = 0;
  puVar18 = puVar25;
  while (*(int *)(*(int *)(iVar22 + 0x1574) + 4) < 0x32) {
    if ((int)uVar20 <= iVar28) goto LAB_0c4074ce;
    puVar18 = puVar18 + 1;
    if ((ushort)(*puVar18 - 0x15e) < 0x673) {
      analysis_forcast_off_ui_data((float)*puVar18 / 1000.0);
    }
    iVar28 = iVar28 + 1;
  }
  uVar9 = 0;
  puVar18 = puVar25 + uVar20;
  while (uVar20 = uVar9, puVar25 != puVar18) {
    fVar34 = (float)draw_focusv2_navigation_detail_page();
    puVar25 = puVar25 + 1;
    uVar4 = *puVar25;
    fVar35 = (float)uVar4 / 1000.0 - fVar34;
    if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
      fVar35 = -fVar35;
    }
    if ((fVar35 / fVar34 < 0.3 != NAN(fVar35 / fVar34)) && ((ushort)(uVar4 - 0x15e) < 0x673)) {
      *(ushort *)(iVar22 + 0xd18 + uVar9 * 2) = uVar4;
      uVar9 = uVar9 + 1;
      analysis_forcast_off_ui_data((float)uVar4 / 1000.0);
    }
  }
LAB_0c4074ce:
  FUN_0c44a4a8(iVar22,iVar22 + 0xd18,uVar20 & 0xff);
LAB_0c4074da:
  *(undefined1 *)(iVar22 + 0xcf8) = 0;
  *(undefined2 *)(iVar22 + 0xcfa) = 0;
  *(undefined4 *)(iVar22 + 0xcf0) = 0;
  *(undefined4 *)(iVar22 + 0xcf4) = 0;
  return;
}


