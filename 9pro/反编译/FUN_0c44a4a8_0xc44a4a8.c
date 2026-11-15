//  @ 0xc44a4a8  (thumb)

undefined4 FUN_0c44a4a8(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  ushort uVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  float *pfVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  undefined8 *puVar16;
  float *pfVar17;
  int iVar18;
  undefined4 uVar19;
  float *pfVar20;
  undefined4 uVar21;
  uint uVar22;
  undefined4 uVar23;
  char cVar24;
  int iVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined8 *puVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  float fVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  float afStack_124 [4];
  undefined4 uStack_114;
  float fStack_110;
  float fStack_10c;
  undefined4 uStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  undefined4 uStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uVar3 = *(ushort *)(param_1 + 0xd02);
  uVar9 = uVar3 + 1;
  *(ushort *)(param_1 + 0xd02) = uVar9;
  *(char *)(param_1 + (uint)uVar9 % 10 + 0x1560) = (char)param_3;
  *(short *)(param_1 + 0xd00) = *(short *)(param_1 + 0xd00) + (short)param_3;
  if (uVar3 < 8) {
    if (param_3 != 0) {
      func_0x0c40a538();
    }
    return 5;
  }
  if (param_3 != 0) {
    func_0x0c40a538();
  }
  bVar2 = *(byte *)(param_1 + ((int)(*(ushort *)(param_1 + 0xd02) - 9) % 10 & 0xffU) + 0x1560);
  pfVar17 = (float *)(param_1 + 0xd90);
  *(ushort *)(param_1 + 0xd00) = *(short *)(param_1 + 0xd00) - (ushort)bVar2;
  piVar14 = *(int **)(param_1 + 0x1570);
  if (*piVar14 == 0) goto LAB_0c44a55a;
  iVar10 = (uint)bVar2 + *(int *)(param_1 + 0xcfc);
  iVar10 = iVar10 - piVar14[2] * (iVar10 / piVar14[2]);
  *(int *)(param_1 + 0xcfc) = iVar10;
  iVar7 = piVar14[1];
  if (iVar7 == piVar14[2]) {
    iVar5 = piVar14[3];
    if (iVar10 < iVar5) {
      iVar7 = iVar5 - iVar10;
      goto LAB_0c44a54c;
    }
    if (iVar5 < iVar10) {
      func_0x0c18788a(pfVar17,*piVar14 + iVar10 * 4,(iVar7 - iVar10) * 4);
      iVar7 = piVar14[3];
      if (iVar7 < 1) goto LAB_0c44a55a;
      iVar10 = *piVar14;
      pfVar4 = pfVar17 + (piVar14[2] - *(int *)(param_1 + 0xcfc));
      goto LAB_0c44a556;
    }
  }
  else {
    iVar7 = iVar7 - iVar10;
LAB_0c44a54c:
    iVar10 = *piVar14 + iVar10 * 4;
    pfVar4 = pfVar17;
LAB_0c44a556:
    func_0x0c18788a(pfVar4,iVar10,iVar7 << 2);
  }
LAB_0c44a55a:
  uVar3 = *(ushort *)(param_1 + 0xd00);
  uVar15 = (uint)uVar3;
  if (uVar15 < 100) {
    uVar3 = *(ushort *)(param_1 + 0x740);
    *(ushort *)(param_1 + 0x740) = uVar3 + 1;
    *(undefined1 *)((uint)uVar3 + param_1 + 0x38) = 1;
    return 0;
  }
  func_0x0c4349c0(&uStack_114,0,0x3c);
  fVar29 = (float)func_0x0c40a578(pfVar17,uVar15);
  afStack_124[1] = 60.0 / fVar29;
  afStack_124[0] = fVar29;
  fVar30 = (float)func_0x0c40a5a0(pfVar17,uVar15,1);
  afStack_124[2] = fVar30;
  afStack_124[3] = (float)func_0x0c40a578(pfVar17,uVar15);
  afStack_124[3] = fVar30 / afStack_124[3];
  uVar22 = uVar15 - 1;
  pfVar4 = (float *)func_0x0c18b3d0(uVar22 * 4);
  if (pfVar4 == (float *)0x0) {
    return 2;
  }
  uVar11 = 0;
  do {
    uVar12 = uVar11 + 1;
    pfVar8 = pfVar4 + uVar11;
    pfVar20 = pfVar17 + uVar11;
    uVar11 = uVar12 & 0xffff;
    *pfVar8 = pfVar17[uVar12] - *pfVar20;
  } while ((int)uVar11 < (int)uVar22);
  fVar30 = 0.0;
  uVar11 = 0;
  pfVar8 = pfVar4;
  do {
    fVar32 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    uVar11 = uVar11 + 1 & 0xffff;
    fVar30 = fVar30 + fVar32 * fVar32;
  } while (uVar11 < (uVar22 & 0xffff));
  uStack_114 = func_0x0c487eb0(fVar30 / (float)(longlong)(int)uVar22);
  uVar9 = 0;
  iVar7 = 0;
  pfVar8 = pfVar4;
  do {
    fVar30 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
      if ((int)((uint)(fVar30 < -0.05) << 0x1f) < 0) goto LAB_0c44b12e;
    }
    else if (fVar30 != 0.05 && fVar30 < 0.05 == NAN(fVar30)) {
LAB_0c44b12e:
      uVar9 = uVar9 + 1;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < (int)uVar22);
  fStack_110 = ((float)uVar9 / (float)uVar15) * 100.0;
  iVar25 = uVar15 << 2;
  iVar5 = func_0x0c18b3d0(iVar25);
  iVar13 = 0;
  pfVar8 = pfVar17;
  iVar10 = iVar13;
  pfVar20 = pfVar17;
  do {
    do {
      if (*pfVar20 == *pfVar8) {
        iVar7 = *(int *)(iVar5 + iVar10 * 4);
      }
      iVar13 = iVar13 + 1;
      if (*pfVar20 == *pfVar8) {
        iVar7 = iVar7 + 1;
        *(int *)(iVar5 + iVar10 * 4) = iVar7;
      }
      pfVar8 = pfVar8 + 1;
    } while (iVar13 < (int)uVar15);
    iVar13 = iVar10 + 1;
    pfVar8 = pfVar20 + 1;
    iVar10 = iVar13;
    pfVar20 = pfVar8;
  } while (iVar13 < (int)uVar15);
  iVar10 = 0;
  iVar7 = 0;
  do {
    if (*(int *)(iVar5 + iVar7 * 4) < *(int *)(iVar5 + iVar10 * 4)) {
      iVar7 = iVar10;
    }
    iVar10 = iVar10 + 1;
  } while (iVar10 < (int)uVar15);
  func_0x0c17fdac();
  fStack_10c = pfVar17[iVar7];
  uStack_108 = func_0x0c40a5a0(pfVar4,uVar22,1);
  fStack_104 = 0.0;
  iVar7 = 0;
  pfVar8 = pfVar17;
  do {
    fVar30 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    fVar30 = fVar30 - fVar29;
    if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
      fVar30 = -fVar30;
    }
    iVar7 = iVar7 + 1;
    fStack_104 = fStack_104 + fVar30;
  } while (iVar7 < (int)uVar15);
  fStack_104 = fStack_104 / (float)uVar3;
  fVar29 = *pfVar17;
  pfVar20 = (float *)(param_1 + 0xd94);
  iVar7 = 1;
  pfVar8 = pfVar20;
  fStack_100 = fVar29;
  do {
    fVar30 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    iVar7 = iVar7 + 1;
    bVar1 = fVar30 < fStack_100 == (NAN(fVar30) || NAN(fStack_100));
    fStack_100 = (float)((uint)(fVar30 != fStack_100 && bVar1) * (int)fVar30 +
                        (uint)(fVar30 == fStack_100 || !bVar1) * (int)fStack_100);
  } while (iVar7 < (int)uVar15);
  iVar7 = 1;
  pfVar8 = pfVar20;
  do {
    fVar30 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    iVar7 = iVar7 + 1;
    if ((int)((uint)(fVar30 < fVar29) << 0x1f) < 0) {
      fVar29 = fVar30;
    }
  } while (iVar7 < (int)uVar15);
  fStack_100 = fStack_100 - fVar29;
  iVar7 = func_0x0c18b3d0(iVar25);
  if (iVar7 == 0) {
    return 2;
  }
  func_0x0c18788a(iVar7,pfVar17,iVar25);
  func_0x0c3f11b8(iVar7,uVar22);
  fVar29 = (float)func_0x0c40a5e8(0x3dcccccd,iVar7,uVar15);
  fStack_fc = fVar29;
  fVar30 = (float)func_0x0c40a5e8(0x3e800000,iVar7,uVar15);
  fStack_f8 = fVar30;
  uStack_f4 = func_0x0c40a5e8(0x3f000000,iVar7,uVar15);
  fVar32 = (float)func_0x0c40a5e8(0x3f400000,iVar7,uVar15);
  fStack_f0 = fVar32;
  fStack_ec = (float)func_0x0c40a5e8(0x3f666666,iVar7,uVar15);
  fStack_e8 = fStack_ec - fVar29;
  fStack_e4 = fVar32 - fVar30;
  fVar29 = (float)func_0x0c40a5e8(0x3f79999a,iVar7,uVar15);
  fStack_e0 = (float)func_0x0c40a5e8(0x3ccccccd,iVar7,uVar15);
  fStack_e0 = fVar29 - fStack_e0;
  fVar29 = (float)func_0x0c40a5a0(pfVar17,uVar15,0);
  iVar13 = 0;
  iVar5 = 0;
  fVar29 = fVar29 * 0.2;
  iVar10 = 0;
  iVar25 = uVar15 - 2;
  while (iVar10 < iVar25) {
    iVar10 = iVar10 + 1;
    pfVar17 = pfVar20;
    for (iVar18 = iVar10; iVar18 < iVar25; iVar18 = iVar18 + 1) {
      if ((-1 < (int)((uint)(fVar29 < ABS(pfVar20[-1] - *pfVar17)) << 0x1f)) &&
         (-1 < (int)((uint)(fVar29 < ABS(*pfVar20 - pfVar17[1])) << 0x1f))) {
        fVar30 = ABS(pfVar20[1] - pfVar17[2]);
        iVar13 = iVar13 + 1;
        if (fVar29 != fVar30 && fVar29 < fVar30 == (NAN(fVar29) || NAN(fVar30))) {
          iVar5 = iVar5 + 1;
        }
      }
      pfVar17 = pfVar17 + 1;
    }
    pfVar20 = pfVar20 + 1;
  }
  fVar30 = (float)(longlong)iVar25 * (float)(longlong)iVar25;
  fVar29 = (float)(longlong)iVar5 / fVar30;
  if (fVar29 == 0.0) {
    uStack_dc = 0;
  }
  else {
    uVar6 = func_0x0c486028(((float)(longlong)iVar13 / fVar30) / fVar29);
    uVar31 = func_0x0c48f1e8(uVar6);
    uStack_dc = func_0x0c4866c8((int)uVar31,(int)((ulonglong)uVar31 >> 0x20));
  }
  func_0x0c17fdac(pfVar4);
  func_0x0c17fdac(iVar7);
  uVar3 = *(ushort *)(param_1 + 0x740);
  *(ushort *)(param_1 + 0x740) = uVar3 + 1;
  func_0x0c4349c0(&uStack_d8,0,0x98);
  cVar24 = '\x13';
  puVar16 = &uStack_d8;
  pfVar17 = afStack_124;
  do {
    uVar31 = func_0x0c486028(*pfVar17);
    cVar24 = cVar24 + -1;
    *puVar16 = uVar31;
    puVar16 = puVar16 + 1;
    pfVar17 = pfVar17 + 1;
  } while (cVar24 != '\0');
  cVar24 = '\x12';
  uVar6 = (undefined4)uStack_d8;
  uVar19 = uStack_d8._4_4_;
  uVar26 = (undefined4)uStack_d8;
  uVar27 = uStack_d8._4_4_;
  uStack_1d0._0_4_ = &uStack_d0;
  do {
    uVar21 = *(undefined4 *)uStack_1d0;
    uVar23 = ((undefined4 *)uStack_1d0)[1];
    iVar7 = func_0x0c4865f8(uVar21,uVar23,uVar26,uVar27);
    if (iVar7 != 0) {
      uVar26 = uVar21;
      uVar27 = uVar23;
    }
    iVar7 = func_0x0c4865bc(uVar21,uVar23,uVar6,uVar19);
    if (iVar7 != 0) {
      uVar6 = uVar21;
      uVar19 = uVar23;
    }
    cVar24 = cVar24 + -1;
    uStack_1d0._0_4_ = (undefined4 *)uStack_1d0 + 2;
  } while (cVar24 != '\0');
  cVar24 = '\x13';
  puVar16 = &uStack_d8;
  do {
    uVar31 = func_0x0c485d68(*(undefined4 *)puVar16,*(undefined4 *)((int)puVar16 + 4),uVar6,uVar19);
    uVar43 = func_0x0c485d68(uVar26,uVar27,uVar6,uVar19);
    uVar31 = func_0x0c48632c((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),(int)uVar43,
                             (int)((ulonglong)uVar43 >> 0x20));
    *puVar16 = uVar31;
    cVar24 = cVar24 + -1;
    puVar16 = puVar16 + 1;
  } while (cVar24 != '\0');
  iVar7 = func_0x0c4865e4(uStack_50,uStack_4c,0x20000000,0x3f72051f);
  if (iVar7 == 0) {
    iVar7 = func_0x0c4865e4(uStack_70,uStack_6c,0x40000000,0x3f8224b4);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4865e4(uStack_b8,uStack_b4,0,0x3f310409);
      if (iVar7 == 0) {
        uStack_1d0 = 0xbfc072e0e0000000;
      }
      else {
        uStack_1d0 = 0x3fd817ee40000000;
      }
      goto LAB_0c44aa0e;
    }
    iVar7 = func_0x0c4865e4(uStack_b8,uStack_b4,0x40000000,0x3f22244f);
    if (iVar7 == 0) {
      uStack_1d0 = 0xbfcbd47f80000000;
    }
    else {
      uStack_1d0 = 0xbfa772fae0000000;
    }
    iVar7 = func_0x0c4865e4(uStack_50,uStack_4c,0x80000000,0x3f7205aa);
    if (iVar7 != 0) goto LAB_0c44aa26;
  }
  else {
    iVar7 = func_0x0c4865e4(uStack_50,uStack_4c,0xc0000000,0x3f76ae9c);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4865e4(uStack_c0,uStack_bc,0x80000000,0x3f389a17);
      if (iVar7 == 0) {
        uStack_1d0 = 0x3f7bcaa4e0000000;
      }
      else {
        uStack_1d0 = 0x3fb409bda0000000;
      }
    }
    else {
      iVar7 = func_0x0c4865e4(uStack_b0,uStack_ac,0,0x3feff6ee);
      if (iVar7 == 0) {
        uStack_1d0 = 0x3fa03835a0000000;
      }
      else {
        uStack_1d0 = 0x3fc3d90760000000;
      }
    }
