// FUN_0c01e394 @ 0xc01e394  (thumb)

undefined4 FUN_0c01e394(int *param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  char *pcVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  uint extraout_r1;
  undefined1 *puVar9;
  int iVar10;
  int *piVar11;
  char cVar12;
  uint uVar13;
  int iVar14;
  byte *pbVar15;
  uint uVar16;
  int *piVar17;
  undefined1 uVar18;
  short sVar19;
  ushort uVar20;
  undefined2 uVar21;
  uint uVar22;
  int iVar23;
  undefined4 uVar24;
  float *pfVar26;
  int *piVar27;
  byte bVar28;
  byte bVar29;
  int iVar30;
  bool bVar31;
  bool bVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined4 *puStack_94;
  float fStack_84;
  undefined4 uStack_80;
  float afStack_7c [16];
  float *pfVar25;
  
  if (param_1 == (int *)0x0) {
    return 2;
  }
  piVar27 = (int *)param_1[1];
  if (*(char *)((int)param_1 + 0x1f) == '\0') {
    return 0;
  }
  if (*(char *)((int)param_1 + 0x1d) == '\x01') {
    *(undefined1 *)((int)param_1 + 0x19) = 0;
    if (*(char *)((int)piVar27 + 0x639) != '\x01') {
      return 0;
    }
    if ((char)piVar27[0x18e] == '\x02') {
      return 0;
    }
    *(undefined2 *)(piVar27 + 0x18e) = 0x202;
    uVar3 = func_0x0c029344(param_3,param_4,1000,0);
    func_0x0c0295c4(4,0x200a1abd,0x200a2313,(int)cRam2cd5489c,0x200a1abd,uVar3);
    (*(code *)param_1[0x14])(2);
    FUN_0c01b5fc(piVar27);
    *(undefined1 *)(param_1 + 5) = 0;
    *(undefined1 *)((int)param_1 + 0x16) = 0;
    return 0;
  }
  if ((*(char *)((int)param_1 + 0x1b) == '\0') && ((char)param_1[5] == '\0')) {
    return 1;
  }
  uVar22 = piVar27[400];
  if (uVar22 == 0 && piVar27[0x191] == 0) {
LAB_0c01e456:
    if ((uint)piVar27[6] < 0x1d4c) {
      uVar3 = 0x200a232f;
LAB_0c01e478:
      func_0x0c0295c4(2,0x200a1abd,uVar3,(int)cRam2cd5489a,0x200a1abd);
      uVar8 = extraout_r1;
    }
    else {
      uVar8 = (uint)piVar27[6] % 0x2ee;
      if (uVar8 == 0) {
        uVar3 = 0x200a235c;
        goto LAB_0c01e478;
      }
    }
    iVar14 = piVar27[6] + 1;
    iVar23 = piVar27[6] + 2;
    bVar31 = iVar23 == 0;
    if (bVar31) {
      iVar23 = 0;
    }
    if (!bVar31) {
      piVar27[6] = iVar14;
    }
    if (bVar31) {
      piVar27[6] = iVar23;
    }
  }
  else {
    uVar8 = 5000;
    uVar13 = (param_4 - piVar27[0x191]) - (uint)(param_3 < uVar22);
    bVar31 = 4999 < param_3 - uVar22;
    iVar14 = uVar13 - !bVar31;
    if (uVar13 != 0 || uVar13 < bVar31) goto LAB_0c01e456;
  }
  piVar27[400] = param_3;
  piVar27[0x18d] = piVar27[0x18d] + 1;
  piVar27[0x191] = param_4;
  iVar23 = piVar27[1];
  if ((float)(longlong)iVar23 == 2e+09) {
    piVar27[1] = param_5;
  }
  else {
    iVar14 = param_5 - iVar23;
    iVar30 = iVar14;
    if (iVar14 < 1) {
      iVar30 = iVar23 - param_5;
    }
    fVar34 = (float)(longlong)iVar30;
    if (fVar34 != 50000.0 && fVar34 < 50000.0 == NAN(fVar34)) {
      piVar27[2] = piVar27[2] + iVar14;
    }
  }
  fVar35 = (float)(longlong)param_5;
  fVar34 = ABS(fVar35);
  if (fVar34 != 3.4028235e+38 && fVar34 < 3.4028235e+38 == NAN(fVar34)) {
    uVar40 = func_0x0c029564(fVar35,uVar8,iVar14);
    uVar3 = 0x200a238a;
LAB_0c01e4f6:
    func_0x0c0295c4(4,0x200a1abd,uVar3,(int)cRam2cd5489c,0x200a1abd,param_3 / 1000,uVar40);
    return 0;
  }
  iVar14 = piVar27[2];
  piVar27[1] = param_5;
  if (*piVar27 == 0) {
    *piVar27 = param_5 - iVar14;
  }
  iVar23 = *piVar27;
  pfVar26 = (float *)(piVar27 + 0x15a);
  fVar35 = fVar35 - (float)(longlong)iVar23;
  pfVar25 = (float *)(piVar27 + 0x16e);
  FUN_0c0025fc(pfVar26,piVar27 + 0x15b,0x50);
  *pfVar25 = fVar35;
  uVar40 = func_0x0c029564(fVar35);
  uVar40 = func_0x0c02955c((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),0xc0000000,0xbf60a73c);
  uVar40 = func_0x0c029514((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),0,0);
  puStack_94 = (undefined4 *)0x200a46c0;
  do {
    pfVar25 = pfVar25 + -1;
    uVar3 = *puStack_94;
    uVar24 = puStack_94[1];
    uVar41 = func_0x0c029564(*pfVar25);
    uVar41 = func_0x0c02955c((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),uVar3,uVar24);
    uVar40 = func_0x0c029514((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),(int)uVar41,
                             (int)((ulonglong)uVar41 >> 0x20));
    puStack_94 = puStack_94 + 2;
  } while (pfVar26 != pfVar25);
  uVar2 = *(ushort *)(piVar27 + 0x171);
  uVar22 = (uint)uVar2;
  if (uVar22 < 0x14) {
    uVar41 = func_0x0c029564(pfVar26[0x14 - uVar22]);
    uVar41 = func_0x0c02955c((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),
                             *(undefined4 *)(uVar22 * 8 + 0x200a47d8),
                             *(undefined4 *)(uVar22 * 8 + 0x200a47dc));
    uVar40 = func_0x0c029514((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),(int)uVar41,
                             (int)((ulonglong)uVar41 >> 0x20));
    *(ushort *)(piVar27 + 0x171) = uVar2 + 1;
  }
  FUN_0c020a94((float)(longlong)((param_5 - iVar14) - iVar23),piVar27[0x185]);
  func_0x0c029494(piVar27[0x187]);
  fVar34 = (float)func_0x0c029494(piVar27[0x188]);
  if ((NAN(fVar34)) ||
     (fVar35 = ABS(fVar34), fVar35 != 3.4028235e+38 && fVar35 < 3.4028235e+38 == NAN(fVar35))) {
    func_0x0c029404(piVar27[0x187]);
    func_0x0c029404(piVar27[0x188]);
    FUN_0c020aec(piVar27[0x185]);
    uVar40 = func_0x0c029564(fVar34);
    uVar3 = 0x200a23a8;
    goto LAB_0c01e4f6;
  }
  bVar29 = *(byte *)((int)piVar27 + 0x5c1);
  uVar22 = (uint)bVar29;
  piVar27[uVar22 + 0x13] = (int)fVar34;
  iVar14 = func_0x0c029314((int)uVar40,(int)((ulonglong)uVar40 >> 0x20));
  if (uVar22 < 0x5a) {
    bVar29 = bVar29 + 1;
  }
  piVar27[uVar22 + 0xb6] = iVar14;
  if (uVar22 < 0x5a) {
    *(byte *)((int)piVar27 + 0x5c1) = bVar29;
  }
  uVar22 = (uint)*(byte *)((int)piVar27 + 0x5c1);
  if ((uVar22 - (uint)*(byte *)(piVar27 + 3) * (uVar22 / *(byte *)(piVar27 + 3)) & 0xff) == 0) {
    if ((*(byte *)(*param_1 + 3) < 3) || (*(char *)((int)param_1 + 0x15) == '\x01')) {
      if (((*(char *)((int)param_1 + 0x19) != '\0') || (*(char *)((int)param_1 + 0x15) == '\x01'))
         && (0x4a < uVar22)) {
        pfVar26 = (float *)(piVar27 + 0x6d);
        pfVar25 = pfVar26;
        FUN_0c020c64(piVar27[0x189],piVar27 + 0x13,uVar22,pfVar26,0x41);
        uVar18 = SUB41(pfVar25,0);
        if (*(byte *)((int)piVar27 + 0x5e6) < 4) {
          bVar29 = *(byte *)((int)piVar27 + 0x5e6) + 1;
          uVar22 = (uint)bVar29;
          if (uVar22 == 3) {
            uVar18 = 1;
          }
          *(byte *)((int)piVar27 + 0x5e6) = bVar29;
          if (uVar22 == 3) {
            *(undefined1 *)((int)piVar27 + 0x5e7) = uVar18;
          }
        }
        else {
          uVar22 = 1;
          *(undefined1 *)((int)piVar27 + 0x5e6) = 1;
        }
        fVar34 = 0.0;
        uVar8 = 0;
        uVar13 = (uint)*(byte *)((int)piVar27 + 0x5ff);
        do {
          if (((uVar8 & 0xff) < uVar13) || ((uint)*(byte *)(piVar27 + 0x180) <= (uVar8 & 0xff))) {
            *pfVar26 = 0.0;
          }
          else {
            fVar35 = *pfVar26;
            bVar31 = fVar35 < fVar34 == (NAN(fVar35) || NAN(fVar34));
            fVar34 = (float)((uint)(fVar35 != fVar34 && bVar31) * (int)fVar35 +
                            (uint)(fVar35 == fVar34 || !bVar31) * (int)fVar34);
          }
          uVar8 = uVar8 + 1;
          pfVar26 = pfVar26 + 1;
        } while (uVar8 != 0x41);
        fVar35 = (float)FUN_0c01b4dc(piVar27,*(undefined1 *)((int)piVar27 + 0x5c1));
        piVar27[uVar22 + 0xad] = 0;
        while( true ) {
          uVar22 = (uint)*(byte *)(piVar27 + 0x180);
          if (0x40 < uVar22) {
            uVar22 = 0x41;
          }
          if (uVar22 <= uVar13) break;
          fVar39 = (float)piVar27[uVar13 + 0x6d];
          if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
            fVar39 = -fVar39;
          }
          fVar39 = fVar39 / fVar34;
          piVar27[uVar13 + 0x6d] = (int)fVar39;
          uVar3 = func_0x0c029564((1.0 - fVar39) + 1e-05);
          uVar40 = func_0x0c0295ac(uVar3);
          uVar41 = func_0x0c029564(-fVar39);
          uVar40 = func_0x0c02955c((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),(int)uVar40,
                                   (int)((ulonglong)uVar40 >> 0x20));
          bVar29 = *(byte *)((int)piVar27 + 0x5e6);
          uVar41 = func_0x0c029564(piVar27[bVar29 + 0xad]);
          func_0x0c029514((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),(int)uVar41,
                          (int)((ulonglong)uVar41 >> 0x20));
          iVar14 = func_0x0c029314();
          piVar27[bVar29 + 0xad] = iVar14;
          uVar13 = uVar13 + 1 & 0xff;
        }
        if (*(char *)((int)piVar27 + 0x5e7) == '\x01') {
          fVar39 = ((float)piVar27[0xae] + 0.0 + (float)piVar27[0xaf] + (float)piVar27[0xb0] +
                   (float)piVar27[0xb1]) - 51.0517;
        }
        else {
          fVar39 = 0.0;
        }
        cVar12 = '\x03';
        uStack_80 = 0.0;
        iVar14 = 0;
        pfVar25 = (float *)(piVar27 + 0x6f);
        do {
          fVar36 = pfVar25[1];
          iVar23 = iVar14;
          if ((((int)((uint)(*pfVar25 < fVar36) << 0x1f) < 0) &&
              (fVar36 < pfVar25[2] == (NAN(fVar36) || NAN(pfVar25[2])))) &&
             (fVar36 != 0.35 && fVar36 < 0.35 == NAN(fVar36))) {
            bVar29 = 0;
            pcVar5 = (char *)&uStack_80;
            do {
              iVar30 = (int)(char)bVar29;
              uVar22 = (uint)bVar29;
              if (iVar14 <= iVar30) {
                iVar30 = iVar14;
                if (3 < iVar14) goto LAB_0c01e97e;
                goto LAB_0c01e964;
              }
              bVar29 = bVar29 + 1;
              fVar37 = (float)piVar27[*pcVar5 + 0x6d];
              pcVar5 = pcVar5 + 1;
            } while (fVar36 == fVar37 || fVar36 < fVar37 != (NAN(fVar36) || NAN(fVar37)));
            uVar22 = 3 - uVar22 & 0xff;
            iVar10 = 3 - uVar22;
            iVar6 = 4 - uVar22;
            if (3 < iVar30) {
              iVar10 = 3;
              iVar6 = 4;
              uVar22 = 0;
            }
            FUN_0c0025fc((char *)((int)&uStack_80 + iVar6),(char *)((int)&uStack_80 + iVar10),uVar22
                        );
LAB_0c01e964:
            if (iVar14 < 4) {
              iVar23 = iVar14 + 1;
            }
            *(char *)((int)afStack_7c + iVar30 + -4) = cVar12;
            if (iVar14 < 4) {
              iVar23 = (int)(char)iVar23;
            }
          }
LAB_0c01e97e:
          cVar12 = cVar12 + '\x01';
          iVar14 = iVar23;
          pfVar25 = pfVar25 + 1;
        } while (cVar12 != '@');
        bVar29 = *(byte *)((int)piVar27 + 0x5fe);
        uVar8 = (uint)bVar29;
        uVar22 = (uint)*(ushort *)(piVar27 + 0x18c);
        puVar9 = (undefined1 *)(uVar8 * 4 + 0x5e9 + (int)piVar27);
        pbVar15 = (byte *)&uStack_80;
        do {
          puVar9 = puVar9 + 1;
          *puVar9 = (char)(int)((float)(longlong)(int)(uVar22 * (int)(char)*pbVar15) * 60.0 *
                               0.00390625);
          pbVar15 = pbVar15 + 1;
        } while ((undefined1 *)((int)piVar27 + uVar8 * 4 + 0x5ed) != puVar9);
        *(char *)((int)piVar27 + uVar8 + 0x5fa) = (char)iVar23;
        fVar36 = (float)piVar27[0xb3];
        if (uVar8 < 3) {
          cVar12 = bVar29 + 1;
        }
        else {
          cVar12 = '\0';
        }
        *(char *)((int)piVar27 + 0x5fe) = cVar12;
        if (fVar36 == -1000.0) {
          iVar14 = 0;
        }
        else {
          fVar37 = fVar36 - (float)(longlong)
                                   (int)(short)(int)((float)(longlong)
                                                            (int)(uVar22 * (int)(char)(byte)
                                                  uStack_80) * 60.0 * 0.00390625);
          if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
            fVar37 = -fVar37;
          }
          iVar14 = 0;
          iVar30 = (int)(short)(int)fVar37;
          pbVar15 = (byte *)&uStack_80;
          for (cVar12 = '\x01'; cVar12 < iVar23; cVar12 = cVar12 + '\x01') {
            pbVar15 = pbVar15 + 1;
            fVar33 = fVar36 - (float)(longlong)
                                     (int)(short)(int)((float)(longlong)
                                                              (int)(uVar22 * (int)(char)*pbVar15) *
                                                       60.0 * 0.00390625);
            fVar38 = (float)(longlong)iVar30;
            fVar37 = fVar33;
            if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
              fVar37 = -fVar33;
            }
            if (fVar38 != fVar37 && fVar38 < fVar37 == (NAN(fVar38) || NAN(fVar37))) {
              if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
                fVar33 = -fVar33;
              }
              iVar30 = (int)(short)(int)fVar33;
              iVar14 = (int)cVar12;
            }
          }
        }
        *(char *)((int)piVar27 + *(byte *)((int)piVar27 + 0x5e6) + 0x2c7) =
             (char)(int)((float)(longlong)(int)(uVar22 * *(byte *)((int)afStack_7c + iVar14 + -4)) *
                         60.0 * 0.00390625);
        if (*(char *)((int)piVar27 + 0x2cb) == '\0') {
          piVar27[0xb3] = -0x3b860000;
        }
        else {
          fVar36 = 0.0;
          uStack_80 = 0.0;
          pbVar15 = (byte *)((int)piVar27 + 0x2c7);
          pbVar4 = (byte *)&uStack_80;
          do {
            pbVar15 = pbVar15 + 1;
            fVar36 = fVar36 + (float)*pbVar15;
            *pbVar4 = *pbVar15;
            pbVar4 = pbVar4 + 1;
          } while ((byte *)((int)piVar27 + 0x2cb) != pbVar15);
          fVar37 = (float)(longlong)(int)((uint)uStack_80 & 0xff) - fVar36 * 0.25;
          cVar12 = '\x03';
          fVar37 = fVar37 * fVar37;
          pbVar15 = (byte *)&uStack_80;
          do {
            pbVar15 = pbVar15 + 1;
            cVar12 = cVar12 + -1;
            fVar38 = (float)*pbVar15 - fVar36 * 0.25;
            fVar37 = fVar37 + fVar38 * fVar38;
          } while (cVar12 != '\0');
          fVar36 = (float)func_0x0c029504(fVar37 * 0.25);
          FUN_0c002550(&uStack_80,0,0x40);
          pcVar5 = (char *)((int)piVar27 + 0x5f9);
          pbVar15 = (byte *)((int)piVar27 + 0x5e9);
          uVar22 = 0;
          do {
            bVar29 = (byte)uVar22;
            uVar8 = 0;
            pcVar5 = pcVar5 + 1;
            cVar12 = *pcVar5;
            pbVar4 = pbVar15;
            while( true ) {
              if ((int)cVar12 <= (int)uVar8) break;
              pbVar4 = pbVar4 + 1;
              afStack_7c[(uVar22 + (uVar8 & 0xff) & 0xff) - 1] = (float)*pbVar4;
              uVar8 = (uint)(char)((char)uVar8 + '\x01');
            }
            if (-1 < cVar12) {
              bVar29 = bVar29 + cVar12;
            }
            uVar22 = (uint)bVar29;
            pbVar15 = pbVar15 + 4;
          } while ((char *)((int)piVar27 + 0x5fd) != pcVar5);
          func_0x0c0293bc(&uStack_80);
          uVar22 = (uint)(bVar29 >> 1);
          if ((bVar29 & 1) == 0) {
            fVar37 = (afStack_7c[uVar22] + afStack_7c[uVar22 - 1]) * 0.5;
          }
          else {
            fVar37 = afStack_7c[uVar22 - 1];
          }
          uVar22 = (uint)*(ushort *)(piVar27 + 0x177);
          piVar27[0xb3] = (int)fVar37;
          if (((int)(uVar22 << 0x1f) < 0) || (uVar22 < 2)) {
            uVar8 = uVar22;
            if (0x32 < uVar22) {
              uVar8 = 0;
            }
            if (0x32 < uVar22) {
              piVar27[0x177] = uVar8;
            }
          }
          else {
            fVar38 = fVar37 - (float)piVar27[0x176];
            if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
              fVar38 = -fVar38;
            }
            fVar38 = fVar38 / 1.2;
            if ((fVar38 == 6.6 || fVar38 < 6.6 != NAN(fVar38)) || (*(uint *)(*param_1 + 0xc) < 8)) {
              if (*(ushort *)((int)piVar27 + 0x5de) < 0xb) goto LAB_0c01eca2;
              sVar19 = 0;
            }
            else {
              sVar19 = *(ushort *)((int)piVar27 + 0x5de) + 1;
            }
            *(short *)((int)piVar27 + 0x5de) = sVar19;
          }
