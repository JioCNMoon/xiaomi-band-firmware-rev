// FUN_0c414bd0 @ 0xc414bd0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c414bd0(int *param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  char *pcVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  int extraout_r1;
  undefined1 *puVar10;
  int iVar11;
  int *piVar12;
  char cVar13;
  byte *pbVar14;
  uint uVar15;
  int *piVar16;
  undefined1 uVar17;
  short sVar18;
  ushort uVar19;
  undefined2 uVar20;
  uint uVar21;
  int iVar22;
  undefined4 uVar23;
  float *pfVar24;
  undefined4 *puVar25;
  float *pfVar26;
  int *piVar27;
  byte bVar28;
  byte bVar29;
  uint uVar30;
  int iVar31;
  bool bVar32;
  bool bVar33;
  float extraout_s12;
  float extraout_s12_00;
  float extraout_s12_01;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float extraout_s15;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined4 *puStack_94;
  float fStack_84;
  undefined4 uStack_80;
  float afStack_7c [16];
  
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
    uVar3 = FUN_0c486a24(param_3,param_4,1000,0);
    city_list_create(4,0x2c76456c,0x2c764c63,0x45,0x2c76456c,uVar3);
    (*(code *)param_1[0x14])(2);
    FUN_0c40f538(piVar27);
    *(undefined1 *)(param_1 + 5) = 0;
    *(undefined1 *)((int)param_1 + 0x16) = 0;
    return 0;
  }
  if ((*(char *)((int)param_1 + 0x1b) == '\0') && ((char)param_1[5] == '\0')) {
    return 1;
  }
  uVar21 = piVar27[400];
  if (uVar21 == 0 && piVar27[0x191] == 0) {
LAB_0c414c8c:
    city_list_create(2,0x2c76456c,0x2c764c7f,0x49,0x2c76456c);
    iVar9 = extraout_r1;
  }
  else {
    uVar8 = (param_4 - piVar27[0x191]) - (uint)(param_3 < uVar21);
    bVar32 = 4999 < param_3 - uVar21;
    iVar9 = uVar8 - !bVar32;
    if (uVar8 != 0 || uVar8 < bVar32) goto LAB_0c414c8c;
  }
  piVar27[400] = param_3;
  piVar27[0x18d] = piVar27[0x18d] + 1;
  piVar27[0x191] = param_4;
  iVar22 = piVar27[1];
  if ((float)(longlong)iVar22 == 2e+09) {
    piVar27[1] = param_5;
  }
  else {
    iVar11 = param_5 - iVar22;
    iVar31 = iVar11;
    if (iVar11 < 1) {
      iVar31 = iVar22 - param_5;
    }
    fVar35 = (float)(longlong)iVar31;
    if (fVar35 != 50000.0 && fVar35 < 50000.0 == NAN(fVar35)) {
      piVar27[2] = piVar27[2] + iVar11;
    }
  }
  fVar36 = (float)(longlong)param_5;
  fVar35 = ABS(fVar36);
  if (fVar35 != 3.4028235e+38 && fVar35 < 3.4028235e+38 == NAN(fVar35)) {
    uVar41 = FUN_0c486028(fVar36,iVar9);
    uVar3 = 0x2c764ca5;
LAB_0c414d0c:
    city_list_create(4,0x2c76456c,uVar3,0x45,0x2c76456c,param_3 / 1000,uVar41);
    return 0;
  }
  iVar9 = piVar27[2];
  piVar27[1] = param_5;
  if (*piVar27 == 0) {
    *piVar27 = param_5 - iVar9;
  }
  iVar22 = *piVar27;
  pfVar26 = (float *)(piVar27 + 0x159);
  fVar36 = fVar36 - (float)(longlong)iVar22;
  pfVar24 = (float *)(piVar27 + 0x16d);
  func_0x0c434b28(pfVar26,piVar27 + 0x15a,0x50);
  *pfVar24 = fVar36;
  uVar41 = FUN_0c486028(fVar36);
  uVar41 = FUN_0c4860d8((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),0xc0000000,0xbf60a73c);
  uVar41 = FUN_0c485d6c((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),0,0);
  puStack_94 = (undefined4 *)0x2c768ed0;
  do {
    pfVar24 = pfVar24 + -1;
    uVar3 = *puStack_94;
    uVar23 = puStack_94[1];
    uVar42 = FUN_0c486028(*pfVar24);
    uVar42 = FUN_0c4860d8((int)uVar42,(int)((ulonglong)uVar42 >> 0x20),uVar3,uVar23);
    uVar41 = FUN_0c485d6c((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),(int)uVar42,
                          (int)((ulonglong)uVar42 >> 0x20));
    puStack_94 = puStack_94 + 2;
  } while (pfVar26 != pfVar24);
  uVar2 = *(ushort *)(piVar27 + 0x170);
  uVar21 = (uint)uVar2;
  if (uVar21 < 0x14) {
    uVar42 = FUN_0c486028(pfVar26[0x14 - uVar21]);
    uVar42 = FUN_0c4860d8((int)uVar42,(int)((ulonglong)uVar42 >> 0x20),
                          *(undefined4 *)(uVar21 * 8 + 0x2c769d68),
                          *(undefined4 *)(uVar21 * 8 + 0x2c769d6c));
    uVar41 = FUN_0c485d6c((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),(int)uVar42,
                          (int)((ulonglong)uVar42 >> 0x20));
    *(ushort *)(piVar27 + 0x170) = uVar2 + 1;
  }
  pfVar24 = (float *)piVar27[0x185];
  fVar36 = pfVar24[3] + pfVar24[6];
  fVar35 = pfVar24[1];
  fVar37 = fVar36 / (fVar36 + pfVar24[5]);
  *pfVar24 = fVar35;
  pfVar24[2] = fVar36;
  pfVar24[1] = fVar35 + ((float)(longlong)((param_5 - iVar9) - iVar22) - fVar35) * fVar37;
  pfVar24[3] = (1.0 - fVar37) * fVar36;
  FUN_0c3f0954(piVar27[0x187]);
  fVar35 = (float)FUN_0c3f0954(piVar27[0x188]);
  if ((NAN(fVar35)) ||
     (fVar36 = ABS(fVar35), fVar36 != 3.4028235e+38 && fVar36 < 3.4028235e+38 == NAN(fVar36))) {
    FUN_0c3f0940(piVar27[0x187]);
    FUN_0c3f0940(piVar27[0x188]);
    puVar25 = (undefined4 *)piVar27[0x185];
    if (puVar25 != (undefined4 *)0x0) {
      *puVar25 = 0;
      puVar25[1] = 0;
      puVar25[2] = 0;
      puVar25[3] = 0x3e99999a;
    }
    uVar41 = FUN_0c486028(fVar35);
    uVar3 = 0x2c764cc3;
    goto LAB_0c414d0c;
  }
  bVar29 = *(byte *)((int)piVar27 + 0x5bd);
  uVar21 = (uint)bVar29;
  piVar27[uVar21 + 0x12] = (int)fVar35;
  iVar9 = FUN_0c4866c8((int)uVar41,(int)((ulonglong)uVar41 >> 0x20));
  if (uVar21 < 0x5a) {
    bVar29 = bVar29 + 1;
  }
  piVar27[uVar21 + 0xb5] = iVar9;
  if (uVar21 < 0x5a) {
    *(byte *)((int)piVar27 + 0x5bd) = bVar29;
  }
  uVar21 = (uint)*(byte *)((int)piVar27 + 0x5bd);
  if ((uVar21 - (uint)*(byte *)(piVar27 + 3) * (uVar21 / *(byte *)(piVar27 + 3)) & 0xff) == 0) {
    if ((*(byte *)(*param_1 + 3) < 3) || (*(char *)((int)param_1 + 0x15) == '\x01')) {
      if (((*(char *)((int)param_1 + 0x19) != '\0') || (*(char *)((int)param_1 + 0x15) == '\x01'))
         && (0x4a < uVar21)) {
        pfVar26 = (float *)(piVar27 + 0x6c);
        pfVar24 = pfVar26;
        FUN_0c45d008(piVar27[0x189],piVar27 + 0x12);
        uVar17 = SUB41(pfVar24,0);
        if (*(byte *)((int)piVar27 + 0x5e6) < 4) {
          bVar29 = *(byte *)((int)piVar27 + 0x5e6) + 1;
          uVar21 = (uint)bVar29;
          if (uVar21 == 3) {
            uVar17 = 1;
          }
          *(byte *)((int)piVar27 + 0x5e6) = bVar29;
          if (uVar21 == 3) {
            *(undefined1 *)((int)piVar27 + 0x5e7) = uVar17;
          }
        }
        else {
          uVar21 = 1;
          *(undefined1 *)((int)piVar27 + 0x5e6) = 1;
        }
        fVar35 = 0.0;
        uVar8 = 0;
        uVar30 = (uint)*(byte *)((int)piVar27 + 0x5ff);
        do {
          if (((uVar8 & 0xff) < uVar30) || ((uint)*(byte *)(piVar27 + 0x180) <= (uVar8 & 0xff))) {
            *pfVar26 = 0.0;
          }
          else {
            fVar36 = *pfVar26;
            bVar32 = fVar36 < fVar35 == (NAN(fVar36) || NAN(fVar35));
            fVar35 = (float)((uint)(fVar36 != fVar35 && bVar32) * (int)fVar36 +
                            (uint)(fVar36 == fVar35 || !bVar32) * (int)fVar35);
          }
          uVar8 = uVar8 + 1;
          pfVar26 = pfVar26 + 1;
        } while (uVar8 != 0x41);
        fVar36 = (float)FUN_0c409e64(piVar27,*(undefined1 *)((int)piVar27 + 0x5bd));
        piVar27[uVar21 + 0xac] = 0;
        while( true ) {
          uVar21 = (uint)*(byte *)(piVar27 + 0x180);
          if (0x40 < uVar21) {
            uVar21 = 0x41;
          }
          if (uVar21 <= uVar30) break;
          fVar37 = (float)piVar27[uVar30 + 0x6c];
          if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
            fVar37 = -fVar37;
          }
          fVar37 = fVar37 / fVar35;
          piVar27[uVar30 + 0x6c] = (int)fVar37;
          uVar3 = FUN_0c486028((1.0 - fVar37) + 1e-05);
          uVar41 = FUN_0c48f1e8(uVar3);
          uVar42 = FUN_0c486028(-fVar37);
          uVar41 = FUN_0c4860d8((int)uVar42,(int)((ulonglong)uVar42 >> 0x20),(int)uVar41,
                                (int)((ulonglong)uVar41 >> 0x20));
          bVar29 = *(byte *)((int)piVar27 + 0x5e6);
          uVar42 = FUN_0c486028(piVar27[bVar29 + 0xac]);
          FUN_0c485d6c((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),(int)uVar42,
                       (int)((ulonglong)uVar42 >> 0x20));
          iVar9 = FUN_0c4866c8();
          piVar27[bVar29 + 0xac] = iVar9;
          uVar30 = uVar30 + 1 & 0xff;
        }
        if (*(char *)((int)piVar27 + 0x5e7) == '\x01') {
          fVar37 = ((float)piVar27[0xad] + 0.0 + (float)piVar27[0xae] + (float)piVar27[0xaf] +
                   (float)piVar27[0xb0]) - 51.0517;
        }
        else {
          fVar37 = 0.0;
        }
        cVar13 = '\x03';
        uStack_80 = 0;
        iVar9 = 0;
        pfVar24 = (float *)(piVar27 + 0x6e);
        do {
          fVar38 = pfVar24[1];
          iVar22 = iVar9;
          if ((((int)((uint)(*pfVar24 < fVar38) << 0x1f) < 0) &&
              (fVar38 < pfVar24[2] == (NAN(fVar38) || NAN(pfVar24[2])))) &&
             (fVar38 != 0.35 && fVar38 < 0.35 == NAN(fVar38))) {
            bVar29 = 0;
            pcVar5 = (char *)&uStack_80;
            do {
              iVar31 = (int)(char)bVar29;
              uVar21 = (uint)bVar29;
              if (iVar9 <= iVar31) {
                iVar31 = iVar9;
                if (3 < iVar9) goto LAB_0c415196;
                goto LAB_0c41517c;
              }
              bVar29 = bVar29 + 1;
              fVar39 = (float)piVar27[*pcVar5 + 0x6c];
              pcVar5 = pcVar5 + 1;
            } while (fVar38 == fVar39 || fVar38 < fVar39 != (NAN(fVar38) || NAN(fVar39)));
            uVar21 = 3 - uVar21 & 0xff;
            iVar11 = 3 - uVar21;
            iVar6 = 4 - uVar21;
            if (3 < iVar31) {
              iVar11 = 3;
              iVar6 = 4;
              uVar21 = 0;
            }
            func_0x0c434b28((char *)((int)&uStack_80 + iVar6),(char *)((int)&uStack_80 + iVar11),
                            uVar21);
LAB_0c41517c:
            if (iVar9 < 4) {
              iVar22 = iVar9 + 1;
            }
            *(char *)((int)afStack_7c + iVar31 + -4) = cVar13;
            if (iVar9 < 4) {
              iVar22 = (int)(char)iVar22;
            }
          }
LAB_0c415196:
          cVar13 = cVar13 + '\x01';
          iVar9 = iVar22;
          pfVar24 = pfVar24 + 1;
        } while (cVar13 != '@');
        bVar29 = *(byte *)((int)piVar27 + 0x5fe);
        uVar8 = (uint)bVar29;
        uVar21 = (uint)*(ushort *)(piVar27 + 0x18c);
        puVar10 = (undefined1 *)(uVar8 * 4 + 0x5e9 + (int)piVar27);
        pbVar14 = (byte *)&uStack_80;
        do {
          puVar10 = puVar10 + 1;
          *puVar10 = (char)(int)((float)(longlong)(int)(uVar21 * (int)(char)*pbVar14) * 60.0 *
                                0.00390625);
          pbVar14 = pbVar14 + 1;
        } while ((undefined1 *)((int)piVar27 + uVar8 * 4 + 0x5ed) != puVar10);
        *(char *)((int)piVar27 + uVar8 + 0x5fa) = (char)iVar22;
        fVar38 = (float)piVar27[0xb2];
        if (uVar8 < 3) {
          cVar13 = bVar29 + 1;
        }
        else {
          cVar13 = '\0';
        }
        *(char *)((int)piVar27 + 0x5fe) = cVar13;
        if (fVar38 == -1000.0) {
          iVar9 = 0;
        }
        else {
          fVar39 = fVar38 - (float)(longlong)
                                   (int)(short)(int)((float)(longlong)
                                                            (int)(uVar21 * (int)(char)(byte)
                                                  uStack_80) * 60.0 * 0.00390625);
          if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
            fVar39 = -fVar39;
          }
          iVar9 = 0;
          iVar31 = (int)(short)(int)fVar39;
          pbVar14 = (byte *)&uStack_80;
          for (cVar13 = '\x01'; cVar13 < iVar22; cVar13 = cVar13 + '\x01') {
            pbVar14 = pbVar14 + 1;
            fVar34 = fVar38 - (float)(longlong)
                                     (int)(short)(int)((float)(longlong)
                                                              (int)(uVar21 * (int)(char)*pbVar14) *
                                                       60.0 * 0.00390625);
            fVar40 = (float)(longlong)iVar31;
            fVar39 = fVar34;
            if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
              fVar39 = -fVar34;
            }
            if (fVar40 != fVar39 && fVar40 < fVar39 == (NAN(fVar40) || NAN(fVar39))) {
              if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
                fVar34 = -fVar34;
              }
              iVar31 = (int)(short)(int)fVar34;
              iVar9 = (int)cVar13;
            }
          }
        }
        *(char *)((int)piVar27 + *(byte *)((int)piVar27 + 0x5e6) + 0x2c3) =
             (char)(int)((float)(longlong)(int)(uVar21 * *(byte *)((int)afStack_7c + iVar9 + -4)) *
                         60.0 * 0.00390625);
        if (*(char *)((int)piVar27 + 0x2c7) == '\0') {
          piVar27[0xb2] = -0x3b860000;
        }
        else {
          fVar38 = 0.0;
          uStack_80 = 0;
          pbVar14 = (byte *)((int)piVar27 + 0x2c3);
          pbVar4 = (byte *)&uStack_80;
          do {
            pbVar14 = pbVar14 + 1;
            fVar38 = fVar38 + (float)*pbVar14;
            *pbVar4 = *pbVar14;
            pbVar4 = pbVar4 + 1;
          } while ((byte *)((int)piVar27 + 0x2c7) != pbVar14);
          fVar39 = (float)(longlong)(int)(uStack_80 & 0xff) - fVar38 * 0.25;
          cVar13 = '\x03';
          fVar39 = fVar39 * fVar39;
          pbVar14 = (byte *)&uStack_80;
          do {
            pbVar14 = pbVar14 + 1;
            cVar13 = cVar13 + -1;
            fVar40 = (float)*pbVar14 - fVar38 * 0.25;
            fVar39 = fVar39 + fVar40 * fVar40;
          } while (cVar13 != '\0');
          fVar38 = (float)FUN_0c487eb0(fVar39 * 0.25);
          func_0x0c4349c0(&uStack_80,0,0x40);
          pcVar5 = (char *)((int)piVar27 + 0x5f9);
          pbVar14 = (byte *)((int)piVar27 + 0x5e9);
          uVar21 = 0;
          do {
            bVar29 = (byte)uVar21;
            uVar8 = 0;
            pcVar5 = pcVar5 + 1;
            cVar13 = *pcVar5;
            pbVar4 = pbVar14;
            while( true ) {
              if ((int)cVar13 <= (int)uVar8) break;
              pbVar4 = pbVar4 + 1;
              afStack_7c[(uVar21 + (uVar8 & 0xff) & 0xff) - 1] = (float)*pbVar4;
              uVar8 = (uint)(char)((char)uVar8 + '\x01');
            }
            if (-1 < cVar13) {
              bVar29 = bVar29 + cVar13;
            }
            uVar21 = (uint)bVar29;
            pbVar14 = pbVar14 + 4;
          } while ((char *)((int)piVar27 + 0x5fd) != pcVar5);
          FUN_0c3f11b8(&uStack_80);
          uVar21 = (uint)(bVar29 >> 1);
          if ((bVar29 & 1) == 0) {
            fVar39 = (afStack_7c[uVar21] + afStack_7c[uVar21 - 1]) * 0.5;
          }
          else {
            fVar39 = afStack_7c[uVar21 - 1];
          }
          uVar21 = (uint)*(ushort *)(piVar27 + 0x177);
          piVar27[0xb2] = (int)fVar39;
          if (((int)(uVar21 << 0x1f) < 0) || (uVar21 < 2)) {
            uVar8 = uVar21;
            if (0x32 < uVar21) {
              uVar8 = 0;
            }
            if (0x32 < uVar21) {
              piVar27[0x177] = uVar8;
            }
          }
          else {
            fVar40 = fVar39 - (float)piVar27[0x176];
            if (fVar40 == 0.0 || fVar40 < 0.0 != NAN(fVar40)) {
              fVar40 = -fVar40;
            }
            fVar40 = fVar40 / 1.2;
            if ((fVar40 == 6.6 || fVar40 < 6.6 != NAN(fVar40)) || (*(uint *)(*param_1 + 0xc) < 8)) {
              if (*(ushort *)((int)piVar27 + 0x5de) < 0xb) goto LAB_0c4154ba;
              sVar18 = 0;
            }
            else {
              sVar18 = *(ushort *)((int)piVar27 + 0x5de) + 1;
            }
            *(short *)((int)piVar27 + 0x5de) = sVar18;
          }
LAB_0c4154ba:
          if (-1 < (int)((uint)*(ushort *)(piVar27 + 0x177) << 0x1f)) {
            piVar27[0x176] = (int)fVar39;
          }
          *(ushort *)(piVar27 + 0x177) = *(ushort *)(piVar27 + 0x177) + 1;
          if ((piVar27[5] == *(int *)(*param_1 + 0xc)) || (*(int *)(*param_1 + 0xc) == 0)) {
            *(undefined2 *)((int)piVar27 + 0x5de) = 0;
          }
          if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
            fVar35 = -fVar35;
          }
          piVar27[5] = *(int *)(*param_1 + 0xc);
          piVar27[*(byte *)((int)piVar27 + 0x11) + 6] = (int)fVar39;
          uVar3 = FUN_0c486028(fVar35);
          uVar41 = FUN_0c48f1e8(uVar3);
          iVar9 = FUN_0c4866c8((int)uVar41,(int)((ulonglong)uVar41 >> 0x20));
          fVar35 = _FUN_0c4153c4;
          uVar21 = (uint)*(byte *)((int)piVar27 + 0x11);
          piVar27[uVar21 + 0xc] = iVar9;
          fVar35 = (float)piVar27[0xb2] - fVar35;
          if ((int)((uint)(fVar35 < -2.5) << 0x1f) < 0) {
            fVar35 = 1.0;
          }
          else if ((2.5 < fVar35) || (fVar35 < -2.5 != NAN(fVar35))) {
            fVar35 = 0.0;
          }
          else {
            fVar35 = 1.0 - (fVar35 * 0.2 + 0.5);
          }
          if (fVar38 != 12.0 && fVar38 < 12.0 == NAN(fVar38)) {
            uVar30 = (uint)*(byte *)((int)piVar27 + 0x5e6);
            uVar8 = uVar30 - 1 & 0xff;
            if (uVar8 == 3) {
              uVar30 = 0;
              uVar15 = 1;
FUN_0c4155a0:
              bVar29 = (char)uVar30 + 2;
            }
            else {
              if (uVar30 < 3) {
                uVar15 = uVar30 + 1 & 0xff;
                if (uVar30 != 2) goto FUN_0c4155a0;
              }
              else {
                uVar15 = uVar30 - 3 & 0xff;
              }
              bVar29 = *(byte *)((int)piVar27 + 0x5e6) - 2;
            }
            if ((((*(byte *)((int)piVar27 + uVar30 + 0x2c4) < 0x2b) &&
                 (uVar30 = (uint)*(byte *)((int)piVar27 + bVar29 + 0x2c4),
                 (*(byte *)((int)piVar27 + uVar15 + 0x2c4) - uVar30) + 7 < 0xf)) &&
                ((uVar30 - *(byte *)((int)piVar27 + uVar8 + 0x2c4)) + 7 < 0xf)) &&
               (0x3b < *(byte *)((int)piVar27 + 0x2c5))) {
              fVar38 = fVar38 * 0.1;
            }
          }
          uVar17 = 0;
          if (uVar21 < 5) {
            uVar21 = uVar21 + 1;
            uVar17 = (undefined1)uVar21;
          }
          *(undefined1 *)((int)piVar27 + 0x11) = uVar17;
          if (((*(char *)(param_1[1] + 0xf) == '\x01') ||
              (((short)(*(short *)((int)piVar27 + 0x5c6) +
                       *(short *)((int)piVar27 + 0x5c2) + (short)piVar27[0x171]) == 0 &&
               (4 < *(ushort *)(piVar27 + 0x172))))) &&
             ((*(char *)((int)param_1 + 0x1b) != '\0' && (4 < *(ushort *)(param_1 + 4))))) {
            fVar34 = 0.5;
            fVar39 = 0.8;
            fVar40 = 0.85;
          }
          else {
            fVar34 = 1.0;
            fVar39 = fVar34;
            fVar40 = fVar34;
          }
          fVar39 = fVar39 * 0.025 * fVar38 + fVar34 * 0.021 * fVar37 + fVar40 * 0.65 * fVar35;
          iVar9 = (uint)(fVar39 < 0.85) << 0x1f;
          if (iVar9 < 0) {
            uVar21 = 1;
          }
          if (-1 < iVar9) {
            uVar21 = 0;
          }
          FUN_0c40a9fe(piVar27[0x181],uVar21);
          bVar32 = fVar39 < extraout_s12 == (NAN(fVar39) || NAN(extraout_s12));
          FUN_0c40a9fe(piVar27[0x182],bVar32);
          if (((fVar37 < extraout_s15 == (NAN(fVar37) || NAN(extraout_s15))) &&
              (fVar38 < 18.0 == NAN(fVar38))) &&
             (fVar39 < extraout_s12_00 == (NAN(fVar39) || NAN(extraout_s12_00)))) {
            iVar9 = piVar27[0x183];
            if ((fVar37 < 35.0 == NAN(fVar37)) && (fVar38 < 20.0 == NAN(fVar38))) {
              FUN_0c40a9fe(iVar9,1);
              FUN_0c40a9fe(piVar27[0x181],0);
              bVar32 = true;
              iVar9 = piVar27[0x182];
            }
            else {
              bVar32 = fVar36 <= 600.0;
            }
            FUN_0c40a9fe(iVar9,bVar32);
            FUN_0c40a9fe(piVar27[0x181],0);
            bVar32 = true;
          }
          else {
            if (((((*(char *)((int)param_1 + 0x1b) == '\0') && ((char)param_1[5] == '\x01')) &&
                 (fVar37 != 30.0 && fVar37 < 30.0 == NAN(fVar37))) &&
                ((fVar40 = (float)piVar27[0xb2], (int)((uint)(fVar40 < 41.0) << 0x1f) < 0 &&
                 (fVar40 != 1.0 && fVar40 < 1.0 == NAN(fVar40))))) && (fVar38 < 15.0 == NAN(fVar38))
               ) {
              FUN_0c40a9fe(piVar27[0x183]);
            }
            FUN_0c40a9fe(piVar27[0x183],fVar36 <= 600.0);
            FUN_0c40a9fe(piVar27[0x181],uVar21);
          }
          FUN_0c40a9fe(piVar27[0x182],bVar32);
          if ((*(char *)((int)piVar27 + 0xf) == '\0') && (6 < *(ushort *)(piVar27[0x181] + 2))) {
            uVar17 = 1;
LAB_0c41571e:
            *(undefined1 *)((int)piVar27 + 0xf) = uVar17;
          }
          else if (((char)piVar27[4] == '\x01') &&
                  ((*(ushort *)(piVar27[0x181] + 2) < 6 && (*(char *)(*param_1 + 3) == '\0')))) {
            if (*(char *)((int)param_1 + 0x1b) == '\0') {
              if (4 < *(ushort *)(piVar27 + 0x17a)) {
                uVar17 = 0;
                goto LAB_0c41571e;
              }
            }
            else if (7 < *(ushort *)(piVar27 + 0x17a)) {
              *(undefined1 *)((int)piVar27 + 0xf) = 0;
            }
          }
          uVar2 = *(ushort *)(piVar27[0x182] + 2);
          uVar19 = (ushort)(8 < uVar2);
          if (8 < uVar2) {
            *(bool *)(piVar27 + 4) = 8 < uVar2;
            uVar19 = *(ushort *)(piVar27 + 0x17a);
          }
          if (uVar2 < 9) {
            *(char *)(piVar27 + 4) = (char)uVar19;
          }
          else {
            uVar19 = uVar19 + 1;
          }
          *(ushort *)(piVar27 + 0x17a) = uVar19;
          FUN_0c486028(*(undefined4 *)(*param_1 + 0x5c));
          FUN_0c486028(fVar39);
          FUN_0c486028(fVar35);
          FUN_0c486028(fVar37);
          FUN_0c486028(fVar38);
          FUN_0c486028(piVar27[0xb2]);
          sVar18 = 0x45;
          city_list_create(4,0x2c76456c,0x2c764cee,0x45,0x2c76456c);
          iVar9 = (uint)(fVar36 < 50.0) << 0x1f;
          if (iVar9 < 0) {
            sVar18 = *(short *)((int)piVar27 + 0x5e2) + 1;
          }
          if (iVar9 < 0) {
            *(short *)((int)piVar27 + 0x5e2) = sVar18;
          }
          if ((int)((uint)(fVar36 < 200.0) << 0x1f) < 0) {
            *(short *)(piVar27 + 0x179) = (short)piVar27[0x179] + 1;
          }
        }
        piVar27[0x16e] = (int)fVar37;
      }
    }
    else {
      FUN_0c40f494(piVar27);
    }
    if ((*(byte *)(*param_1 + 3) < 3) || (*(char *)((int)param_1 + 0x15) == '\x01')) {
      uVar21 = (uint)*(byte *)((int)piVar27 + 0x5bd);
      if ((0x59 < uVar21) && (0x68 < (uint)piVar27[0x18d])) {
        uVar8 = 0;
        uVar2 = 0;
        piVar12 = piVar27 + 0xb5;
        do {
          if ((int)((uint)((float)(piVar12 + uVar8)[1] * (float)piVar12[uVar8] < 0.0) << 0x1f) < 0)
          {
            uVar2 = uVar2 + 1;
          }
          uVar8 = uVar8 + 1 & 0xff;
        } while ((int)uVar8 < (int)(uVar21 - 1));
        pfVar24 = (float *)(piVar27 + 0x10f);
        FUN_0c45d008(piVar27[0x18a],piVar12,uVar21,pfVar24);
        fVar35 = 0.0;
        uVar8 = 0;
        uVar21 = (uint)*(byte *)((int)piVar27 + 0x5ff);
        do {
          uVar30 = (uint)*(byte *)((int)piVar27 + 0x601);
          if (((uVar8 & 0xff) < uVar21) || (uVar30 <= (uVar8 & 0xff))) {
            *pfVar24 = 0.0;
          }
          else {
            fVar36 = *pfVar24;
            bVar32 = fVar36 < fVar35 == (NAN(fVar36) || NAN(fVar35));
            fVar35 = (float)((uint)(fVar36 != fVar35 && bVar32) * (int)fVar36 +
                            (uint)(fVar36 == fVar35 || !bVar32) * (int)fVar35);
          }
          uVar8 = uVar8 + 1;
          pfVar24 = pfVar24 + 1;
        } while (uVar8 != 0x41);
        if (0x40 < uVar30) {
          uVar30 = 0x41;
        }
        pfVar24 = (float *)(piVar27 + uVar21 + 0x10f);
        for (; uVar21 < uVar30; uVar21 = uVar21 + 1 & 0xff) {
          fVar36 = *pfVar24;
          if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
            fVar36 = -fVar36;
          }
          *pfVar24 = fVar36 / fVar35;
          pfVar24 = pfVar24 + 1;
        }
        cVar13 = '\x03';
        uStack_80 = 0;
        iVar9 = 0;
        pfVar24 = (float *)(piVar27 + 0x111);
        do {
          fVar35 = pfVar24[1];
          iVar22 = iVar9;
          if (((int)((uint)(*pfVar24 < fVar35) << 0x1f) < 0) &&
             (fVar35 < pfVar24[2] == (NAN(fVar35) || NAN(pfVar24[2])))) {
            pcVar5 = (char *)&uStack_80;
            cVar1 = '\0';
            do {
              cVar7 = cVar1;
              iVar31 = (int)cVar7;
              if (iVar9 <= iVar31) {
                iVar31 = iVar9;
                if (3 < iVar9) goto LAB_0c415af6;
                goto LAB_0c415adc;
              }
              fVar36 = (float)piVar27[*pcVar5 + 0x10f];
              pcVar5 = pcVar5 + 1;
              cVar1 = cVar7 + '\x01';
            } while (fVar35 == fVar36 || fVar35 < fVar36 != (NAN(fVar35) || NAN(fVar36)));
            uVar21 = (uint)(byte)(3 - cVar7);
            iVar11 = 3 - uVar21;
            iVar6 = 4 - uVar21;
            if (3 < iVar31) {
              iVar11 = 3;
              iVar6 = 4;
              uVar21 = 0;
            }
            func_0x0c434b28((int)afStack_7c + iVar6 + -4,(int)afStack_7c + iVar11 + -4,uVar21);
LAB_0c415adc:
            if (iVar9 < 4) {
              iVar22 = iVar9 + 1;
            }
            *(char *)((int)afStack_7c + iVar31 + -4) = cVar13;
            if (iVar9 < 4) {
              iVar22 = (int)(char)iVar22;
            }
          }
LAB_0c415af6:
          cVar13 = cVar13 + '\x01';
          iVar9 = iVar22;
          pfVar24 = pfVar24 + 1;
        } while (cVar13 != '@');
        fVar35 = (float)(longlong)
                        (int)((uint)*(ushort *)(piVar27 + 0x18c) * (int)(char)(byte)uStack_80) *
                 60.0 * 0.00390625;
        fVar36 = (float)(longlong)(int)((uint)*(ushort *)(piVar27 + 0x18c) * (int)uStack_80._1_1_) *
                 60.0 * 0.00390625;
        if ((int)((uint)(fVar35 < fVar36) << 0x1f) < 0) {
          fVar35 = fVar36;
        }
        piVar27[0xb3] = (int)fVar35;
        piVar27[0xb4] = (int)fVar36;
        if ((fVar35 == 0.0) || (fVar36 == 0.0)) {
          bVar32 = true;
        }
        else {
          fVar35 = fVar35 / fVar36 - 2.0;
          if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
            bVar32 = fVar35 < -0.3 == NAN(fVar35);
          }
          else {
            bVar32 = fVar35 <= 0.3;
          }
        }
        FUN_0c40a9fe(piVar27[0x184],bVar32);
        fVar35 = ((float)uVar2 / 3.6) * 0.5 * extraout_s12_01;
        piVar27[*(byte *)(piVar27 + 0x16f) + 0x150] =
             (int)(float)((uint)(0.0 < fVar35) * (int)fVar35 & 0xffff);
        fVar35 = (float)FUN_0c3f0ad4(piVar27[0x186]);
        uVar21 = piVar27[0x175];
        if (uVar21 == 0 && (8U < (uint)piVar27[0x174]) <= uVar21) {
          iVar9 = piVar27[0x16f];
          func_0x0c4349c0(&uStack_80,0,0x24,uVar21 - (8U >= (uint)piVar27[0x174]));
          bVar28 = (char)iVar9 + 1;
          piVar12 = piVar27 + 0x150;
          piVar16 = &uStack_80;
          for (bVar29 = 0; bVar29 < bVar28; bVar29 = bVar29 + 1) {
            *piVar16 = *piVar12;
            piVar12 = piVar12 + 1;
            piVar16 = piVar16 + 1;
          }
          FUN_0c3f11b8(&uStack_80,bVar28);
          uVar21 = (uint)(bVar28 >> 1);
          if ((bVar28 & 1) == 0) {
            fVar35 = ((&fStack_84)[uVar21] + afStack_7c[uVar21 - 1]) * 0.5;
          }
          else {
            fVar35 = afStack_7c[uVar21 - 1];
          }
          uVar21 = (uint)(0.0 < fVar35) * (int)fVar35;
        }
        else {
          uVar21 = (uint)(0.0 < fVar35) * (int)fVar35;
        }
        uVar21 = uVar21 & 0xffff;
        if (7 < *(byte *)(piVar27 + 0x16f)) {
          uStack_80 = 0;
          fVar35 = (float)FUN_0c43ea78(piVar27 + 0x150,*(byte *)(piVar27 + 0x16f),&uStack_80);
          *(ushort *)((int)piVar27 + 0x5ca) =
               (ushort)(fVar35 != _FUN_0c415a5c &&
                       fVar35 < _FUN_0c415a5c == (NAN(fVar35) || NAN(_FUN_0c415a5c)));
        }
        if (uVar21 < 0x15e) {
          if (uVar21 - 0xb4 < 0xaa) {
            if ((*(ushort *)(piVar27[0x184] + 2) < 5) && (*(char *)((int)param_1 + 0x1b) == '\0'))
            goto LAB_0c415c1a;
            *(short *)(piVar27 + 0x171) = (short)piVar27[0x171] + 1;
          }
          else if ((uVar21 - 0x79 < 0x3b) &&
                  ((*(ushort *)(piVar27[0x184] + 2) < 5 || (*(char *)((int)param_1 + 0x1b) != '\0'))
                  )) {
            *(short *)((int)piVar27 + 0x5c6) = *(short *)((int)piVar27 + 0x5c6) + 1;
          }
          else {
            *(short *)(piVar27 + 0x172) = (short)piVar27[0x172] + 1;
          }
        }
        else {
LAB_0c415c1a:
          *(short *)((int)piVar27 + 0x5c2) = *(short *)((int)piVar27 + 0x5c2) + 1;
        }
        uVar21 = piVar27[0x174];
        piVar27[0x174] = uVar21 + 1;
        piVar27[0x175] = piVar27[0x175] + (uint)(0xfffffffe < uVar21);
        cVar13 = '\0';
        if (*(byte *)(piVar27 + 0x16f) < 8) {
          cVar13 = *(byte *)(piVar27 + 0x16f) + 1;
        }
        *(char *)(piVar27 + 0x16f) = cVar13;
      }
    }
    else {
      *(undefined1 *)((int)piVar27 + 0x5be) = 3;
      city_list_create(2,0x2c76456c,0x2c764d5a,0x49,0x2c76456c);
    }
  }
  uVar15 = (uint)*(ushort *)((int)piVar27 + 0x5c2);
  uVar21 = (uint)*(ushort *)((int)piVar27 + 0x5c6);
  uVar30 = (uint)*(ushort *)(piVar27 + 0x172);
  iVar9 = uVar15 + *(ushort *)(piVar27 + 0x171);
  uVar8 = uVar21 + iVar9 + uVar30 & 0xffff;
  fVar35 = 0.0;
  if (uVar8 - 0xf < 0x24) {
    fVar36 = (float)(longlong)(int)uVar8;
    if (piVar27[0x171] != 0) {
      fVar35 = (float)uVar21 / (float)(longlong)(int)(*(ushort *)(piVar27 + 0x171) + uVar21);
    }
    fVar37 = (float)uVar30 / fVar36;
    if (uVar15 == 0) {
      if (uVar30 != 0) {
        fVar36 = (float)(longlong)(int)(uVar21 + uVar30) / fVar36;
        if ((fVar36 == 0.6 || fVar36 < 0.6 != NAN(fVar36)) ||
           ((fVar35 == 0.5 || fVar35 < 0.5 != NAN(fVar35) &&
            (fVar37 == 0.3 || fVar37 < 0.3 != NAN(fVar37))))) {
          uVar20 = 0x402;
        }
        else {
          uVar20 = 0x301;
        }
        goto LAB_0c415cda;
      }
      if ((((int)((uint)(fVar35 < 0.3) << 0x1f) < 0) && (0x14 < uVar8)) &&
         (*(char *)((int)param_1 + 0x1b) == '\0')) {
        uVar20 = 0x100;
        goto LAB_0c415cda;
      }
      if (fVar35 < _FUN_0c416074 == (NAN(fVar35) || NAN(_FUN_0c416074))) {
        uVar20 = 0x202;
        goto LAB_0c415cda;
      }
    }
    else {
      fVar38 = (float)uVar15 / fVar36;
      if (uVar30 == 0) {
        fVar36 = (float)(longlong)iVar9 / fVar36;
        if ((fVar36 == 0.6 || fVar36 < 0.6 != NAN(fVar36)) ||
           (((-1 < (int)((uint)(fVar35 < 0.5) << 0x1f) || (*(char *)((int)param_1 + 0x1b) != '\0'))
            && (fVar38 == 0.3 || fVar38 < 0.3 != NAN(fVar38))))) {
          uVar20 = 0x602;
        }
        else {
          uVar20 = 0x500;
        }
      }
      else if ((fVar37 == 0.6 || fVar37 < 0.6 != NAN(fVar37)) ||
              (-1 < (int)((uint)(fVar38 < 0.3) << 0x1f))) {
        if (((int)((uint)(fVar37 < 0.3) << 0x1f) < 0) &&
           (fVar38 != 0.6 && fVar38 < 0.6 == NAN(fVar38))) {
          uVar20 = 0x900;
        }
        else {
          uVar20 = 0x802;
        }
      }
      else {
        uVar20 = 0x701;
      }
LAB_0c415cda:
      *(undefined2 *)((int)piVar27 + 0x5be) = uVar20;
    }
    if (*(short *)((int)piVar27 + 0x5ca) == 1) {
      *(undefined2 *)((int)piVar27 + 0x5ca) = 0;
      uVar20 = 0xa02;
LAB_0c415cf0:
      *(undefined2 *)((int)piVar27 + 0x5be) = uVar20;
    }
  }
  else if (0x32 < uVar8) {
    func_0x0c4349c0((int)piVar27 + 0x5c2,0,10);
    uVar20 = 3;
    goto LAB_0c415cf0;
  }
  if (0x59 < *(byte *)((int)piVar27 + 0x5bd)) {
    uVar21 = (uint)*(byte *)((int)piVar27 + 0x5bd) - (uint)*(byte *)(piVar27 + 3);
    *(char *)((int)piVar27 + 0x5bd) = (char)uVar21;
    FUN_0c474dc0(piVar27 + 0x12,piVar27 + 0x12 + *(byte *)(piVar27 + 3),(uVar21 & 0xff) << 2);
    FUN_0c474dc0(piVar27 + 0xb5,piVar27 + 0xb5 + *(byte *)(piVar27 + 3),
                 (uint)*(byte *)((int)piVar27 + 0x5bd) << 2);
  }
  fVar35 = (float)FUN_0c409e64(piVar27,*(undefined1 *)((int)piVar27 + 0x5bd));
  uStack_80 = 0;
  fStack_84 = 0.0;
  if (((float)piVar27[0xb] == 0.0) || ((float)piVar27[0x11] == 0.0)) {
    fVar37 = 0.0;
    fVar36 = fVar37;
  }
  else {
    fVar37 = (float)FUN_0c43ea78(piVar27 + 6,6,&fStack_84);
    fVar36 = (float)FUN_0c43ea78(piVar27 + 0xc,6,&uStack_80);
    *(ushort *)(piVar27 + 0x178) = (ushort)(0.0 < fVar37) * (short)(int)fVar37;
  }
  uVar21 = (uint)*(ushort *)((int)piVar27 + 0x5c6);
  uVar8 = (uint)*(ushort *)((int)piVar27 + 0x5c2) + (uint)*(ushort *)(piVar27 + 0x171) + uVar21 +
          (uint)*(ushort *)(piVar27 + 0x172) & 0xffff;
  if (piVar27[0x171] == 0) {
    fVar38 = 0.0;
  }
  else {
    fVar38 = (float)uVar21 / (float)(longlong)(int)(*(ushort *)(piVar27 + 0x171) + uVar21);
  }
  if ((char)param_1[5] == '\x01') {
    if (*(char *)((int)param_1 + 0x15) == '\x01') {
LAB_0c415dd4:
      uVar21 = param_1[0x11] + (uint)(0xffffd8ef < (uint)param_1[0x10]);
      if (param_4 < uVar21 || uVar21 - param_4 < (uint)(param_3 <= param_1[0x10] + 10000U)) {
        if ((*(char *)((int)piVar27 + 0x5be) == '\x01') && (*(char *)(param_1[1] + 0x638) != '\x02')
           ) {
          *(undefined2 *)(param_1[1] + 0x638) = 0x202;
          uVar3 = FUN_0c486a24(param_3,param_4,1000,0);
          city_list_create(4,0x2c76456c,0x2c764f20,0x45,0x2c76456c,
                           *(undefined1 *)((int)param_1 + 0x19),
                           *(undefined1 *)((int)piVar27 + 0x5bf),uVar3);
          FUN_0c40aaa0(*(undefined4 *)(param_1[2] + 0x228));
          FUN_0c40aaa0(*(undefined4 *)(param_1[2] + 0x224));
          *(undefined1 *)((int)param_1 + 0x19) = 1;
LAB_0c41680a:
          *(undefined2 *)(param_1 + 5) = 0;
        }
        else {
          if ((*(char *)((int)piVar27 + 0xf) != '\x01') ||
             ((((char)piVar27[4] != '\0' || (*(char *)((int)piVar27 + 0x5be) != '\x01')) ||
              (*(char *)(param_1[1] + 0x638) == '\x02')))) {
            if ((*(ushort *)(piVar27[0x181] + 2) < 5) || (*(char *)(param_1[1] + 0x638) == '\x02'))
            goto LAB_0c416180;
            *(undefined2 *)(param_1[1] + 0x638) = 0x202;
            uVar3 = FUN_0c486a24(param_3,param_4,1000,0);
            city_list_create(4,0x2c76456c,0x2c764f6b,0x45,0x2c76456c,
                             *(undefined1 *)((int)param_1 + 0x19),uVar3);
            FUN_0c40aaa0(*(undefined4 *)(param_1[2] + 0x228));
            FUN_0c40aaa0(*(undefined4 *)(param_1[2] + 0x224));
            *(undefined1 *)((int)param_1 + 0x19) = 1;
            goto LAB_0c41680a;
          }
          *(undefined2 *)(param_1[1] + 0x638) = 0x202;
          uVar3 = FUN_0c486a24(param_3,param_4,1000,0);
          city_list_create(4,0x2c76456c,0x2c764f4a,0x45,0x2c76456c,
                           *(undefined1 *)((int)param_1 + 0x19),uVar3);
          FUN_0c40aaa0(*(undefined4 *)(param_1[2] + 0x228));
          FUN_0c40aaa0(*(undefined4 *)(param_1[2] + 0x224));
          *(undefined1 *)((int)param_1 + 0x19) = 1;
          *(undefined2 *)(param_1 + 5) = 0;
        }
        (*(code *)param_1[0x14])(2);
        FUN_0c40f538(piVar27);
        FUN_0c40aaca(param_1[2]);
      }
      else if (*(char *)(param_1[1] + 0x638) != '\x02') {
        *(undefined2 *)(param_1[1] + 0x638) = 0x202;
        *(undefined2 *)(param_1 + 5) = 0x200;
        (*(code *)param_1[0x14])(2);
        uVar3 = FUN_0c486a24(param_3,param_4,1000,0);
        city_list_create(2,0x2c76456c,0x2c764f8f,0x49,0x2c76456c,uVar3);
        FUN_0c40f538(piVar27);
      }
    }
    else {
      if ((((*(char *)((int)piVar27 + 0x5be) == '\x01') || (*(char *)((int)piVar27 + 0xf) != '\x01')
           ) || (-1 < (int)((uint)(fVar37 < 7.0) << 0x1f))) ||
         ((-1 < (int)((uint)(fVar36 < 0.5) << 0x1f) ||
          (fStack_84 == 55.0 || fStack_84 < 55.0 != NAN(fStack_84))))) {
        if ((*(char *)((int)piVar27 + 0x5bf) == '\v') && (uVar8 != 0)) {
          uVar17 = 0;
LAB_0c416278:
          *(undefined1 *)((int)piVar27 + 0x5bf) = uVar17;
        }
      }
      else {
        if (*(ushort *)(piVar27 + 0x179) < 0xb) {
          if (((2000 < *(uint *)(*param_1 + 0xc)) &&
              (fStack_84 != 160.0 && fStack_84 < 160.0 == NAN(fStack_84))) &&
             ((int)((uint)(fVar37 < 5.0) << 0x1f) < 0)) {
FUN_0c416276:
            uVar17 = 0xc;
            goto LAB_0c416278;
          }
        }
        else if (0x96 < *(uint *)(*param_1 + 0xc)) goto FUN_0c416276;
        func_0x0c4349c0((int)piVar27 + 0x5c2,0,10);
        *(undefined2 *)((int)piVar27 + 0x5be) = 0xb03;
      }
      if (*(char *)((int)piVar27 + 0xf) == '\0') {
        if ((char)piVar27[4] != '\x01') goto LAB_0c41632a;
        if (((4 < *(ushort *)(piVar27[0x183] + 2)) && (*(char *)((int)piVar27 + 0x5be) == '\0')) &&
           (*(char *)(param_1[1] + 0x638) != '\x02')) {
          *(undefined2 *)(param_1[1] + 0x638) = 0x202;
          uVar3 = FUN_0c486a24(param_3,param_4,1000,0);
          city_list_create(4,0x2c76456c,0x2c764d6e,0x45,0x2c76456c,
                           *(undefined1 *)((int)param_1 + 0x19),uVar3);
          *(undefined1 *)((int)param_1 + 0x19) = 0;
FUN_0c416160:
          *(undefined1 *)(param_1 + 0x12) = 1;
          goto LAB_0c416164;
        }
        if (((4 < *(ushort *)(piVar27[0x183] + 2)) && (*(char *)((int)piVar27 + 0x5bf) == '\v')) &&
           ((9 < *(ushort *)((int)piVar27 + 0x5c2) &&
            ((*(ushort *)((int)piVar27 + 0x5c2) == uVar8 &&
             (*(char *)(param_1[1] + 0x638) != '\x02')))))) {
          *(undefined2 *)(param_1[1] + 0x638) = 0x202;
          uVar3 = FUN_0c486a24(param_3,param_4,1000,0);
          city_list_create(4,0x2c76456c,0x2c764d8a,0x45,0x2c76456c,
                           *(undefined1 *)((int)param_1 + 0x19),uVar3);
          *(undefined1 *)((int)param_1 + 0x19) = 0;
          goto FUN_0c416160;
        }
        if ((1000.0 < fVar35) || (*(ushort *)((int)piVar27 + 0x5c2) < 4)) {
LAB_0c41632a:
          if (fVar37 != 16.0 && fVar37 < 16.0 == NAN(fVar37)) goto LAB_0c416486;
          goto LAB_0c41633a;
        }
        fVar39 = (float)piVar27[0xb2] - (float)piVar27[0xb3];
        if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
          if ((int)((uint)(fVar39 < -20.0) << 0x1f) < 0) goto LAB_0c4163b8;
          goto LAB_0c41632a;
        }
        if (fVar39 == 20.0 || fVar39 < 20.0 != NAN(fVar39)) goto LAB_0c41632a;
LAB_0c4163b8:
        fVar39 = (float)piVar27[0xb2] - (float)piVar27[0xb4];
        if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
          if (fVar39 <= -15.0) goto LAB_0c4163d8;
          goto LAB_0c41632a;
        }
        if (fVar39 < 15.0 != NAN(fVar39)) goto LAB_0c41632a;
LAB_0c4163d8:
        if ((((*(ushort *)(piVar27[0x184] + 2) < 4) || (*(ushort *)(piVar27 + 0x17a) < 0xb)) ||
            (*(uint *)(*param_1 + 0xc) < 0x51)) || (*(char *)(param_1[1] + 0x638) == '\x02'))
        goto LAB_0c41632a;
        *(undefined2 *)(param_1[1] + 0x638) = 0x202;
        uVar3 = FUN_0c486a24(param_3,param_4,1000,0);
        city_list_create(4,0x2c76456c,0x2c764da8,0x45,0x2c76456c,
                         *(undefined1 *)((int)param_1 + 0x19),*(undefined1 *)((int)piVar27 + 0x5bf),
                         uVar3);
        *(undefined1 *)((int)param_1 + 0x19) = 0;
LAB_0c416434:
        *(undefined1 *)(param_1 + 0x12) = 1;
LAB_0c416164:
        *(undefined1 *)(param_1 + 5) = 2;
LAB_0c416168:
        (*(code *)param_1[0x14])();
LAB_0c41616c:
        FUN_0c40f538(piVar27);
        FUN_0c40aaca(param_1[2]);
      }
      else {
        if (fVar37 != 16.0 && fVar37 < 16.0 == NAN(fVar37)) {
LAB_0c416486:
          if ((*(ushort *)((int)piVar27 + 0x5de) < 4) || ((char)piVar27[4] != '\x01'))
          goto LAB_0c41651c;
          if (((*(uint *)(*param_1 + 0xc) < 100) || (-1 < (int)((uint)(fVar38 < 0.35) << 0x1f))) ||
             (((short)piVar27[0x172] != 0 ||
              (uVar21 = param_1[0x11] + (uint)(0xffff8acf < (uint)param_1[0x10]),
              uVar21 <= param_4 && (uint)(param_3 <= param_1[0x10] + 30000U) <= uVar21 - param_4))))
          goto LAB_0c41633a;
          uVar3 = FUN_0c486a24(param_3,param_4,1000,0);
          city_list_create(4,0x2c76456c,0x2c764dcd,0x45,0x2c76456c,
                           *(undefined1 *)((int)param_1 + 0x19),uVar3);
          *(undefined1 *)((int)param_1 + 0x19) = 0;
          *(undefined1 *)(param_1 + 0x12) = 1;
LAB_0c416502:
          *(undefined1 *)(param_1 + 5) = 2;
LAB_0c416506:
          if (*(char *)(param_1[1] + 0x638) != '\x02') {
            *(undefined2 *)(param_1[1] + 0x638) = 0x202;
            goto LAB_0c416168;
          }
          goto LAB_0c41616c;
        }
LAB_0c41651c:
        if (((*(char *)((int)piVar27 + 0xf) == '\x01') &&
            (((char)piVar27[4] == '\0' && (*(char *)((int)piVar27 + 0x5be) == '\x01')))) &&
           (*(char *)(param_1[1] + 0x638) != '\x02')) {
          *(undefined2 *)(param_1[1] + 0x638) = 0x202;
          uVar3 = FUN_0c486a24(param_3,param_4,1000,0);
          if ((((fVar37 == 16.0 || fVar37 < 16.0 != NAN(fVar37)) ||
               (*(ushort *)(piVar27[0x183] + 2) < 5)) || (300.0 < fVar35)) ||
             (uVar21 = param_1[0x11] + (uint)(0xffff8acf < (uint)param_1[0x10]),
             uVar21 <= param_4 && (uint)(param_3 <= param_1[0x10] + 30000U) <= uVar21 - param_4)) {
            city_list_create(4,0x2c76456c,0x2c764e12,0x45,0x2c76456c,
                             *(undefined1 *)((int)param_1 + 0x19),uVar3);
            *(undefined1 *)((int)param_1 + 0x19) = 1;
          }
          else {
            city_list_create(4,0x2c76456c,0x2c764df1,0x45,0x2c76456c,
                             *(undefined1 *)((int)param_1 + 0x19),uVar3);
            *(undefined1 *)((int)param_1 + 0x19) = 0;
            *(undefined1 *)(param_1 + 0x12) = 1;
          }
          goto LAB_0c416164;
        }
LAB_0c41633a:
        uVar30 = param_1[0x10];
        uVar21 = param_1[0x11] + (uint)(0xffff7747 < uVar30);
        if (uVar21 < param_4 || param_4 - uVar21 < (uint)(uVar30 + 35000 <= param_3)) {
          uVar17 = *(undefined1 *)((int)param_1 + 0x19);
          if (((fVar37 < 15.0 == NAN(fVar37)) && (4 < *(ushort *)(piVar27[0x183] + 2))) ||
             (*(char *)((int)piVar27 + 0x5be) == '\0')) {
            uVar3 = FUN_0c486a24(param_3,param_4,1000,0);
            uVar23 = 0x2c764e33;
          }
          else {
            uVar3 = FUN_0c486a24(param_3,param_4,1000,0);
            if (((*(ushort *)((int)piVar27 + 0x5e2) < 0x14) || (*(uint *)(*param_1 + 0xc) < 0x51))
               || (*(short *)((int)piVar27 + 0x5de) == 0)) {
LAB_0c416d62:
              city_list_create(4,0x2c76456c,0x2c764e93,0x45,0x2c76456c,uVar17,uVar3);
              *(undefined1 *)((int)param_1 + 0x19) = 1;
              goto LAB_0c416502;
            }
            if (fVar37 < 5.0 == NAN(fVar37)) {
              uVar23 = 0x2c764e53;
            }
            else {
              if (((*(uint *)(*param_1 + 0xc) < 0xc9) || (*(ushort *)((int)piVar27 + 0x5c2) < 10))
                 || ((*(ushort *)(piVar27[0x183] + 2) < 4 || (*(ushort *)(piVar27[0x182] + 2) < 2)))
                 ) goto LAB_0c416d62;
              uVar23 = 0x2c764e73;
            }
          }
          city_list_create(4,0x2c76456c,uVar23,0x45,0x2c76456c,uVar17,uVar3);
          *(undefined1 *)((int)param_1 + 0x19) = 0;
          *(undefined1 *)(param_1 + 0x12) = 1;
          goto LAB_0c416502;
        }
        if (*(char *)((int)piVar27 + 0x5be) == '\x01') {
          if (*(char *)(param_1[1] + 0x638) != '\x02') {
            *(undefined2 *)(param_1[1] + 0x638) = 0x202;
            uVar3 = FUN_0c486a24(param_3,param_4,1000,0);
            city_list_create(4,0x2c76456c,0x2c764eb1,0x45,0x2c76456c,
                             *(undefined1 *)((int)param_1 + 0x19),
                             *(undefined1 *)((int)piVar27 + 0x5bf),uVar3);
            *(undefined1 *)((int)param_1 + 0x19) = 1;
            goto LAB_0c416164;
          }
        }
        else if ((*(char *)((int)piVar27 + 0x5be) == '\0') &&
                (*(char *)(param_1[1] + 0x638) != '\x02')) {
          *(undefined2 *)(param_1[1] + 0x638) = 0x202;
          uVar3 = FUN_0c486a24(param_3,param_4,1000,0);
          city_list_create(4,0x2c76456c,0x2c764eda,0x45,0x2c76456c,
                           *(undefined1 *)((int)param_1 + 0x19),
                           *(undefined1 *)((int)piVar27 + 0x5bf),uVar3);
          *(undefined1 *)((int)param_1 + 0x19) = 0;
          goto LAB_0c416434;
        }
        iVar9 = *param_1;
        if (((0x23 < *(ushort *)(iVar9 + 4)) && (0x23 < *(uint *)(iVar9 + 0xc))) &&
           (uVar21 = param_1[0x11] + (uint)(0xffffec77 < uVar30),
           uVar21 < param_4 || param_4 - uVar21 < (uint)(uVar30 + 5000 <= param_3))) {
          uVar2 = *(ushort *)(iVar9 + 0x2c);
          if ((short)uVar2 < 0) {
            uVar2 = -uVar2;
          }
          if (uVar2 < 300) {
            iVar22 = (int)*(short *)(iVar9 + 0x28);
            if (iVar22 < 0) {
              iVar22 = -iVar22;
            }
            if ((iVar22 - 0x33fU & 0xffff) < 0x9f) {
              uVar2 = *(ushort *)(iVar9 + 0x2a);
              if ((short)uVar2 < 0) {
                uVar2 = -uVar2;
              }
              if (((uVar2 < 500) && (uVar8 != 0)) &&
                 (((short)piVar27[0x172] == 0 &&
                  ((fVar38 = (float)piVar27[0x16e], fVar38 != 30.0 && fVar38 < 30.0 == NAN(fVar38)
                   && (*(short *)((int)piVar27 + 0x5de) != 0)))))) {
                uVar3 = FUN_0c486a24(param_3,param_4,1000,0);
                city_list_create(4,0x2c76456c,0x2c764f03,0x45,0x2c76456c,
                                 *(undefined1 *)((int)param_1 + 0x19),uVar3);
                *(undefined1 *)((int)param_1 + 0x19) = 0;
                *(undefined1 *)(param_1 + 5) = 2;
                *(undefined1 *)(param_1 + 0x12) = 1;
                *(undefined1 *)((int)param_1 + 0x16) = 1;
                goto LAB_0c416506;
              }
            }
          }
        }
      }
      if (*(char *)((int)param_1 + 0x15) == '\x01') goto LAB_0c415dd4;
    }