LAB_0c44aa0e:
    iVar7 = func_0x0c4865e4(uStack_50,uStack_4c,0x80000000,0x3f7205aa);
    if (iVar7 != 0) {
LAB_0c44aa26:
      uVar19 = uStack_44;
      uVar6 = uStack_48;
      iVar7 = func_0x0c4865e4(uStack_48,uStack_44,0xc0000000,0x3fa27d0d);
      if (iVar7 == 0) {
        iVar7 = func_0x0c4865e4(uStack_d0,uStack_cc,0,0x3fe55f90);
        if (iVar7 == 0) {
          uVar31 = 0x3fbfe2d6c0000000;
        }
        else {
          uVar31 = 0x3f9f4e1e40000000;
        }
      }
      else {
        iVar7 = func_0x0c4865e4(uVar6,uVar19,0x40000000,0x3fa54546);
        if (iVar7 == 0) {
          uVar31 = 0x3fbbc43360000000;
        }
        else {
          uVar31 = 0x3fcf53e660000000;
        }
      }
      goto LAB_0c44aa56;
    }
    iVar7 = func_0x0c4865e4(uStack_70,uStack_6c,0x40000000,0x3f8224b4);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4865e4(uStack_c8,uStack_c4,0x80000000,0x3f23c426);
      if (iVar7 == 0) {
        uVar31 = 0xbfd4c3e120000000;
      }
      else {
        uVar31 = 0x3fd1bc8020000000;
      }
      goto LAB_0c44aa56;
    }
  }
  iVar7 = func_0x0c4865e4(uStack_b8,uStack_b4,0xa0000000,0x3f1ccc7b);
  if (iVar7 == 0) {
    uVar31 = 0xbfcb150180000000;
  }
  else {
    uVar31 = 0xbf9f121a20000000;
  }