LAB_0c01eca2:
          if (-1 < (int)((uint)*(ushort *)(piVar27 + 0x177) << 0x1f)) {
            piVar27[0x176] = (int)fVar37;
          }
          *(ushort *)(piVar27 + 0x177) = *(ushort *)(piVar27 + 0x177) + 1;
          if ((piVar27[5] == *(int *)(*param_1 + 0xc)) || (*(int *)(*param_1 + 0xc) == 0)) {
            *(undefined2 *)((int)piVar27 + 0x5de) = 0;
          }
          if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
            fVar34 = -fVar34;
          }
          piVar27[5] = *(int *)(*param_1 + 0xc);
          piVar27[*(byte *)((int)piVar27 + 0x11) + 7] = (int)fVar37;
          uVar3 = func_0x0c029564(fVar34);
          uVar40 = func_0x0c0295ac(uVar3);
          iVar14 = func_0x0c029314((int)uVar40,(int)((ulonglong)uVar40 >> 0x20));
          uVar22 = (uint)*(byte *)((int)piVar27 + 0x11);
          piVar27[uVar22 + 0xd] = iVar14;
          fVar34 = (float)piVar27[0xb3] - 46.0;
          if ((int)((uint)(fVar34 < -2.5) << 0x1f) < 0) {
            fVar34 = 1.0;
          }
          else if ((2.5 < fVar34) || (fVar34 < -2.5 != NAN(fVar34))) {
            fVar34 = 0.0;
          }
          else {
            fVar34 = 1.0 - (fVar34 * 0.2 + 0.5);
          }
          if (fVar36 != 12.0 && fVar36 < 12.0 == NAN(fVar36)) {
            uVar13 = (uint)*(byte *)((int)piVar27 + 0x5e6);
            uVar8 = uVar13 - 1 & 0xff;
            if (uVar8 == 3) {
              uVar13 = 0;
              uVar16 = 1;
LAB_0c01ed88:
              bVar29 = (char)uVar13 + 2;
            }
            else {
              if (uVar13 < 3) {
                uVar16 = uVar13 + 1 & 0xff;
                if (uVar13 != 2) goto LAB_0c01ed88;
              }
              else {
                uVar16 = uVar13 - 3 & 0xff;
              }
              bVar29 = *(byte *)((int)piVar27 + 0x5e6) - 2;
            }
            if ((((*(byte *)((int)piVar27 + uVar13 + 0x2c8) < 0x2b) &&
                 (uVar13 = (uint)*(byte *)((int)piVar27 + bVar29 + 0x2c8),
                 (*(byte *)((int)piVar27 + uVar16 + 0x2c8) - uVar13) + 7 < 0xf)) &&
                ((uVar13 - *(byte *)((int)piVar27 + uVar8 + 0x2c8)) + 7 < 0xf)) &&
               (0x3b < *(byte *)((int)piVar27 + 0x2c9))) {
              fVar36 = fVar36 * 0.1;
            }
          }
          uVar18 = 0;
          if (uVar22 < 5) {
            uVar22 = uVar22 + 1;
            uVar18 = (undefined1)uVar22;
          }
          *(undefined1 *)((int)piVar27 + 0x11) = uVar18;
          if (((*(char *)(param_1[1] + 0xf) == '\x01') ||
              (((short)(*(short *)((int)piVar27 + 0x5ca) +
                       *(short *)((int)piVar27 + 0x5c6) + (short)piVar27[0x172]) == 0 &&
               (4 < *(ushort *)(piVar27 + 0x173))))) &&
             ((*(char *)((int)param_1 + 0x1b) != '\0' && (4 < *(ushort *)(param_1 + 4))))) {
            fVar33 = 0.5;
            fVar37 = 0.8;
            fVar38 = 0.85;
          }
          else {
            fVar33 = 1.0;
            fVar37 = fVar33;
            fVar38 = fVar33;
          }
          fVar37 = fVar37 * 0.025 * fVar36 + fVar33 * 0.021 * fVar39 + fVar38 * 0.65 * fVar34;
          iVar14 = (uint)(fVar37 < 0.85) << 0x1f;
          if (iVar14 < 0) {
            uVar22 = 1;
          }
          if (-1 < iVar14) {
            uVar22 = 0;
          }
          FUN_0c020978(piVar27[0x181],uVar22);
          bVar31 = fVar37 < 0.85 == NAN(fVar37);
          FUN_0c020978(piVar27[0x182],bVar31);
          if (((fVar39 < 32.0 == NAN(fVar39)) && (fVar36 < 18.0 == NAN(fVar36))) &&
             (fVar37 < 0.85 == NAN(fVar37))) {
            iVar14 = piVar27[0x183];
            if ((fVar39 < 35.0 == NAN(fVar39)) && (fVar36 < 20.0 == NAN(fVar36))) {
              FUN_0c020978(iVar14,1);
              FUN_0c020978(piVar27[0x181],0);
              bVar31 = true;
              iVar14 = piVar27[0x182];
            }
            else {
              bVar31 = fVar35 <= 600.0;
            }
            FUN_0c020978(iVar14,bVar31);
            FUN_0c020978(piVar27[0x181],0);
            bVar31 = true;
          }
          else {
            if (((((*(char *)((int)param_1 + 0x1b) == '\0') && ((char)param_1[5] == '\x01')) &&
                 (fVar39 != 30.0 && fVar39 < 30.0 == NAN(fVar39))) &&
                ((fVar38 = (float)piVar27[0xb3], (int)((uint)(fVar38 < 41.0) << 0x1f) < 0 &&
                 (fVar38 != 1.0 && fVar38 < 1.0 == NAN(fVar38))))) && (fVar36 < 15.0 == NAN(fVar36))
               ) {
              FUN_0c020978(piVar27[0x183]);
            }
            FUN_0c020978(piVar27[0x183],fVar35 <= 600.0);
            FUN_0c020978(piVar27[0x181],uVar22);
          }
          FUN_0c020978(piVar27[0x182],bVar31);
          if ((*(char *)((int)piVar27 + 0xf) == '\0') && (6 < *(ushort *)(piVar27[0x181] + 2))) {
            uVar18 = 1;
LAB_0c01ef06:
            *(undefined1 *)((int)piVar27 + 0xf) = uVar18;
          }
          else if (((char)piVar27[4] == '\x01') &&
                  ((*(ushort *)(piVar27[0x181] + 2) < 6 && (*(char *)(*param_1 + 3) == '\0')))) {
            if (*(char *)((int)param_1 + 0x1b) == '\0') {
              if (4 < *(ushort *)(piVar27 + 0x17a)) {
                uVar18 = 0;
                goto LAB_0c01ef06;
              }
            }
            else if (7 < *(ushort *)(piVar27 + 0x17a)) {
              *(undefined1 *)((int)piVar27 + 0xf) = 0;
            }
          }
          uVar2 = *(ushort *)(piVar27[0x182] + 2);
          uVar20 = (ushort)(8 < uVar2);
          if (8 < uVar2) {
            *(bool *)(piVar27 + 4) = 8 < uVar2;
            uVar20 = *(ushort *)(piVar27 + 0x17a);
          }
          if (uVar2 < 9) {
            *(char *)(piVar27 + 4) = (char)uVar20;
          }
          else {
            uVar20 = uVar20 + 1;
          }
          *(ushort *)(piVar27 + 0x17a) = uVar20;
          func_0x0c029564(*(undefined4 *)(*param_1 + 100));
          func_0x0c029564(fVar37);
          func_0x0c029564(fVar34);
          func_0x0c029564(fVar39);
          func_0x0c029564(fVar36);
          func_0x0c029564(piVar27[0xb3]);
          iVar14 = (int)cRam2cd5489c;
          func_0x0c0295c4(4,0x200a1abd,0x200a23d3,iVar14,0x200a1abd);
          sVar19 = (short)iVar14;
          iVar14 = (uint)(fVar35 < 50.0) << 0x1f;
          if (iVar14 < 0) {
            sVar19 = *(short *)((int)piVar27 + 0x5e2) + 1;
          }
          if (iVar14 < 0) {
            *(short *)((int)piVar27 + 0x5e2) = sVar19;
          }
          if ((int)((uint)(fVar35 < 200.0) << 0x1f) < 0) {
            *(short *)(piVar27 + 0x179) = (short)piVar27[0x179] + 1;
          }
        }
        piVar27[0x16f] = (int)fVar39;
      }
    }
    else {
      __metatable(piVar27);
    }
    if ((*(byte *)(*param_1 + 3) < 3) || (*(char *)((int)param_1 + 0x15) == '\x01')) {
      if ((0x59 < *(byte *)((int)piVar27 + 0x5c1)) && (0x68 < (uint)piVar27[0x18d])) {
        uVar22 = 0;
        uVar2 = 0;
        do {
          if ((int)((uint)((float)(piVar27 + uVar22 + 0xb6)[1] * (float)piVar27[uVar22 + 0xb6] < 0.0
                          ) << 0x1f) < 0) {
            uVar2 = uVar2 + 1;
          }
          uVar22 = uVar22 + 1 & 0xff;
        } while ((int)uVar22 < (int)(*(byte *)((int)piVar27 + 0x5c1) - 1));
        uVar3 = 0x41;
        pfVar25 = (float *)(piVar27 + 0x110);
        FUN_0c020c64(piVar27[0x18a]);
        fVar34 = 0.0;
        uVar8 = 0;
        uVar22 = (uint)*(byte *)((int)piVar27 + 0x5ff);
        do {
          uVar13 = (uint)*(byte *)((int)piVar27 + 0x601);
          if (((uVar8 & 0xff) < uVar22) || (uVar13 <= (uVar8 & 0xff))) {
            *pfVar25 = 0.0;
          }
          else {
            fVar35 = *pfVar25;
            bVar31 = fVar35 < fVar34 == (NAN(fVar35) || NAN(fVar34));
            fVar34 = (float)((uint)(fVar35 != fVar34 && bVar31) * (int)fVar35 +
                            (uint)(fVar35 == fVar34 || !bVar31) * (int)fVar34);
          }
          uVar8 = uVar8 + 1;
          pfVar25 = pfVar25 + 1;
        } while (uVar8 != 0x41);
        if (0x40 < uVar13) {
          uVar13 = 0x41;
        }
        pfVar25 = (float *)(piVar27 + uVar22 + 0x110);
        for (; uVar22 < uVar13; uVar22 = uVar22 + 1 & 0xff) {
          fVar35 = *pfVar25;
          if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
            fVar35 = -fVar35;
          }
          *pfVar25 = fVar35 / fVar34;
          pfVar25 = pfVar25 + 1;
        }
        cVar12 = '\x03';
        uStack_80 = 0.0;
        iVar14 = 0;
        pfVar25 = (float *)(piVar27 + 0x112);
        do {
          fVar34 = pfVar25[1];
          iVar23 = iVar14;
          if (((int)((uint)(*pfVar25 < fVar34) << 0x1f) < 0) &&
             (fVar34 < pfVar25[2] == (NAN(fVar34) || NAN(pfVar25[2])))) {
            pcVar5 = (char *)&uStack_80;
            cVar1 = '\0';
            do {
              cVar7 = cVar1;
              iVar30 = (int)cVar7;
              if (iVar14 <= iVar30) {
                iVar30 = iVar14;
                if (3 < iVar14) goto LAB_0c01f2ee;
                goto LAB_0c01f2d4;
              }
              fVar35 = (float)piVar27[*pcVar5 + 0x110];
              pcVar5 = pcVar5 + 1;
              cVar1 = cVar7 + '\x01';
            } while (fVar34 == fVar35 || fVar34 < fVar35 != (NAN(fVar34) || NAN(fVar35)));
            uVar22 = (uint)(byte)(3 - cVar7);
            iVar10 = 3 - uVar22;
            iVar6 = 4 - uVar22;
            if (3 < iVar30) {
              iVar10 = 3;
              iVar6 = 4;
            }
            if (3 < iVar30) {
              uVar22 = 0;
            }
            FUN_0c0025fc(iVar6 + (int)&uStack_80,iVar10 + (int)&uStack_80,uVar22,&uStack_80,uVar3);
LAB_0c01f2d4:
            if (iVar14 < 4) {
              iVar23 = iVar14 + 1;
            }
            *(char *)((int)afStack_7c + iVar30 + -4) = cVar12;
            if (iVar14 < 4) {
              iVar23 = (int)(char)iVar23;
            }
          }
LAB_0c01f2ee:
          cVar12 = cVar12 + '\x01';
          iVar14 = iVar23;
          pfVar25 = pfVar25 + 1;
        } while (cVar12 != '@');
        fVar34 = (float)(longlong)
                        (int)((uint)*(ushort *)(piVar27 + 0x18c) * (int)(char)(byte)uStack_80) *
                 60.0 * 0.00390625;
        fVar35 = (float)(longlong)(int)((uint)*(ushort *)(piVar27 + 0x18c) * (int)uStack_80._1_1_) *
                 60.0 * 0.00390625;
        if ((int)((uint)(fVar34 < fVar35) << 0x1f) < 0) {
          fVar34 = fVar35;
        }
        piVar27[0xb4] = (int)fVar34;
        piVar27[0xb5] = (int)fVar35;
        if ((fVar34 == 0.0) || (fVar35 == 0.0)) {
          bVar31 = true;
        }
        else {
          fVar34 = fVar34 / fVar35 - 2.0;
          if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
            bVar31 = fVar34 < -0.3 == NAN(fVar34);
          }
          else {
            bVar31 = fVar34 <= 0.3;
          }
        }
        FUN_0c020978(piVar27[0x184],bVar31);
        fVar34 = ((float)uVar2 / 3.6) * 0.5 * 60.0;
        piVar27[*(byte *)(piVar27 + 0x170) + 0x151] =
             (int)(float)((uint)(0.0 < fVar34) * (int)fVar34 & 0xffff);
        fVar34 = (float)func_0x0c0294e4(piVar27[0x186]);
        uVar22 = piVar27[0x175];
        if (uVar22 == 0 && (8U < (uint)piVar27[0x174]) <= uVar22) {
          iVar14 = piVar27[0x170];
          FUN_0c002550(&uStack_80,0,0x24,uVar22 - (8U >= (uint)piVar27[0x174]));
          bVar28 = (char)iVar14 + 1;
          piVar11 = piVar27 + 0x151;
          piVar17 = &uStack_80;
          for (bVar29 = 0; bVar29 < bVar28; bVar29 = bVar29 + 1) {
            *piVar17 = *piVar11;
            piVar11 = piVar11 + 1;
            piVar17 = piVar17 + 1;
          }
          func_0x0c0293bc(&uStack_80,bVar28);
          uVar22 = (uint)(bVar28 >> 1);
          if ((bVar28 & 1) == 0) {
            fVar34 = ((&fStack_84)[uVar22] + afStack_7c[uVar22 - 1]) * 0.5;
          }
          else {
            fVar34 = afStack_7c[uVar22 - 1];
          }
          uVar22 = (uint)(0.0 < fVar34) * (int)fVar34;
        }
        else {
          uVar22 = (uint)(0.0 < fVar34) * (int)fVar34;
        }
        uVar22 = uVar22 & 0xffff;
        if (7 < *(byte *)(piVar27 + 0x170)) {
          uStack_80 = 0.0;
          fVar34 = (float)FUN_0c01b774(piVar27 + 0x151,*(byte *)(piVar27 + 0x170),&uStack_80);
          *(ushort *)((int)piVar27 + 0x5ce) =
               (ushort)(fVar34 != 70.0 && fVar34 < 70.0 == NAN(fVar34));
        }
        if (uVar22 < 0x15e) {
          if (uVar22 - 0xb4 < 0xaa) {
            if ((*(ushort *)(piVar27[0x184] + 2) < 5) && (*(char *)((int)param_1 + 0x1b) == '\0'))
            goto LAB_0c01f412;
            *(short *)(piVar27 + 0x172) = (short)piVar27[0x172] + 1;
          }
          else if ((uVar22 - 0x79 < 0x3b) &&
                  ((*(ushort *)(piVar27[0x184] + 2) < 5 || (*(char *)((int)param_1 + 0x1b) != '\0'))
                  )) {
            *(short *)((int)piVar27 + 0x5ca) = *(short *)((int)piVar27 + 0x5ca) + 1;
          }
          else {
            *(short *)(piVar27 + 0x173) = (short)piVar27[0x173] + 1;
          }
        }
        else {
LAB_0c01f412:
          *(short *)((int)piVar27 + 0x5c6) = *(short *)((int)piVar27 + 0x5c6) + 1;
        }
        uVar22 = piVar27[0x174];
        piVar27[0x174] = uVar22 + 1;
        piVar27[0x175] = piVar27[0x175] + (uint)(0xfffffffe < uVar22);
        cVar12 = '\0';
        if (*(byte *)(piVar27 + 0x170) < 8) {
          cVar12 = *(byte *)(piVar27 + 0x170) + 1;
        }
        *(char *)(piVar27 + 0x170) = cVar12;
      }
    }
    else {
      *(undefined1 *)((int)piVar27 + 0x5c2) = 3;
      func_0x0c0295c4(2,0x200a1abd,0x200a243f,(int)cRam2cd5489a,0x200a1abd);
    }
  }
  uVar16 = (uint)*(ushort *)((int)piVar27 + 0x5c6);
  uVar22 = (uint)*(ushort *)((int)piVar27 + 0x5ca);
  uVar13 = (uint)*(ushort *)(piVar27 + 0x173);
  iVar14 = uVar16 + *(ushort *)(piVar27 + 0x172);
  uVar8 = uVar22 + iVar14 + uVar13 & 0xffff;
  fVar34 = 0.0;
  if (uVar8 - 0xf < 0x24) {
    fVar35 = (float)(longlong)(int)uVar8;
    if (piVar27[0x172] != 0) {
      fVar34 = (float)uVar22 / (float)(longlong)(int)(*(ushort *)(piVar27 + 0x172) + uVar22);
    }
    fVar39 = (float)uVar13 / fVar35;
    if (uVar16 == 0) {
      if (uVar13 != 0) {
        fVar35 = (float)(longlong)(int)(uVar22 + uVar13) / fVar35;
        if ((fVar35 == 0.6 || fVar35 < 0.6 != NAN(fVar35)) ||
           ((fVar34 == 0.5 || fVar34 < 0.5 != NAN(fVar34) &&
            (fVar39 == 0.3 || fVar39 < 0.3 != NAN(fVar39))))) {
          uVar21 = 0x402;
        }
        else {
          uVar21 = 0x301;
        }
        goto LAB_0c01f4d2;
      }
      if ((((int)((uint)(fVar34 < 0.3) << 0x1f) < 0) && (0x14 < uVar8)) &&
         (*(char *)((int)param_1 + 0x1b) == '\0')) {
        uVar21 = 0x100;
        goto LAB_0c01f4d2;
      }
      if (fVar34 < 0.2 == NAN(fVar34)) {
        uVar21 = 0x202;
        goto LAB_0c01f4d2;
      }
    }
    else {
      fVar36 = (float)uVar16 / fVar35;
      if (uVar13 == 0) {
        fVar35 = (float)(longlong)iVar14 / fVar35;
        if ((fVar35 == 0.6 || fVar35 < 0.6 != NAN(fVar35)) ||
           (((-1 < (int)((uint)(fVar34 < 0.5) << 0x1f) || (*(char *)((int)param_1 + 0x1b) != '\0'))
            && (fVar36 == 0.3 || fVar36 < 0.3 != NAN(fVar36))))) {
          uVar21 = 0x602;
        }
        else {
          uVar21 = 0x500;
        }
      }
      else if ((fVar39 == 0.6 || fVar39 < 0.6 != NAN(fVar39)) ||
              (-1 < (int)((uint)(fVar36 < 0.3) << 0x1f))) {
        if (((int)((uint)(fVar39 < 0.3) << 0x1f) < 0) &&
           (fVar36 != 0.6 && fVar36 < 0.6 == NAN(fVar36))) {
          uVar21 = 0x900;
        }
        else {
          uVar21 = 0x802;
        }
      }
      else {
        uVar21 = 0x701;
      }
LAB_0c01f4d2:
      *(undefined2 *)((int)piVar27 + 0x5c2) = uVar21;
    }
    if (*(short *)((int)piVar27 + 0x5ce) == 1) {
      *(undefined2 *)((int)piVar27 + 0x5ce) = 0;
      uVar21 = 0xa02;
LAB_0c01f4e8:
      *(undefined2 *)((int)piVar27 + 0x5c2) = uVar21;
    }
  }
  else if (0x32 < uVar8) {
    func_0x0c02940c((int)piVar27 + 0x5c6,0,10);
    uVar21 = 3;
    goto LAB_0c01f4e8;
  }
  if (0x59 < *(byte *)((int)piVar27 + 0x5c1)) {
    uVar22 = (uint)*(byte *)((int)piVar27 + 0x5c1) - (uint)*(byte *)(piVar27 + 3);
    *(char *)((int)piVar27 + 0x5c1) = (char)uVar22;
    func_0x0c02935c(piVar27 + 0x13,piVar27 + 0x13 + *(byte *)(piVar27 + 3),(uVar22 & 0xff) << 2);
    func_0x0c02935c(piVar27 + 0xb6,piVar27 + 0xb6 + *(byte *)(piVar27 + 3),
                    (uint)*(byte *)((int)piVar27 + 0x5c1) << 2);
  }
  fVar34 = (float)FUN_0c01b4dc(piVar27,*(undefined1 *)((int)piVar27 + 0x5c1));
  uStack_80 = 0.0;
  fStack_84 = 0.0;
  if (((float)piVar27[0xc] == 0.0) || ((float)piVar27[0x12] == 0.0)) {
    fVar39 = 0.0;
    fVar35 = fVar39;
  }
  else {
    fVar39 = (float)FUN_0c01b774(piVar27 + 7,6,&uStack_80);
    fVar35 = (float)FUN_0c01b774(piVar27 + 0xd,6,&fStack_84);
    *(ushort *)(piVar27 + 0x178) = (ushort)(0.0 < fVar39) * (short)(int)fVar39;
  }
  uVar22 = (uint)*(ushort *)((int)piVar27 + 0x5ca);
  uVar8 = (uint)*(ushort *)((int)piVar27 + 0x5c6) + (uint)*(ushort *)(piVar27 + 0x172) + uVar22 +
          (uint)*(ushort *)(piVar27 + 0x173) & 0xffff;
  if (piVar27[0x172] == 0) {
    fVar36 = 0.0;
  }
  else {
    fVar36 = (float)uVar22 / (float)(longlong)(int)(*(ushort *)(piVar27 + 0x172) + uVar22);
  }
  if ((char)param_1[5] == '\x01') {
    if (*(char *)((int)param_1 + 0x15) == '\x01') {
LAB_0c01f5cc:
      uVar22 = param_1[0x11] + (uint)(0xffffd8ef < (uint)param_1[0x10]);
      if (param_4 < uVar22 || uVar22 - param_4 < (uint)(param_3 <= param_1[0x10] + 10000U)) {
        if ((*(char *)((int)piVar27 + 0x5c2) == '\x01') && (*(char *)(param_1[1] + 0x638) != '\x02')
           ) {
          *(undefined2 *)(param_1[1] + 0x638) = 0x202;
          uVar3 = func_0x0c029344(param_3,param_4,1000,0);
          func_0x0c0295c4(4,0x200a1abd,0x200a2605,(int)cRam2cd5489c,0x200a1abd,
                          *(undefined1 *)((int)param_1 + 0x19),*(undefined1 *)((int)piVar27 + 0x5c3)
                          ,uVar3);
          FUN_0c020a1a(*(undefined4 *)(param_1[2] + 0x22c));
          FUN_0c020a1a(*(undefined4 *)(param_1[2] + 0x228));
          *(undefined1 *)((int)param_1 + 0x19) = 1;
LAB_0c02007a:
          *(undefined2 *)(param_1 + 5) = 0;
        }
        else {
          if ((*(char *)((int)piVar27 + 0xf) != '\x01') ||
             ((((char)piVar27[4] != '\0' || (*(char *)((int)piVar27 + 0x5c2) != '\x01')) ||
              (*(char *)(param_1[1] + 0x638) == '\x02')))) {
            if ((*(ushort *)(piVar27[0x181] + 2) < 5) || (*(char *)(param_1[1] + 0x638) == '\x02'))
            goto LAB_0c01f988;
            *(undefined2 *)(param_1[1] + 0x638) = 0x202;
            uVar3 = func_0x0c029344(param_3,param_4,1000,0);
            func_0x0c0295c4(4,0x200a1abd,0x200a2650,(int)cRam2cd5489c,0x200a1abd,
                            *(undefined1 *)((int)param_1 + 0x19),uVar3);
            FUN_0c020a1a(*(undefined4 *)(param_1[2] + 0x22c));
            FUN_0c020a1a(*(undefined4 *)(param_1[2] + 0x228));
            *(undefined1 *)((int)param_1 + 0x19) = 1;
            goto LAB_0c02007a;
          }
          *(undefined2 *)(param_1[1] + 0x638) = 0x202;
          uVar3 = func_0x0c029344(param_3,param_4,1000,0);
          func_0x0c0295c4(4,0x200a1abd,0x200a262f,(int)cRam2cd5489c,0x200a1abd,
                          *(undefined1 *)((int)param_1 + 0x19),uVar3);
          FUN_0c020a1a(*(undefined4 *)(param_1[2] + 0x22c));
          FUN_0c020a1a(*(undefined4 *)(param_1[2] + 0x228));
          *(undefined1 *)((int)param_1 + 0x19) = 1;
          *(undefined2 *)(param_1 + 5) = 0;
        }
        (*(code *)param_1[0x14])(2);
        FUN_0c01b5fc(piVar27);
        FUN_0c01b6cc(param_1[2]);
      }
      else if (*(char *)(param_1[1] + 0x638) != '\x02') {
        *(undefined2 *)(param_1[1] + 0x638) = 0x202;
        *(undefined2 *)(param_1 + 5) = 0x200;
        (*(code *)param_1[0x14])(2);
        uVar3 = func_0x0c029344(param_3,param_4,1000,0);
        func_0x0c0295c4(2,0x200a1abd,0x200a2674,(int)cRam2cd5489a,0x200a1abd,uVar3);
        FUN_0c01b5fc(piVar27);
      }
    }
    else {
      if ((((*(char *)((int)piVar27 + 0x5c2) == '\x01') || (*(char *)((int)piVar27 + 0xf) != '\x01')
           ) || (-1 < (int)((uint)(fVar39 < 7.0) << 0x1f))) ||
         ((-1 < (int)((uint)(fVar35 < 0.5) << 0x1f) ||
          (uStack_80 == 55.0 || uStack_80 < 55.0 != NAN(uStack_80))))) {
        if ((*(char *)((int)piVar27 + 0x5c3) == '\v') && (uVar8 != 0)) {
          uVar18 = 0;
LAB_0c01fa86:
          *(undefined1 *)((int)piVar27 + 0x5c3) = uVar18;
        }
      }
      else {
        if (*(ushort *)(piVar27 + 0x179) < 0xb) {
          if (((2000 < *(uint *)(*param_1 + 0xc)) &&
              (uStack_80 != 160.0 && uStack_80 < 160.0 == NAN(uStack_80))) &&
             ((int)((uint)(fVar39 < 5.0) << 0x1f) < 0)) {
LAB_0c01fa84:
            uVar18 = 0xc;
            goto LAB_0c01fa86;
          }
        }
        else if (0x96 < *(uint *)(*param_1 + 0xc)) goto LAB_0c01fa84;
        func_0x0c02940c((int)piVar27 + 0x5c6,0,10);
        *(undefined2 *)((int)piVar27 + 0x5c2) = 0xb03;
      }
      if (*(char *)((int)piVar27 + 0xf) == '\0') {
        if ((char)piVar27[4] != '\x01') goto LAB_0c01fb3e;
        if (((4 < *(ushort *)(piVar27[0x183] + 2)) && (*(char *)((int)piVar27 + 0x5c2) == '\0')) &&
           (*(char *)(param_1[1] + 0x638) != '\x02')) {
          *(undefined2 *)(param_1[1] + 0x638) = 0x202;
          uVar3 = func_0x0c029344(param_3,param_4,1000,0);
          func_0x0c0295c4(4,0x200a1abd,0x200a2453,(int)cRam2cd5489c,0x200a1abd,
                          *(undefined1 *)((int)param_1 + 0x19),uVar3);
          *(undefined1 *)((int)param_1 + 0x19) = 0;
LAB_0c01f968:
          *(undefined1 *)(param_1 + 0x12) = 1;
          goto LAB_0c01f96c;
        }
        if (((4 < *(ushort *)(piVar27[0x183] + 2)) && (*(char *)((int)piVar27 + 0x5c3) == '\v')) &&
           ((9 < *(ushort *)((int)piVar27 + 0x5c6) &&
            ((*(ushort *)((int)piVar27 + 0x5c6) == uVar8 &&
             (*(char *)(param_1[1] + 0x638) != '\x02')))))) {
          *(undefined2 *)(param_1[1] + 0x638) = 0x202;
          uVar3 = func_0x0c029344(param_3,param_4,1000,0);
          func_0x0c0295c4(4,0x200a1abd,0x200a246f,(int)cRam2cd5489c,0x200a1abd,
                          *(undefined1 *)((int)param_1 + 0x19),uVar3);
          *(undefined1 *)((int)param_1 + 0x19) = 0;
          goto LAB_0c01f968;
        }
        if ((1000.0 < fVar34) || (*(ushort *)((int)piVar27 + 0x5c6) < 4)) {
LAB_0c01fb3e:
          if (fVar39 != 16.0 && fVar39 < 16.0 == NAN(fVar39)) goto LAB_0c01fcaa;
          goto LAB_0c01fb4e;
        }
        fVar37 = (float)piVar27[0xb3] - (float)piVar27[0xb4];
        if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
          if ((int)((uint)(fVar37 < -20.0) << 0x1f) < 0) goto LAB_0c01fbd4;
          goto LAB_0c01fb3e;
        }
        if (fVar37 == 20.0 || fVar37 < 20.0 != NAN(fVar37)) goto LAB_0c01fb3e;
LAB_0c01fbd4:
        fVar37 = (float)piVar27[0xb3] - (float)piVar27[0xb5];
        if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
          if (fVar37 <= -15.0) goto LAB_0c01fbf4;
          goto LAB_0c01fb3e;
        }
        if (fVar37 < 15.0 != NAN(fVar37)) goto LAB_0c01fb3e;
LAB_0c01fbf4:
        if ((((*(ushort *)(piVar27[0x184] + 2) < 4) || (*(ushort *)(piVar27 + 0x17a) < 0xb)) ||
            (*(uint *)(*param_1 + 0xc) < 0x51)) || (*(char *)(param_1[1] + 0x638) == '\x02'))
        goto LAB_0c01fb3e;
        *(undefined2 *)(param_1[1] + 0x638) = 0x202;
        uVar3 = func_0x0c029344(param_3,param_4,1000,0);
        func_0x0c0295c4(4,0x200a1abd,0x200a248d,(int)cRam2cd5489c,0x200a1abd,
                        *(undefined1 *)((int)param_1 + 0x19),*(undefined1 *)((int)piVar27 + 0x5c3),
                        uVar3);
        *(undefined1 *)((int)param_1 + 0x19) = 0;
LAB_0c01fc56:
        *(undefined1 *)(param_1 + 0x12) = 1;
LAB_0c01f96c:
        *(undefined1 *)(param_1 + 5) = 2;
LAB_0c01f970:
        (*(code *)param_1[0x14])();
LAB_0c01f974:
        FUN_0c01b5fc(piVar27);
        FUN_0c01b6cc(param_1[2]);
      }
      else {
        if (fVar39 != 16.0 && fVar39 < 16.0 == NAN(fVar39)) {
LAB_0c01fcaa:
          if ((*(ushort *)((int)piVar27 + 0x5de) < 4) || ((char)piVar27[4] != '\x01'))
          goto LAB_0c01fd44;
          if (((*(uint *)(*param_1 + 0xc) < 100) || (-1 < (int)((uint)(fVar36 < 0.35) << 0x1f))) ||
             (((short)piVar27[0x173] != 0 ||
              (uVar22 = param_1[0x11] + (uint)(0xffff8acf < (uint)param_1[0x10]),
              uVar22 <= param_4 && (uint)(param_3 <= param_1[0x10] + 30000U) <= uVar22 - param_4))))
          goto LAB_0c01fb4e;
          uVar3 = func_0x0c029344(param_3,param_4,1000,0);
          func_0x0c0295c4(4,0x200a1abd,0x200a24b2,(int)cRam2cd5489c,0x200a1abd,
                          *(undefined1 *)((int)param_1 + 0x19),uVar3);
          *(undefined1 *)((int)param_1 + 0x19) = 0;
          *(undefined1 *)(param_1 + 0x12) = 1;
LAB_0c01fd2a:
          *(undefined1 *)(param_1 + 5) = 2;
LAB_0c01fd2e:
          if (*(char *)(param_1[1] + 0x638) != '\x02') {
            *(undefined2 *)(param_1[1] + 0x638) = 0x202;
            goto LAB_0c01f970;
          }
          goto LAB_0c01f974;
        }
LAB_0c01fd44:
        if (((*(char *)((int)piVar27 + 0xf) == '\x01') &&
            (((char)piVar27[4] == '\0' && (*(char *)((int)piVar27 + 0x5c2) == '\x01')))) &&
           (*(char *)(param_1[1] + 0x638) != '\x02')) {
          *(undefined2 *)(param_1[1] + 0x638) = 0x202;
          uVar3 = func_0x0c029344(param_3,param_4,1000,0);
          if ((((fVar39 == 16.0 || fVar39 < 16.0 != NAN(fVar39)) ||
               (*(ushort *)(piVar27[0x183] + 2) < 5)) || (300.0 < fVar34)) ||
             (uVar22 = param_1[0x11] + (uint)(0xffff8acf < (uint)param_1[0x10]),
             uVar22 <= param_4 && (uint)(param_3 <= param_1[0x10] + 30000U) <= uVar22 - param_4)) {
            func_0x0c0295c4(4,0x200a1abd,0x200a24f7,(int)cRam2cd5489c,0x200a1abd,
                            *(undefined1 *)((int)param_1 + 0x19),uVar3);
            *(undefined1 *)((int)param_1 + 0x19) = 1;
          }
          else {
            func_0x0c0295c4(4,0x200a1abd,0x200a24d6,(int)cRam2cd5489c,0x200a1abd,
                            *(undefined1 *)((int)param_1 + 0x19),uVar3);
            *(undefined1 *)((int)param_1 + 0x19) = 0;
            *(undefined1 *)(param_1 + 0x12) = 1;
          }
          goto LAB_0c01f96c;
        }
LAB_0c01fb4e:
        uVar13 = param_1[0x10];
        uVar22 = param_1[0x11] + (uint)(0xffff7747 < uVar13);
        if (uVar22 < param_4 || param_4 - uVar22 < (uint)(uVar13 + 35000 <= param_3)) {
          uVar18 = *(undefined1 *)((int)param_1 + 0x19);
          if (((fVar39 < 15.0 == NAN(fVar39)) && (4 < *(ushort *)(piVar27[0x183] + 2))) ||
             (*(char *)((int)piVar27 + 0x5c2) == '\0')) {
            uVar3 = func_0x0c029344(param_3,param_4,1000,0);
            iVar14 = (int)cRam2cd5489c;
            uVar24 = 0x200a2518;
          }
          else {
            uVar3 = func_0x0c029344(param_3,param_4,1000,0);
            iVar14 = (int)cRam2cd5489c;
            if (((*(ushort *)((int)piVar27 + 0x5e2) < 0x14) || (*(uint *)(*param_1 + 0xc) < 0x51))
               || (*(short *)((int)piVar27 + 0x5de) == 0)) {
LAB_0c0205f0:
              func_0x0c0295c4(4,0x200a1abd,0x200a2578,iVar14,0x200a1abd,uVar18,uVar3);
              *(undefined1 *)((int)param_1 + 0x19) = 1;
              goto LAB_0c01fd2a;
            }
            if (fVar39 < 5.0 == NAN(fVar39)) {
              uVar24 = 0x200a2538;
            }
            else {
              if (((*(uint *)(*param_1 + 0xc) < 0xc9) || (*(ushort *)((int)piVar27 + 0x5c6) < 10))
                 || ((*(ushort *)(piVar27[0x183] + 2) < 4 || (*(ushort *)(piVar27[0x182] + 2) < 2)))
                 ) goto LAB_0c0205f0;
              uVar24 = 0x200a2558;
            }
          }
          func_0x0c0295c4(4,0x200a1abd,uVar24,iVar14,0x200a1abd,uVar18,uVar3);
          *(undefined1 *)((int)param_1 + 0x19) = 0;
          *(undefined1 *)(param_1 + 0x12) = 1;
          goto LAB_0c01fd2a;
        }
        if (*(char *)((int)piVar27 + 0x5c2) == '\x01') {
          if (*(char *)(param_1[1] + 0x638) != '\x02') {
            *(undefined2 *)(param_1[1] + 0x638) = 0x202;
            uVar3 = func_0x0c029344(param_3,param_4,1000,0);
            func_0x0c0295c4(4,0x200a1abd,0x200a2596,(int)cRam2cd5489c,0x200a1abd,
                            *(undefined1 *)((int)param_1 + 0x19),
                            *(undefined1 *)((int)piVar27 + 0x5c3),uVar3);
            *(undefined1 *)((int)param_1 + 0x19) = 1;
            goto LAB_0c01f96c;
          }
        }
        else if ((*(char *)((int)piVar27 + 0x5c2) == '\0') &&
                (*(char *)(param_1[1] + 0x638) != '\x02')) {
          *(undefined2 *)(param_1[1] + 0x638) = 0x202;
          uVar3 = func_0x0c029344(param_3,param_4,1000,0);
          func_0x0c0295c4(4,0x200a1abd,0x200a25bf,(int)cRam2cd5489c,0x200a1abd,
                          *(undefined1 *)((int)param_1 + 0x19),*(undefined1 *)((int)piVar27 + 0x5c3)
                          ,uVar3);
          *(undefined1 *)((int)param_1 + 0x19) = 0;
          goto LAB_0c01fc56;
        }
        iVar14 = *param_1;
        if (((0x23 < *(ushort *)(iVar14 + 4)) && (0x23 < *(uint *)(iVar14 + 0xc))) &&
           (uVar22 = param_1[0x11] + (uint)(0xffffec77 < uVar13),
           uVar22 < param_4 || param_4 - uVar22 < (uint)(uVar13 + 5000 <= param_3))) {
          uVar2 = *(ushort *)(iVar14 + 0x34);
          if ((short)uVar2 < 0) {
            uVar2 = -uVar2;
          }
          if (uVar2 < 300) {
            iVar23 = (int)*(short *)(iVar14 + 0x30);
            if (iVar23 < 0) {
              iVar23 = -iVar23;
            }
            if ((iVar23 - 0x33fU & 0xffff) < 0x9f) {
              uVar2 = *(ushort *)(iVar14 + 0x32);
              if ((short)uVar2 < 0) {
                uVar2 = -uVar2;
              }
              if (((uVar2 < 500) && (uVar8 != 0)) &&
                 (((short)piVar27[0x173] == 0 &&
                  ((fVar36 = (float)piVar27[0x16f], fVar36 != 30.0 && fVar36 < 30.0 == NAN(fVar36)
                   && (*(short *)((int)piVar27 + 0x5de) != 0)))))) {
                uVar3 = func_0x0c029344(param_3,param_4,1000,0);
                func_0x0c0295c4(4,0x200a1abd,0x200a25e8,(int)cRam2cd5489c,0x200a1abd,
                                *(undefined1 *)((int)param_1 + 0x19),uVar3);
                *(undefined1 *)((int)param_1 + 0x19) = 0;
                *(undefined1 *)(param_1 + 5) = 2;
                *(undefined1 *)(param_1 + 0x12) = 1;
                *(undefined1 *)((int)param_1 + 0x16) = 1;
                goto LAB_0c01fd2e;
              }
            }
          }
        }
      }
      if (*(char *)((int)param_1 + 0x15) == '\x01') goto LAB_0c01f5cc;
    }