LAB_0c416180:
    uVar2 = *(byte *)(param_1 + 5) & 0xfd;
    bVar32 = (*(byte *)(param_1 + 5) & 0xfd) == 0;
    if (bVar32) {
      *(ushort *)((int)piVar27 + 0x5e2) = uVar2;
    }
    if (bVar32) {
      *(ushort *)(piVar27 + 0x179) = uVar2;
    }
  }
  if (*(char *)((int)param_1 + 0x1b) == '\0') {
    return 0;
  }
  if (*(char *)((int)param_1 + 0x19) == '\0') {
    return 0;
  }
  if (((*(char *)((int)piVar27 + 0x5be) == '\x01') || (-1 < (int)((uint)(fVar37 < 10.0) << 0x1f)))
     || ((-1 < (int)((uint)(fVar36 < 0.5) << 0x1f) ||
         (fStack_84 == 50.0 || fStack_84 < 50.0 != NAN(fStack_84))))) {
    if ((*(char *)((int)piVar27 + 0x5bf) == '\v') && (uVar8 != 0)) {
      *(undefined1 *)((int)piVar27 + 0x5bf) = 0;
    }
  }
  else {
    func_0x0c4349c0((int)piVar27 + 0x5c2,0,10);
    *(undefined2 *)((int)piVar27 + 0x5be) = 0xb03;
  }
  if (*(char *)((int)piVar27 + 0x5be) == '\x01') {
    uVar21 = param_1[0xf] + (uint)(0xffff7747 < (uint)param_1[0xe]);
    if (param_4 < uVar21 || uVar21 - param_4 < (uint)(param_3 <= param_1[0xe] + 35000U)) {
      if (*(char *)((int)piVar27 + 0xe) == '\0') {
        *(undefined1 *)((int)piVar27 + 0xe) = 1;
        uVar3 = FUN_0c486a24(param_3,param_4,1000,0);
        city_list_create(4,0x2c76456c,0x2c764fb1,0x45,0x2c76456c,
                         *(undefined1 *)((int)param_1 + 0x19),*(undefined1 *)((int)piVar27 + 0x5bf),
                         uVar3);
      }
LAB_0c416248:
      uVar17 = 1;
LAB_0c41624a:
      *(undefined1 *)((int)param_1 + 0x19) = uVar17;
      goto LAB_0c4169fa;
    }
LAB_0c416992:
    cVar13 = *(char *)((int)piVar27 + 0xf);
    if (cVar13 == '\0') {
      if (((char)piVar27[4] == '\x01') && (4 < *(ushort *)(piVar27[0x183] + 2))) {
        uVar17 = *(undefined1 *)((int)param_1 + 0x19);
        if (((ushort)((short)piVar27[0x172] - 2U) < 0xc) &&
           ((short)(*(short *)((int)piVar27 + 0x5c6) +
                   *(short *)((int)piVar27 + 0x5c2) + (short)piVar27[0x171]) == 0)) {
          uVar3 = FUN_0c486a24(param_3,param_4,1000,0);
          city_list_create(4,0x2c76456c,0x2c764ff9,0x45,0x2c76456c,uVar17,uVar3);
        }
        else if ((*(char *)((int)param_1 + 0x1b) != '\x03') && (*(ushort *)(param_1 + 4) < 0x15)) {
          uVar3 = FUN_0c486a24(param_3,param_4,1000,0);
          city_list_create(4,0x2c76456c,0x2c765018,0x45,0x2c76456c,uVar17,uVar3);
          goto LAB_0c416982;
        }
        goto LAB_0c4169fa;
      }
    }
    else if (((cVar13 == '\x01') && ((char)piVar27[4] == '\0')) &&
            (*(ushort *)(piVar27[0x183] + 2) < 2)) {
      if (*(char *)((int)piVar27 + 0xe) == '\0') {
        *(undefined1 *)((int)piVar27 + 0xe) = 1;
        uVar3 = FUN_0c486a24(param_3,param_4,1000,0);
        city_list_create(4,0x2c76456c,0x2c765037,0x45,0x2c76456c,
                         *(undefined1 *)((int)param_1 + 0x19),uVar3);
      }
      goto LAB_0c416248;
    }
    uVar21 = param_1[0xe];
    uVar8 = param_1[0xf] + (uint)(0xffff7747 < uVar21);
    if (uVar8 <= param_4 && (uint)(param_3 <= uVar21 + 35000) <= uVar8 - param_4) goto LAB_0c4169fa;
    uVar8 = param_1[0xf] + (uint)(0xffffb1df < uVar21);
    if ((param_4 <= uVar8 && (uint)(uVar21 + 20000 <= param_3) <= param_4 - uVar8) ||
       (*(char *)((int)param_1 + 0x19) != '\x01')) {
      if (fVar37 < 20.0 != NAN(fVar37)) goto LAB_0c416c10;
      goto LAB_0c416a06;
    }
    if ((((((char)piVar27[4] == '\x01') && (cVar13 == '\x01')) &&
         (4 < *(ushort *)(piVar27[0x183] + 2))) &&
        ((fVar37 < 19.0 == NAN(fVar37) && (3 < *(ushort *)(piVar27 + 0x17a))))) &&
       (*(char *)((int)param_1 + 0x1b) != '\x03')) {
      *(undefined1 *)(param_1 + 0x12) = 1;
      uVar3 = FUN_0c486a24(param_3,param_4,1000,0);
      city_list_create(4,0x2c76456c,0x2c765056,0x45,0x2c76456c,uVar3);
      uVar17 = 0;
      goto LAB_0c41624a;
    }
    if (fVar37 < 20.0 == NAN(fVar37)) goto LAB_0c416a06;
  }
  else {
    if ((*(char *)((int)piVar27 + 0x5be) != '\0') ||
       (uVar21 = param_1[0xf] + (uint)(0xffff7747 < (uint)param_1[0xe]),
       uVar21 <= param_4 && (uint)(param_3 <= param_1[0xe] + 35000U) <= uVar21 - param_4))
    goto LAB_0c416992;
    uVar2 = *(ushort *)(param_1 + 4);
    if (*(char *)((int)param_1 + 0x1b) == '\x03') {
      bVar33 = 4 < uVar2;
      bVar32 = uVar2 == 5;
    }
    else {
      bVar33 = 0x13 < uVar2;
      bVar32 = uVar2 == 0x14;
    }
    if (!bVar33 || bVar32) {
      uVar3 = FUN_0c486a24(param_3,param_4,1000,0);
      city_list_create(4,0x2c76456c,0x2c764fd5,0x45,0x2c76456c,*(undefined1 *)((int)param_1 + 0x19),
                       *(undefined1 *)((int)piVar27 + 0x5bf),uVar3);
LAB_0c416982:
      *(undefined1 *)((int)param_1 + 0x19) = 0;
      *(undefined1 *)(param_1 + 0x12) = 1;
    }
LAB_0c4169fa:
    if (fVar37 < 20.0 == NAN(fVar37)) {
LAB_0c416a06:
      uVar17 = *(undefined1 *)((int)param_1 + 0x19);
      if ((*(ushort *)((int)piVar27 + 0x5de) < 5) || (*(uint *)(*param_1 + 0xc) < 0xf))
      goto LAB_0c416bf8;
      uVar21 = param_1[0xf] + (uint)(0xffffb1df < (uint)param_1[0xe]);
      if (param_4 <= uVar21 && (uint)(param_1[0xe] + 20000U <= param_3) <= param_4 - uVar21)
      goto LAB_0c416c10;
      if (*(char *)((int)param_1 + 0x1b) != '\x03') {
        uVar3 = FUN_0c486a24(param_3,param_4,1000,0);
        city_list_create(4,0x2c76456c,0x2c765075,0x45,0x2c76456c,uVar17,uVar3);
        *(undefined1 *)(param_1 + 0x12) = 1;
        *(undefined1 *)((int)param_1 + 0x19) = 0;
        goto LAB_0c416bf8;
      }
    }
    else {
LAB_0c416bf8:
      uVar21 = param_1[0xf] + (uint)(0xffffb1df < (uint)param_1[0xe]);
      if (param_4 <= uVar21 && (uint)(param_1[0xe] + 20000U <= param_3) <= param_4 - uVar21)
      goto LAB_0c416c10;
    }
    if (*(char *)((int)param_1 + 0x19) != '\x01') goto LAB_0c416c10;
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
  uVar3 = FUN_0c486a24(param_3,param_4,1000,0);
  city_list_create(4,0x2c76456c,0x2c765098,0x45,0x2c76456c,uVar3);
LAB_0c416c10:
  if (*(char *)((int)param_1 + 0x19) != '\x02') {
    return 0;
  }
  uVar21 = param_1[0xf] + (uint)(0xffff9e57 < (uint)param_1[0xe]);
  if (param_4 <= uVar21 && (uint)(param_1[0xe] + 25000U <= param_3) <= param_4 - uVar21) {
    return 0;
  }
  if ((fVar35 == 600.0 || fVar35 < 600.0 != NAN(fVar35)) &&
     ((*(ushort *)(piVar27[0x181] + 2) < 6 || ((char)piVar27[4] != '\0')))) {
    if ((((3 < *(ushort *)(piVar27[0x183] + 2)) && (*(char *)((int)piVar27 + 0xf) == '\0')) &&
        (6 < *(ushort *)(piVar27[0x182] + 2))) && (*(char *)((int)param_1 + 0x1b) != '\x03')) {
      uVar3 = FUN_0c486a24(param_3,param_4,1000,0);
      city_list_create(4,0x2c76456c,0x2c7650cb,0x45,0x2c76456c,2,uVar3);
      *(undefined1 *)((int)param_1 + 0x19) = 0;
      *(undefined1 *)(param_1 + 0x12) = 1;
    }
  }
  else {
    *(undefined1 *)((int)param_1 + 0x19) = 1;
    uVar3 = FUN_0c486a24(param_3,param_4,1000,0);
    city_list_create(4,0x2c76456c,0x2c7650af,0x45,0x2c76456c,uVar3);
  }
  uVar21 = param_1[0xf] + (uint)(0xffff7747 < (uint)param_1[0xe]);
  if (uVar21 <= param_4 && (uint)(param_3 <= param_1[0xe] + 35000U) <= uVar21 - param_4) {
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
  uVar3 = FUN_0c486a24(param_3,param_4,1000,0);
  city_list_create(4,0x2c76456c,0x2c7650e9,0x45,0x2c76456c,uVar3);
  *(undefined1 *)((int)param_1 + 0x19) = 0;
  return 0;
}