LAB_0c44aa56:
  iVar7 = func_0x0c4865e4(uStack_c8,uStack_c4,0x40000000,0x3f312897);
  if (iVar7 == 0) {
    iVar7 = func_0x0c4865e4(uStack_88,uStack_84,0x60000000,0x3f8029f1);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4865e4(uStack_c0,uStack_bc,0xe0000000,0x3f4649fb);
      if (iVar7 == 0) {
        uVar43 = 0x3fc3d41260000000;
      }
      else {
        uVar43 = 0xbfa2f1c5e0000000;
      }
    }
    else {
      iVar7 = func_0x0c4865e4(uStack_b0,uStack_ac,0,0x3fd49df7);
      if (iVar7 == 0) {
        uVar43 = 0x3fb2727c60000000;
      }
      else {
        uVar43 = 0xbfaa75e1e0000000;
      }
    }
  }
  else {
    iVar7 = func_0x0c4865e4(uStack_80,uStack_7c,0x60000000,0x3f82104e);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4865e4(uStack_b8,uStack_b4,0,0x3f4da111);
      if (iVar7 == 0) {
        uVar43 = 0x3fd4193a80000000;
      }
      else {
        uVar43 = 0x3fb032fc20000000;
      }
    }
    else {
      iVar7 = func_0x0c4865e4(uStack_50,uStack_4c,0,0x3f76b264);
      if (iVar7 == 0) {
        uVar43 = 0x3f84293ea0000000;
      }
      else {
        uVar43 = 0x3fae392980000000;
      }
    }
  }
  iVar7 = func_0x0c4865e4(uStack_c0,uStack_bc,0,0x3f3e6235);
  if (iVar7 == 0) {
    iVar7 = func_0x0c4865e4(uStack_a8,uStack_a4,0xc0000000,0x3f879023);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4865e4(uStack_88,uStack_84,0x40000000,0x3f8440f0);
      if (iVar7 == 0) {
        uVar33 = 0xbf92466e40000000;
      }
      else {
        uVar33 = 0xbfb8107ea0000000;
      }
    }
    else {
      iVar7 = func_0x0c4865e4(uStack_b0,uStack_ac,0,0x3fdbdd46);
      if (iVar7 == 0) {
        uVar33 = 0x3fc52d1cc0000000;
      }
      else {
        uVar33 = 0x3f7b3001a0000000;
      }
    }
  }
  else {
    iVar7 = func_0x0c4865e4(uStack_b8,uStack_b4,0xc0000000,0x3f50ea64);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4865e4(uStack_48,uStack_44,0xa0000000,0x3f9ad590);
      if (iVar7 == 0) {
        uVar33 = 0x3fa300ad80000000;
      }
      else {
        uVar33 = 0x3fc0e3d300000000;
      }
    }
    else {
      iVar7 = func_0x0c4865e4(uStack_b0,uStack_ac,0xa0000000,0x3feef89d);
      if (iVar7 == 0) {
        uVar33 = 0xbfc8e89480000000;
      }
      else {
        uVar33 = 0x3f9d780840000000;
      }
    }
  }
  uVar6 = (undefined4)((ulonglong)uStack_90 >> 0x20);
  uVar19 = (undefined4)uStack_90;
  iVar7 = func_0x0c4865e4(uVar19,uVar6,0x80000000,0x3f8b6948);
  if (iVar7 == 0) {
    iVar7 = func_0x0c4865e4(uStack_60,uStack_5c,0x60000000,0x3f6c3351);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4865e4(uStack_c0,uStack_bc,0xe0000000,0x3f396183);
      if (iVar7 == 0) {
        uVar34 = 0xbf8ad70040000000;
      }
      else {
        uVar34 = 0x3f9bb3a9a0000000;
      }
    }
    else {
      iVar7 = func_0x0c4865e4(uStack_98,uStack_94,0xc0000000,0x3f13835b);
      if (iVar7 == 0) {
        uVar34 = 0x3fab46ede0000000;
      }
      else {
        uVar34 = 0xbfa73ac400000000;
      }
    }
  }
  else {
    iVar7 = func_0x0c4865e4(uStack_58,uStack_54,0,0x3f2d1f17);
    if (iVar7 == 0) {
      uVar34 = 0x3fc9940e40000000;
    }
    else {
      uVar34 = 0x3fe3db9b60000000;
    }
  }
  iVar7 = func_0x0c4865e4(uStack_c0,uStack_bc,0xe0000000,0x3f2fdea7);
  if (iVar7 == 0) {
    iVar7 = func_0x0c4865e4(uStack_50,uStack_4c,0x40000000,0x3f753c0b);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4865e4(uStack_c0,uStack_bc,0,0x3f22c6dc);
      if (iVar7 == 0) {
        uVar35 = 0x3fd7aabca0000000;
      }
      else {
        uVar35 = 0x3fc4881c00000000;
      }
    }
    else {
      iVar7 = func_0x0c4865e4(uVar19,uVar6,0x80000000,0x3f7f1d12);
      if (iVar7 == 0) {
        uVar35 = 0x3fa698f520000000;
      }
      else {
        uVar35 = 0xbfba4126a0000000;
      }
    }
  }
  else {
    iVar7 = func_0x0c4865e4(uStack_b8,uStack_b4,0x80000000,0x3f4572f3);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4865e4(uStack_60,uStack_5c,0xa0000000,0x3f54b4d0);
      if (iVar7 == 0) {
        uVar35 = 0x3fb00af780000000;
      }
      else {
        uVar35 = 0xbfc34c0360000000;
      }
    }
    else {
      iVar7 = func_0x0c4865e4(uStack_c8,uStack_c4,0x20000000,0x3f30232c);
      if (iVar7 == 0) {
        uVar35 = 0x3fc85283c0000000;
      }
      else {
        uVar35 = 0xbf981a6800000000;
      }
    }
  }
  iVar7 = func_0x0c4865e4(uStack_c0,uStack_bc,0,0x3f317bba);
  if (iVar7 == 0) {
    iVar7 = func_0x0c4865e4(uVar19,uVar6,0x80000000,0x3f7c2fcb);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4865e4(uStack_70,uStack_6c,0x80000000,0x3f85a307);
      if (iVar7 == 0) {
        uVar36 = 0x3fde0ceae0000000;
      }
      else {
        uVar36 = 0x3fc2ebd6c0000000;
      }
    }
    else {
      iVar7 = func_0x0c4865e4(uStack_b8,uStack_b4,0xc0000000,0x3f4c784e);
      if (iVar7 == 0) {
        uVar36 = 0xbfbea6dac0000000;
      }
      else {
        uVar36 = 0x3fac7cfdc0000000;
      }
    }
  }
  else {
    iVar7 = func_0x0c4865e4(uStack_b8,uStack_b4,0x40000000,0x3f32b540);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4865e4(uStack_88,uStack_84,0xa0000000,0x3f834a34);
      if (iVar7 == 0) {
        uVar36 = 0xbf8602bf80000000;
      }
      else {
        uVar36 = 0xbfcc464460000000;
      }
    }
    else {
      iVar7 = func_0x0c4865e4(uStack_58,uStack_54,0x20000000,0x3f2398bb);
      if (iVar7 == 0) {
        uVar36 = 0x3fc21c95e0000000;
      }
      else {
        uVar36 = 0xbf9e80a7e0000000;
      }
    }
  }
  iVar7 = func_0x0c4865e4(uStack_b8,uStack_b4,0x60000000,0x3f509210);
  if (iVar7 == 0) {
    iVar7 = func_0x0c4865e4(uStack_c8,uStack_c4,0x80000000,0x3f32f532);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4865e4(uStack_80,uStack_7c,0x80000000,0x3f9122dd);
      if (iVar7 == 0) {
        uVar37 = 0x3f7dd97f40000000;
      }
      else {
        uVar37 = 0x3fccdfdf20000000;
      }
    }
    else {
      iVar7 = func_0x0c4865e4(uVar19,uVar6,0x60000000,0x3f736e3f);
      if (iVar7 == 0) {
        uVar37 = 0x3fda30e240000000;
      }
      else {
        uVar37 = 0xbfb6354600000000;
      }
    }
  }
  else {
    iVar7 = func_0x0c4865e4(uStack_60,uStack_5c,0x80000000,0x3f65ca13);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4865e4(uStack_88,uStack_84,0x80000000,0x3f8ad134);
      if (iVar7 == 0) {
        uVar37 = 0x3fca5378c0000000;
      }
      else {
        uVar37 = 0x3fd5f08ec0000000;
      }
    }
    else {
      iVar7 = func_0x0c4865e4(uStack_58,uStack_54,0xc0000000,0x3f357f82);
      if (iVar7 == 0) {
        uVar37 = 0x3fda9a3fa0000000;
      }
      else {
        uVar37 = 0x3f7ca83dc0000000;
      }
    }
  }
  iVar7 = func_0x0c4865e4(uStack_48,uStack_44,0x60000000,0x3fa0263c);
  if (iVar7 == 0) {
    iVar7 = func_0x0c4865e4(uStack_c0,uStack_bc,0xc0000000,0x3f326733);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4865e4(uStack_48,uStack_44,0x40000000,0x3f9dddc1);
      if (iVar7 == 0) {
        uVar38 = 0x3fbb58eda0000000;
      }
      else {
        uVar38 = 0x3f982e7be0000000;
      }
    }
    else {
      iVar7 = func_0x0c4865e4(uStack_b8,uStack_b4,0xe0000000,0x3f4e4964);
      if (iVar7 == 0) {
        uVar38 = 0xbfa38d66c0000000;
      }
      else {
        uVar38 = 0x3fac5b5300000000;
      }
    }
  }
  else {
    iVar7 = func_0x0c4865e4(uVar19,uVar6,0x40000000,0x3f7eb815);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4865e4(uStack_d0,uStack_cc,0x60000000,0x3feed93d);
      if (iVar7 == 0) {
        uVar38 = 0x3f82fffbc0000000;
      }
      else {
        uVar38 = 0xbfbe958280000000;
      }
    }
    else {
      iVar7 = func_0x0c4865e4(uStack_b8,uStack_b4,0xc0000000,0x3f4e6c36);
      if (iVar7 == 0) {
        uVar38 = 0xbfc3b0daa0000000;
      }
      else {
        uVar38 = 0xbfb0f80ba0000000;
      }
    }
  }
  iVar7 = func_0x0c4865e4(uStack_60,uStack_5c,0xa0000000,0x3f45391c);
  if (iVar7 == 0) {
    iVar7 = func_0x0c4865e4(uStack_58,uStack_54,0,0x3f3c32fd);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4865e4(uStack_b0,uStack_ac,0x40000000,0x3fc59b49);
      if (iVar7 == 0) {
        uVar39 = 0x3fa8cbcc20000000;
      }
      else {
        uVar39 = 0x3fdb8b8320000000;
      }
    }
    else {
      iVar7 = func_0x0c4865e4(uStack_48,uStack_44,0,0x3f910708);
      if (iVar7 == 0) {
        uVar39 = 0xbfc0a624a0000000;
      }
      else {
        uVar39 = 0x3fd4d08200000000;
      }
    }
  }
  else {
    iVar7 = func_0x0c4865e4(uStack_b8,uStack_b4,0x40000000,0x3f4a0291);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4865e4(uStack_48,uStack_44,0x80000000,0x3f8c15ce);
      if (iVar7 == 0) {
        uVar39 = 0x3fcaf35460000000;
      }
      else {
        uVar39 = 0xbfa5acdda0000000;
      }
    }
    else {
      iVar7 = func_0x0c4865e4(uStack_60,uStack_5c,0x40000000,0x3f6593ae);
      if (iVar7 == 0) {
        uVar39 = 0x3fb978d420000000;
      }
      else {
        uVar39 = 0xbf8cdf2620000000;
      }
    }
  }
  iVar7 = func_0x0c4865e4(uStack_c0,uStack_bc,0x80000000,0x3f300c2a);
  if (iVar7 == 0) {
    iVar7 = func_0x0c4865e4(uStack_60,uStack_5c,0xc0000000,0x3f687996);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4865e4(uStack_c0,uStack_bc,0x60000000,0x3f1dbaf6);
      if (iVar7 == 0) {
        uVar40 = 0xbfd5ccf4a0000000;
      }
      else {
        uVar40 = 0xbfc7354b60000000;
      }
    }
    else {
      iVar7 = func_0x0c4865e4(uStack_a0,uStack_9c,0xc0000000,0x3f4a733a);
      if (iVar7 == 0) {
        uVar40 = 0x3fb4521c60000000;
      }
      else {
        uVar40 = 0xbfc21cef00000000;
      }
    }
  }
  else {
    iVar7 = func_0x0c4865e4(uStack_b8,uStack_b4,0xc0000000,0x3f449c99);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4865e4(uStack_60,uStack_5c,0x40000000,0x3f54c07a);
      if (iVar7 == 0) {
        uVar40 = 0xbfa453d180000000;
      }
      else {
        uVar40 = 0x3fc7db3b80000000;
      }
    }
    else {
      iVar7 = func_0x0c4865e4(uStack_70,uStack_6c,0,0x3f88ced8);
      if (iVar7 == 0) {
        uVar40 = 0x3fa16247e0000000;
      }
      else {
        uVar40 = 0xbfb1ef2a80000000;
      }
    }
  }
  iVar7 = func_0x0c4865e4(uStack_b8,uStack_b4,0xa0000000,0x3f48f36f);
  if (iVar7 == 0) {
    iVar7 = func_0x0c4865e4(uStack_b8,uStack_b4,0x80000000,0x3f25f17f);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4865e4(uStack_88,uStack_84,0x60000000,0x3f81014c);
      if (iVar7 == 0) {
        uVar41 = 0xbfa8cdf1a0000000;
      }
      else {
        uVar41 = 0x3fd4123240000000;
      }
    }
    else {
      iVar7 = func_0x0c4865e4(uVar19,uVar6,0xc0000000,0x3f6eb0b7);
      if (iVar7 == 0) {
        uVar41 = 0xbfcaa5e560000000;
      }
      else {
        uVar41 = 0x3fa7a13b20000000;
      }
    }
  }
  else {
    iVar7 = func_0x0c4865e4(uStack_70,uStack_6c,0x40000000,0x3f895abe);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4865e4(uStack_a8,uStack_a4,0,0x3f865666);
      if (iVar7 == 0) {
        uVar41 = 0x3fac552c20000000;
      }
      else {
        uVar41 = 0xbfb1e486c0000000;
      }
    }
    else {
      iVar7 = func_0x0c4865e4(uStack_50,uStack_4c,0xc0000000,0x3f713dde);
      if (iVar7 == 0) {
        uVar41 = 0xbfce81cb60000000;
      }
      else {
        uVar41 = 0xbfba268460000000;
      }
    }
  }
  iVar7 = func_0x0c4865e4(uStack_c0,uStack_bc,0,0x3f2a92b4);
  if (iVar7 == 0) {
    iVar7 = func_0x0c4865e4(uStack_60,uStack_5c,0xe0000000,0x3f69e11b);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4865e4(uStack_b8,uStack_b4,0x40000000,0x3f4fd31e);
      if (iVar7 == 0) {
        uVar42 = 0xbfc06793e0000000;
      }
      else {
        uVar42 = 0xbfd1ba7420000000;
      }
    }
    else {
      iVar7 = func_0x0c4865e4(uStack_68,uStack_64,0x40000000,0x3f92dfc7);
      if (iVar7 == 0) {
        uVar42 = 0xbfb1fd67c0000000;
      }
      else {
        uVar42 = 0x3fc2952f80000000;
      }
    }
  }
  else {
    iVar7 = func_0x0c4865e4(uStack_b8,uStack_b4,0x80000000,0x3f41edb0);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4865e4(uStack_60,uStack_5c,0x40000000,0x3f4d3340);
      if (iVar7 == 0) {
        uVar42 = 0xbfc75d7c20000000;
      }
      else {
        uVar42 = 0x3fb85cf840000000;
      }
    }
    else {
      iVar7 = func_0x0c4865e4(uStack_a0,uStack_9c,0x40000000,0x3f55eaf8);
      if (iVar7 == 0) {
        uVar42 = 0xbf817bd6e0000000;
      }
      else {
        uVar42 = 0xbfca79a260000000;
      }
    }
  }
  iVar7 = func_0x0c4865e4(uStack_c0,uStack_bc,0,0x3f27795f);
  if (iVar7 == 0) {
    iVar7 = func_0x0c4865e4(uStack_50,uStack_4c,0x40000000,0x3f795859);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4865e4(uStack_a0,uStack_9c,0,0x3f4383f0);
      if (iVar7 == 0) {
        uVar26 = 0x80000000;
        uVar27 = 0x3fafb064;
      }
      else {
        uVar26 = 0xa0000000;
        uVar27 = 0xbfc55ee9;
      }
    }
    else {
      iVar7 = func_0x0c4865e4(uStack_c8,uStack_c4,0x60000000,0x3f4790a6);
      if (iVar7 == 0) {
        uVar26 = 0;
        uVar27 = 0x3fa5688e;
      }
      else {
        uVar26 = 0x40000000;
        uVar27 = 0x3fe50217;
      }
    }
  }
  else {
    iVar7 = func_0x0c4865e4(uStack_68,uStack_64,0,0x3f909879);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4865e4(uStack_a0,uStack_9c,0,0x3f26b126);
      if (iVar7 == 0) {
        uVar26 = 0x40000000;
        uVar27 = 0x3fc402d7;
      }
      else {
        uVar26 = 0x60000000;
        uVar27 = 0xbf91d6ec;
      }
    }
    else {
      iVar7 = func_0x0c4865e4(uStack_48,uStack_44,0xe0000000,0x3f9cd1ee);
      if (iVar7 == 0) {
        uVar26 = 0x60000000;
        uVar27 = 0xbfb49438;
      }
      else {
        uVar26 = 0xa0000000;
        uVar27 = 0x3fbc0883;
      }
    }
  }
  iVar7 = func_0x0c4865e4(uStack_b8,uStack_b4,0x80000000,0x3f436332);
  if (iVar7 == 0) {
    iVar7 = func_0x0c4865e4(uStack_60,uStack_5c,0,0x3f504519);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4865e4(uStack_58,uStack_54,0,0x3f36147d);
      if (iVar7 == 0) {
        uVar6 = 0xe0000000;
        uVar19 = 0xbfcf2289;
      }
      else {
        uVar6 = 0xe0000000;
        uVar19 = 0xbfac6ca1;
      }
    }
    else {
      iVar7 = func_0x0c4865e4(uStack_c0,uStack_bc,0,0x3f395b15);
      if (iVar7 == 0) {
        uVar6 = 0xa0000000;
        uVar19 = 0x3fbb3668;
      }
      else {
        uVar6 = 0;
        uVar19 = 0x3f6c8faf;
      }
    }
  }
  else {
    iVar7 = func_0x0c4865e4(uStack_88,uStack_84,0x80000000,0x3f8f63e1);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4865e4(uVar19,uVar6,0x40000000,0x3f80d85a);
      if (iVar7 == 0) {
        uVar6 = 0x20000000;
        uVar19 = 0xbf9dcc41;
      }
      else {
        uVar6 = 0xc0000000;
        uVar19 = 0x3fb211e7;
      }
    }
    else {
      iVar7 = func_0x0c4865e4(uStack_60,uStack_5c,0x80000000,0x3f634844);
      if (iVar7 == 0) {
        uVar6 = 0xc0000000;
        uVar19 = 0xbfd0630a;
      }
      else {
        uVar6 = 0xa0000000;
        uVar19 = 0xbfc18dd2;
      }
    }
  }
  uStack_1c8 = (undefined4)uVar31;
  uStack_1c4 = (undefined4)((ulonglong)uVar31 >> 0x20);
  uVar31 = func_0x0c485d6c(uStack_1c8,uStack_1c4,(undefined4 *)uStack_1d0,uStack_1d0._4_4_);
  uStack_1c0 = (undefined4)uVar43;
  uStack_1bc = (undefined4)((ulonglong)uVar43 >> 0x20);
  uVar31 = func_0x0c485d6c((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),uStack_1c0,uStack_1bc);
  uStack_1b8 = (undefined4)uVar33;
  uStack_1b4 = (undefined4)((ulonglong)uVar33 >> 0x20);
  uVar31 = func_0x0c485d6c((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),uStack_1b8,uStack_1b4);
  uStack_168 = (undefined4)uVar34;
  uStack_164 = (undefined4)((ulonglong)uVar34 >> 0x20);
  uVar31 = func_0x0c485d6c((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),uStack_168,uStack_164);
  uVar31 = func_0x0c485d6c((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),0,0x3fe00000);
  uStack_1a8 = (undefined4)uVar36;
  uStack_1a4 = (undefined4)((ulonglong)uVar36 >> 0x20);
  uStack_1b0 = (undefined4)uVar35;
  uStack_1ac = (undefined4)((ulonglong)uVar35 >> 0x20);
  uStack_140 = uVar31;
  uVar43 = func_0x0c485d6c(uStack_1b0,uStack_1ac,uStack_1a8,uStack_1a4);
  uStack_1a0 = (undefined4)uVar37;
  uStack_19c = (undefined4)((ulonglong)uVar37 >> 0x20);
  uVar43 = func_0x0c485d6c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),uStack_1a0,uStack_19c);
  uStack_198 = (undefined4)uVar38;
  uStack_194 = (undefined4)((ulonglong)uVar38 >> 0x20);
  uVar43 = func_0x0c485d6c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),uStack_198,uStack_194);
  uStack_190 = (undefined4)uVar39;
  uStack_18c = (undefined4)((ulonglong)uVar39 >> 0x20);
  uVar43 = func_0x0c485d6c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),uStack_190,uStack_18c);
  uVar43 = func_0x0c485d6c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),0,0x3fe00000);
  uStack_180 = (undefined4)uVar41;
  uStack_17c = (undefined4)((ulonglong)uVar41 >> 0x20);
  uStack_188 = (undefined4)uVar40;
  uStack_184 = (undefined4)((ulonglong)uVar40 >> 0x20);
  uStack_138 = uVar43;
  uVar33 = func_0x0c485d6c(uStack_188,uStack_184,uStack_180,uStack_17c);
  uStack_178 = (undefined4)uVar42;
  uStack_174 = (undefined4)((ulonglong)uVar42 >> 0x20);
  uVar33 = func_0x0c485d6c((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),uStack_178,uStack_174);
  uVar33 = func_0x0c485d6c((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),uVar26,uVar27);
  uVar33 = func_0x0c485d6c((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),uVar6,uVar19);
  uVar33 = func_0x0c485d6c((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0,0x3fe00000);
  uStack_130 = uVar33;
  iVar7 = func_0x0c4865bc((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),(int)uVar43,
                          (int)((ulonglong)uVar43 >> 0x20));
  if (iVar7 != 0) {
    uVar31 = uVar43;
  }
  iVar7 = func_0x0c4865bc((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),(int)uVar33,
                          (int)((ulonglong)uVar33 >> 0x20));
  if (iVar7 != 0) {
    uVar31 = uVar33;
  }
  iVar7 = 3;
  uVar43 = 0;
  puVar16 = &uStack_140;
  puVar28 = &uStack_158;
  do {
    uVar6 = func_0x0c485d68(*(undefined4 *)puVar16,*(undefined4 *)((int)puVar16 + 4),(int)uVar31,
                            (int)((ulonglong)uVar31 >> 0x20));
    uVar33 = func_0x0c489108(uVar6);
    *puVar28 = uVar33;
    puVar28 = puVar28 + 1;
    uVar43 = func_0x0c485d6c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar33,
                             (int)((ulonglong)uVar33 >> 0x20));
    iVar7 = iVar7 + -1;
    puVar16 = puVar16 + 1;
  } while (iVar7 != 0);
  iVar7 = 3;
  puVar16 = &uStack_158;
  do {
    uVar31 = func_0x0c48632c(*(undefined4 *)puVar16,*(undefined4 *)((int)puVar16 + 4),(int)uVar43,
                             (int)((ulonglong)uVar43 >> 0x20));
    iVar7 = iVar7 + -1;
    *puVar16 = uVar31;
    puVar16 = puVar16 + 1;
  } while (iVar7 != 0);
  iVar7 = func_0x0c4865bc((undefined4)uStack_158,uStack_158._4_4_,uStack_150,uStack_14c);
  cVar24 = iVar7 != 0;
  if ((bool)cVar24) {
    uStack_158._0_4_ = uStack_150;
    uStack_158._4_4_ = uStack_14c;
  }
  iVar7 = func_0x0c4865bc((undefined4)uStack_158,uStack_158._4_4_,uStack_148,uStack_144);
  if (iVar7 != 0) {
    cVar24 = '\x02';
  }
  *(char *)(param_1 + 0x38 + (uint)uVar3) = cVar24 + '\x01';
  *(short *)(param_1 + 0x156a) = *(short *)(param_1 + 0x156a) + 1;
  uVar15 = (uint)*(ushort *)(param_1 + 0x740);
  if (uVar15 % 0x78 == 0) {
    func_0x0c18b3e0(2,0x2c75e665,0x2c771005,0x49,0x2c75e665,uVar15,
                    *(undefined1 *)(param_1 + uVar15 + 0x37));
    return 0;
  }
  return 0;
}