LAB_0c01f988:
    uVar2 = *(byte *)(param_1 + 5) & 0xfd;
    bVar31 = (*(byte *)(param_1 + 5) & 0xfd) == 0;
    if (bVar31) {
      *(ushort *)((int)piVar27 + 0x5e2) = uVar2;
    }
    if (bVar31) {
      *(ushort *)(piVar27 + 0x179) = uVar2;
    }
  }
  if (*(char *)((int)param_1 + 0x1b) == '\0') {
    return 0;
  }
  if (*(char *)((int)param_1 + 0x19) == '\0') {
    return 0;
  }
  if (((*(char *)((int)piVar27 + 0x5c2) == '\x01') || (-1 < (int)((uint)(fVar39 < 10.0) << 0x1f)))
     || ((-1 < (int)((uint)(fVar35 < 0.5) << 0x1f) ||
         (uStack_80 == 50.0 || uStack_80 < 50.0 != NAN(uStack_80))))) {
    if ((*(char *)((int)piVar27 + 0x5c3) == '\v') && (uVar8 != 0)) {
      *(undefined1 *)((int)piVar27 + 0x5c3) = 0;
    }
  }
  else {
    func_0x0c02940c((int)piVar27 + 0x5c6,0,10);
    *(undefined2 *)((int)piVar27 + 0x5c2) = 0xb03;
  }
  if (*(char *)((int)piVar27 + 0x5c2) == '\x01') {
    uVar22 = param_1[0xf] + (uint)(0xffff7747 < (uint)param_1[0xe]);
    if (param_4 < uVar22 || uVar22 - param_4 < (uint)(param_3 <= param_1[0xe] + 35000U)) {
      if (*(char *)((int)piVar27 + 0xe) == '\0') {
        *(undefined1 *)((int)piVar27 + 0xe) = 1;
        uVar3 = func_0x0c029344(param_3,param_4,1000,0);
        func_0x0c0295c4(4,0x200a1abd,0x200a2696,(int)cRam2cd5489c,0x200a1abd,
                        *(undefined1 *)((int)param_1 + 0x19),*(undefined1 *)((int)piVar27 + 0x5c3),
                        uVar3);
      }
LAB_0c01fa56:
      uVar18 = 1;
LAB_0c01fa58:
      *(undefined1 *)((int)param_1 + 0x19) = uVar18;
      goto LAB_0c020254;
    }
LAB_0c0201e6:
    cVar12 = *(char *)((int)piVar27 + 0xf);
    if (cVar12 == '\0') {
      if (((char)piVar27[4] == '\x01') && (4 < *(ushort *)(piVar27[0x183] + 2))) {
        uVar18 = *(undefined1 *)((int)param_1 + 0x19);
        if (((ushort)((short)piVar27[0x173] - 2U) < 0xc) &&
           ((short)(*(short *)((int)piVar27 + 0x5ca) +
                   *(short *)((int)piVar27 + 0x5c6) + (short)piVar27[0x172]) == 0)) {
          uVar3 = func_0x0c029344(param_3,param_4,1000,0);
          func_0x0c0295c4(4,0x200a1abd,0x200a26de,(int)cRam2cd5489c,0x200a1abd,uVar18,uVar3);
        }
        else if ((*(char *)((int)param_1 + 0x1b) != '\x03') && (*(ushort *)(param_1 + 4) < 0x15)) {
          uVar3 = func_0x0c029344(param_3,param_4,1000,0);
          func_0x0c0295c4(4,0x200a1abd,0x200a26fd,(int)cRam2cd5489c,0x200a1abd,uVar18,uVar3);
          goto LAB_0c0201d6;
        }
        goto LAB_0c020254;
      }
    }
    else if (((cVar12 == '\x01') && ((char)piVar27[4] == '\0')) &&
            (*(ushort *)(piVar27[0x183] + 2) < 2)) {
      if (*(char *)((int)piVar27 + 0xe) == '\0') {
        *(undefined1 *)((int)piVar27 + 0xe) = 1;
        uVar3 = func_0x0c029344(param_3,param_4,1000,0);
        func_0x0c0295c4(4,0x200a1abd,0x200a271c,(int)cRam2cd5489c,0x200a1abd,
                        *(undefined1 *)((int)param_1 + 0x19),uVar3);
      }
      goto LAB_0c01fa56;
    }
    uVar22 = param_1[0xe];
    uVar8 = param_1[0xf] + (uint)(0xffff7747 < uVar22);
    if (uVar8 <= param_4 && (uint)(param_3 <= uVar22 + 35000) <= uVar8 - param_4) goto LAB_0c020254;
    uVar8 = param_1[0xf] + (uint)(0xffffb1df < uVar22);
    if ((param_4 <= uVar8 && (uint)(uVar22 + 20000 <= param_3) <= param_4 - uVar8) ||
       (*(char *)((int)param_1 + 0x19) != '\x01')) {
      if (fVar39 < 20.0 != NAN(fVar39)) goto LAB_0c02048c;
      goto LAB_0c020260;
    }
    if ((((((char)piVar27[4] == '\x01') && (cVar12 == '\x01')) &&
         (4 < *(ushort *)(piVar27[0x183] + 2))) &&
        ((fVar39 < 19.0 == NAN(fVar39) && (3 < *(ushort *)(piVar27 + 0x17a))))) &&
       (*(char *)((int)param_1 + 0x1b) != '\x03')) {
      *(undefined1 *)(param_1 + 0x12) = 1;
      uVar3 = func_0x0c029344(param_3,param_4,1000,0);
      func_0x0c0295c4(4,0x200a1abd,0x200a273b,(int)cRam2cd5489c,0x200a1abd,uVar3);
      uVar18 = 0;
      goto LAB_0c01fa58;
    }
    if (fVar39 < 20.0 == NAN(fVar39)) goto LAB_0c020260;
  }
  else {
    if ((*(char *)((int)piVar27 + 0x5c2) != '\0') ||
       (uVar22 = param_1[0xf] + (uint)(0xffff7747 < (uint)param_1[0xe]),
       uVar22 <= param_4 && (uint)(param_3 <= param_1[0xe] + 35000U) <= uVar22 - param_4))
    goto LAB_0c0201e6;
    uVar2 = *(ushort *)(param_1 + 4);
    if (*(char *)((int)param_1 + 0x1b) == '\x03') {
      bVar32 = 4 < uVar2;
      bVar31 = uVar2 == 5;
    }
    else {
      bVar32 = 0x13 < uVar2;
      bVar31 = uVar2 == 0x14;
    }
    if (!bVar32 || bVar31) {
      uVar3 = func_0x0c029344(param_3,param_4,1000,0);
      func_0x0c0295c4(4,0x200a1abd,0x200a26ba,(int)cRam2cd5489c,0x200a1abd,
                      *(undefined1 *)((int)param_1 + 0x19),*(undefined1 *)((int)piVar27 + 0x5c3),
                      uVar3);
LAB_0c0201d6:
      *(undefined1 *)((int)param_1 + 0x19) = 0;
      *(undefined1 *)(param_1 + 0x12) = 1;
    }
LAB_0c020254:
    if (fVar39 < 20.0 == NAN(fVar39)) {
LAB_0c020260:
      uVar18 = *(undefined1 *)((int)param_1 + 0x19);
      if ((*(ushort *)((int)piVar27 + 0x5de) < 5) || (*(uint *)(*param_1 + 0xc) < 0xf))
      goto LAB_0c020474;
      uVar22 = param_1[0xf] + (uint)(0xffffb1df < (uint)param_1[0xe]);
      if (param_4 <= uVar22 && (uint)(param_1[0xe] + 20000U <= param_3) <= param_4 - uVar22)
      goto LAB_0c02048c;
      if (*(char *)((int)param_1 + 0x1b) != '\x03') {
        uVar3 = func_0x0c029344(param_3,param_4,1000,0);
        func_0x0c0295c4(4,0x200a1abd,0x200a275a,(int)cRam2cd5489c,0x200a1abd,uVar18,uVar3);
        *(undefined1 *)(param_1 + 0x12) = 1;
        *(undefined1 *)((int)param_1 + 0x19) = 0;
        goto LAB_0c020474;
      }
    }
    else {
LAB_0c020474:
      uVar22 = param_1[0xf] + (uint)(0xffffb1df < (uint)param_1[0xe]);
      if (param_4 <= uVar22 && (uint)(param_1[0xe] + 20000U <= param_3) <= param_4 - uVar22)
      goto LAB_0c02048c;
    }
    if (*(char *)((int)param_1 + 0x19) != '\x01') goto LAB_0c02048c;
  }
  if (*(char *)((int)piVar27 + 0xd) != '\0') {
    return 0;
  }
  if ((char)piVar27[4] != '\0') {
    return 0;
  }
  if (*(char *)((int)piVar27 + 0xf) != '\0') {
    return 0;
  }
  *(undefined1 *)((int)param_1 + 0x19) = 2;
  *(undefined1 *)((int)piVar27 + 0xd) = 2;
  uVar3 = func_0x0c029344(param_3,param_4,1000,0);
  func_0x0c0295c4(4,0x200a1abd,0x200a277d,(int)cRam2cd5489c,0x200a1abd,uVar3);
LAB_0c02048c:
  if (*(char *)((int)param_1 + 0x19) != '\x02') {
    return 0;
  }
  uVar22 = param_1[0xf] + (uint)(0xffff9e57 < (uint)param_1[0xe]);
  if (param_4 <= uVar22 && (uint)(param_1[0xe] + 25000U <= param_3) <= param_4 - uVar22) {
    return 0;
  }
  if ((fVar34 == 600.0 || fVar34 < 600.0 != NAN(fVar34)) &&
     ((*(ushort *)(piVar27[0x181] + 2) < 6 || ((char)piVar27[4] != '\0')))) {
    if ((((3 < *(ushort *)(piVar27[0x183] + 2)) && (*(char *)((int)piVar27 + 0xf) == '\0')) &&
        (6 < *(ushort *)(piVar27[0x182] + 2))) && (*(char *)((int)param_1 + 0x1b) != '\x03')) {
      uVar3 = func_0x0c029344(param_3,param_4,1000,0);
      func_0x0c0295c4(4,0x200a1abd,0x200a27b0,(int)cRam2cd5489c,0x200a1abd,2,uVar3);
      *(undefined1 *)((int)param_1 + 0x19) = 0;
      *(undefined1 *)(param_1 + 0x12) = 1;
    }
  }
  else {
    *(undefined1 *)((int)param_1 + 0x19) = 1;
    uVar3 = func_0x0c029344(param_3,param_4,1000,0);
    func_0x0c0295c4(4,0x200a1abd,0x200a2794,(int)cRam2cd5489c,0x200a1abd,uVar3);
  }
  uVar22 = param_1[0xf] + (uint)(0xffff7747 < (uint)param_1[0xe]);
  if (uVar22 <= param_4 && (uint)(param_3 <= param_1[0xe] + 35000U) <= uVar22 - param_4) {
    return 0;
  }
  if ((char)piVar27[4] != '\x01') {
    return 0;
  }
  if (*(char *)((int)piVar27 + 0xf) != '\x01') {
    return 0;
  }
  if (*(ushort *)(piVar27[0x183] + 2) < 5) {
    return 0;
  }
  *(undefined1 *)(param_1 + 0x12) = 1;
  uVar3 = func_0x0c029344(param_3,param_4,1000,0);
  func_0x0c0295c4(4,0x200a1abd,0x200a27ce,(int)cRam2cd5489c,0x200a1abd,uVar3);
  *(undefined1 *)((int)param_1 + 0x19) = 0;
  return 0;
}


