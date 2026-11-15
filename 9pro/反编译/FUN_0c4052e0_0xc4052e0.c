//  @ 0xc4052e0  (thumb)

undefined8 FUN_0c4052e0(int *param_1,uint *param_2)

{
  short sVar1;
  byte bVar2;
  bool bVar3;
  longlong lVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  int iVar8;
  bool bVar9;
  uint extraout_r1;
  uint extraout_r1_00;
  char cVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  char cVar14;
  undefined1 uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  float fVar26;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s13;
  uint uVar27;
  uint extraout_s14;
  uint extraout_s14_00;
  int extraout_s14_01;
  int extraout_s14_02;
  float fVar28;
  float extraout_s14_03;
  float extraout_s14_04;
  float extraout_s14_05;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  longlong lVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  longlong lVar42;
  int iStack_68;
  int iStack_64;
  
  if (param_1 == (int *)0x0) {
    func_0x0c4349c0(&iStack_68,0,0x10);
    goto LAB_0c4052fa;
  }
  uVar20 = *param_2;
  uVar22 = param_2[1];
  lVar37 = func_0x0c486ad4(param_2[5]);
  uVar18 = (uint)((ulonglong)lVar37 >> 0x20);
  uVar17 = (uint)lVar37;
  cVar14 = (char)param_2[7];
  uVar16 = param_1[0x1c];
  *(short *)(param_1 + 0x77) = (short)param_2[9];
  if ((uVar22 < (uint)param_1[0x1d] || param_1[0x1d] - uVar22 < (uint)(uVar20 <= uVar16)) ||
     ((lVar37 == 0 && (cVar14 == '\x01')))) {
    uVar11 = 0x2c75e360;
LAB_0c405352:
    func_0x0c18b3e0(2,0x2c75e359,uVar11,0x49,0x2c75e359);
  }
  else {
    iVar23 = *param_1;
    iVar12 = param_1[1];
    uVar27 = param_2[3];
    if ((((iVar23 == 0 && iVar12 == 0) && (cVar14 == '\0')) &&
        (iVar5 = func_0x0c3fc3c0(param_1[4],0), uVar27 = extraout_s14, iVar5 != 0)) &&
       (iVar5 = func_0x0c3fc3c0(param_1[5]), uVar27 = extraout_s14_00, iVar5 != 0)) {
      uVar6 = param_2[4];
      param_1[6] = extraout_s14_00;
      param_1[4] = extraout_s14_00;
      param_1[7] = uVar6;
      param_1[5] = uVar6;
    }
    uVar38 = func_0x0c3fc3c0(param_1[6],uVar27);
    uVar27 = (uint)((ulonglong)uVar38 >> 0x20);
    iVar5 = extraout_s14_01;
    if ((int)uVar38 != 0) {
      uVar38 = func_0x0c3fc3c0(param_1[7],param_2[4]);
      uVar27 = (uint)((ulonglong)uVar38 >> 0x20);
      iVar5 = extraout_s14_02;
      if (((int)uVar38 != 0) && (cVar14 == '\0')) {
        uVar11 = 0x2c75e38d;
        goto LAB_0c405352;
      }
    }
    if ((uVar18 < (uint)param_1[0x17] ||
         param_1[0x17] - uVar18 < (uint)(uVar17 <= (uint)param_1[0x16])) && (cVar14 == '\x01')) {
      cVar14 = *(char *)((int)param_1 + 0x1a6) + '\x01';
      *(char *)((int)param_1 + 0x1a6) = cVar14;
      if ('\x06' < cVar14) {
        param_1[0x61] = 0;
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x1a6) = 0;
      fVar30 = (float)param_2[2];
      param_1[2] = (int)fVar30;
      if (cVar14 == '\0') {
        *(undefined1 *)((int)param_1 + 0x1df) = 0;
        param_1[7] = param_2[4];
        param_1[6] = iVar5;
        bVar2 = *(char *)((int)param_1 + 0x1de) - 10;
        *(byte *)((int)param_1 + 0x1de) = bVar2 & ~((char)bVar2 >> 0x1f);
        *(undefined1 *)(param_1 + 0x68) = 1;
        if ((iVar23 == 0 && iVar12 == 0) ||
           ((fVar30 == 40.0 || fVar30 < 40.0 != NAN(fVar30) &&
            (((fVar30 == 3.5 || fVar30 < 3.5 != NAN(fVar30) ||
              (fVar30 = (float)param_2[6], fVar30 < 0.0 != NAN(fVar30))) || (1e-06 < fVar30)))))) {
          bVar9 = false;
        }
        else {
          bVar9 = true;
          func_0x0c18b3e0(2,0x2c75e359,0x2c75e3b6,0x49,0x2c75e359,1);
          *(undefined1 *)(param_1 + 0x68) = 0;
          uVar27 = extraout_r1;
        }
        if (*param_1 == 0 && param_1[1] == 0) {
          cVar14 = '\0';
          goto LAB_0c405496;
        }
        fVar30 = (float)func_0x0c4868f8(uVar20 - param_1[0x1c],
                                        (uVar22 - param_1[0x1d]) -
                                        (uint)(uVar20 < (uint)param_1[0x1c]));
        fVar31 = (float)param_1[0x19];
        fVar30 = fVar30 / 1000.0;
        fVar34 = (float)param_1[0x1a];
        iVar12 = param_1[4];
        iVar23 = param_1[5];
        if (bVar9) {
          param_1[6] = iVar12;
          param_1[7] = iVar23;
        }
        uVar38 = func_0x0c486028(param_1[7]);
        uVar39 = func_0x0c486028(param_1[6]);
        uVar40 = func_0x0c486028(iVar23);
        uVar41 = func_0x0c486028(iVar12);
        func_0x0c401d18((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),(int)uVar38,
                        (int)((ulonglong)uVar38 >> 0x20),uVar41,uVar40);
        fVar7 = (float)func_0x0c4866c8();
        sVar1 = (short)param_1[0x77];
        if (((ushort)(sVar1 - 1U) < 5) || (sVar1 == 0xf)) {
          fVar26 = 12.5;
LAB_0c405538:
          fVar26 = fVar30 * fVar26;
          bVar9 = fVar7 < fVar26 == (NAN(fVar7) || NAN(fVar26));
          fVar7 = (float)((uint)(fVar7 != fVar26 && bVar9) * (int)fVar26 +
                         (uint)(fVar7 == fVar26 || !bVar9) * (int)fVar7);
        }
        else if ((sVar1 == 6) || (sVar1 == 0x2c6)) {
          fVar26 = 30.0;
          goto LAB_0c405538;
        }
        param_1[0x62] = (int)((float)param_1[0x62] + fVar7);
        uVar27 = *(uint *)(param_1[0x25] + 4);
        cVar10 = (char)param_1[0x24];
        if (uVar27 != 0) {
          if (cVar10 == '\0') {
            if ((-1 < (int)((uint)((float)param_1[2] < 30.0) << 0x1f)) ||
               (fVar34 = (float)param_2[6], fVar34 == 2.0 || fVar34 < 2.0 != NAN(fVar34))) {
              if (fVar7 == 0.0 || fVar7 < 0.0 != NAN(fVar7)) {
LAB_0c405886:
                fVar7 = 0.0;
              }
              else {
                fVar34 = fVar7 / fVar30;
                if ((fVar34 == 1.0 || fVar34 < 1.0 != NAN(fVar34)) ||
                   (-1 < (int)((uint)(fVar34 < 4.0) << 0x1f))) {
                  if (((char)param_1[0x68] == '\x01') &&
                     ((-1 < (int)((uint)((float)param_2[2] < 30.0) << 0x1f) ||
                      (fVar34 = (float)param_2[6], fVar34 == 0.4 || fVar34 < 0.4 != NAN(fVar34)))))
                  {
                    uVar17 = param_1[0x20];
                    uVar27 = uVar17 | param_1[0x21];
                    if (((uVar27 != 0) &&
                        (uVar27 = 0x1389, uVar18 = uVar22 - param_1[0x21],
                        uVar18 != uVar20 < uVar17 ||
                        uVar18 - (uVar20 < uVar17) < (uint)(5000 < uVar20 - uVar17))) &&
                       ((int)((uint)((float)param_2[6] < 0.3) << 0x1f) < 0)) goto LAB_0c405886;
                    fVar34 = (float)param_1[0x75];
                    if (-1 < (int)((uint)(fVar34 < 1.5) << 0x1f)) {
                      fVar34 = 1.5;
                    }
                  }
                  else {
                    fVar34 = (float)param_1[0x75];
                  }
                  if (-1 < (int)((uint)(fVar7 < fVar30 * fVar34) << 0x1f)) {
                    fVar7 = fVar30 * fVar34;
                  }
                }
                else {
                  fVar30 = (float)param_1[0x74];
                  if ((fVar30 != 0.0 && fVar30 < 0.0 == NAN(fVar30)) &&
                     (-1 < (int)((uint)(fVar7 / fVar30 < 2.5) << 0x1f))) {
                    fVar7 = fVar30;
                  }
                  uVar17 = param_1[0x20];
                  uVar27 = uVar17 | param_1[0x21];
                  if (((uVar27 != 0) &&
                      (uVar27 = 0x1389, uVar18 = uVar22 - param_1[0x21],
                      uVar18 != uVar20 < uVar17 ||
                      uVar18 - (uVar20 < uVar17) < (uint)(5000 < uVar20 - uVar17))) &&
                     ((int)((uint)((float)param_2[6] < 0.3) << 0x1f) < 0)) {
                    fVar7 = 0.0;
                  }
                  param_1[0x75] =
                       (int)((fVar34 + (float)param_1[0x75] * (float)(uint)param_1[0x76]) /
                            (float)(param_1[0x76] + 1U));
                  param_1[0x76] = param_1[0x76] + 1U;
                }
              }
            }
            param_1[0x74] = (int)fVar7;
            fVar7 = (float)param_1[0x5d] + fVar7;
LAB_0c4057fa:
            param_1[0x5d] = (int)fVar7;
          }
          else {
            fVar34 = (float)param_1[0x14];
            fVar30 = (float)param_1[0x15];
            if ((char)param_1[3] != '\x01') {
              fVar31 = (float)func_0x0c4868f8(uVar20 - param_1[0x1e],
                                              (uVar22 - param_1[0x1f]) -
                                              (uint)(uVar20 < (uint)param_1[0x1e]));
              if (((ushort)(sVar1 - 1U) < 5) || (sVar1 == 0xf)) {
                fVar7 = 12.5;
              }
              else if (sVar1 == 6) {
                fVar7 = 30.0;
              }
              else {
                fVar7 = (float)((uint)(sVar1 == 0x2c6) * 0x41f00000 +
                               (uint)(sVar1 != 0x2c6) * 0x41480000);
              }
              uVar38 = func_0x0c486028(param_1[7]);
              uVar39 = func_0x0c486028(param_1[6]);
              uVar40 = func_0x0c486028(param_1[5]);
              uVar41 = func_0x0c486028(param_1[4]);
              func_0x0c401d18((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),(int)uVar38,
                              (int)((ulonglong)uVar38 >> 0x20),uVar41,uVar40);
              fVar26 = (float)func_0x0c4866c8();
              fVar7 = (fVar31 / 1000.0) * fVar7;
              bVar9 = fVar26 < fVar7 == (NAN(fVar26) || NAN(fVar7));
              fVar7 = (float)((uint)(fVar26 != fVar7 && bVar9) * (int)fVar7 +
                             (uint)(fVar26 == fVar7 || !bVar9) * (int)fVar26);
              uVar38 = func_0x0c486028(param_1[7]);
              uVar39 = func_0x0c486028(param_1[6]);
              uVar40 = func_0x0c486028(param_1[5]);
              uVar41 = func_0x0c486028(param_1[4]);
              func_0x0c401d18((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),(int)uVar38,
                              (int)((ulonglong)uVar38 >> 0x20),uVar41,uVar40);
              func_0x0c4866c8();
              uVar38 = func_0x0c3fc3c0(param_1[99],0);
              uVar27 = (uint)((ulonglong)uVar38 >> 0x20);
              if ((int)uVar38 == 0) {
                uVar38 = func_0x0c3fc3c0(extraout_s14_03);
                uVar27 = (uint)((ulonglong)uVar38 >> 0x20);
                if (((int)uVar38 == 0) &&
                   (fVar26 = extraout_s13 + 50.0,
                   extraout_s14_05 != fVar26 &&
                   extraout_s14_05 < fVar26 == (NAN(extraout_s14_05) || NAN(fVar26))))
                goto LAB_0c405bd8;
              }
              else if ((extraout_s14_03 != extraout_s1 &&
                        extraout_s14_03 < extraout_s1 == (NAN(extraout_s14_03) || NAN(extraout_s1)))
                      && ((param_1[0x67] < 4 ||
                          (fVar7 = extraout_s14_03,
                          -1 < (int)((uint)(extraout_s14_03 < 13.0) << 0x1f))))) {
LAB_0c405bd8:
                fVar7 = (fVar31 / 1000.0) * fVar30 * fVar34;
              }
              fVar7 = (float)param_1[0x5d] + fVar7;
              goto LAB_0c4057fa;
            }
            uVar18 = *param_2;
            uVar17 = param_2[1];
            if ((((char)param_1[0x68] == '\x01') &&
                ((int)((uint)((float)(longlong)param_1[0xe] < fVar30 * 3.0) << 0x1f) < 0)) &&
               (param_1[0xc] != 0 || param_1[0xd] != 0)) {
              uVar16 = param_1[0x1e];
              uVar27 = param_1[0x1f];
              if (uVar17 < uVar27 || uVar27 - uVar17 < (uint)(uVar18 <= uVar16)) {
                fVar31 = 1.0;
              }
              else {
                fVar31 = (float)func_0x0c4868f8(uVar18 - uVar16,
                                                (uVar17 - uVar27) - (uint)(uVar18 < uVar16));
                fVar31 = fVar31 / 1000.0;
              }
              fVar30 = fVar31 * fVar34 * fVar30;
              uVar38 = func_0x0c486028(param_1[7]);
              uVar39 = func_0x0c486028(param_1[6]);
              uVar40 = func_0x0c486028(param_1[5]);
              uVar41 = func_0x0c486028(param_1[4]);
              func_0x0c401d18((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),(int)uVar38,
                              (int)((ulonglong)uVar38 >> 0x20),uVar41,uVar40);
              fVar34 = (float)func_0x0c4866c8();
              fVar30 = fVar30 + fVar30;
              uVar27 = param_1[0xd];
              if (-1 < (int)((uint)(fVar34 < fVar30) << 0x1f)) {
                fVar34 = fVar30;
              }
              fVar31 = (fVar34 + (float)param_1[0x66]) - (float)param_1[0x5d];
              fVar30 = (float)param_1[0x5d] * 0.05;
              if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
                fVar31 = -fVar31;
              }
              if (fVar30 != fVar31 && fVar30 < fVar31 == (NAN(fVar30) || NAN(fVar31))) {
                param_1[0x5d] = (int)(fVar34 + (float)param_1[0x66]);
              }
              iVar12 = *(int *)(param_1[0x26] + 4);
              if (param_1[0xc] == 0 && uVar27 == 0) {
                fVar34 = 0.0;
              }
              else {
                uVar38 = func_0x0c4868f8();
                uVar27 = (uint)((ulonglong)uVar38 >> 0x20);
                fVar34 = fVar34 / (float)uVar38;
              }
              iVar5 = 1;
              for (iVar23 = iVar12 - param_1[0xe]; iVar23 < iVar12; iVar23 = iVar23 + 1) {
                if (fVar34 != 0.0 && fVar34 < 0.0 == NAN(fVar34)) {
                  func_0x0c3f4594((float)param_1[0x66] + fVar34 * (float)(longlong)iVar5,
                                  param_1[0x26],iVar23);
                  iVar5 = iVar5 + 1;
                  uVar27 = extraout_r1_00;
                }
              }
            }
            else {
              fVar7 = (float)func_0x0c4868f8(uVar18 - param_1[0x1c],
                                             (uVar17 - param_1[0x1d]) -
                                             (uint)(uVar18 < (uint)param_1[0x1c]));
              uVar38 = func_0x0c486028(param_1[7]);
              uVar39 = func_0x0c486028(param_1[6]);
              uVar40 = func_0x0c486028(param_1[5]);
              uVar41 = func_0x0c486028(param_1[4]);
              func_0x0c401d18((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),(int)uVar38,
                              (int)((ulonglong)uVar38 >> 0x20),uVar41,uVar40);
              fVar31 = (float)func_0x0c4866c8();
              fVar30 = (fVar7 / 1000.0) * fVar34 * fVar30;
              if (-1 < (int)((uint)(fVar31 < fVar30) << 0x1f)) {
                fVar31 = fVar30;
              }
              uVar38 = func_0x0c486028(param_1[7]);
              uVar39 = func_0x0c486028(param_1[6]);
              uVar40 = func_0x0c486028(param_1[5]);
              uVar41 = func_0x0c486028(param_1[4]);
              func_0x0c401d18((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),(int)uVar38,
                              (int)((ulonglong)uVar38 >> 0x20),uVar41,uVar40);
              uVar38 = func_0x0c4866c8();
              uVar27 = (uint)((ulonglong)uVar38 >> 0x20);
              fVar34 = (float)param_1[0x5d];
              fVar30 = (float)uVar38 + (float)param_1[0x66];
              if (fVar30 != fVar34 && fVar30 < fVar34 == (NAN(fVar30) || NAN(fVar34))) {
                param_1[0x5d] = (int)(fVar34 + fVar31);
              }
            }
          }
          if ((char)param_1[3] == '\0') {
            if ((short)param_1[0x24] == 0) {
              cVar10 = '\0';
              if ('\x02' < (char)param_1[0x12]) {
                cVar10 = (char)param_1[0x12] + -2;
              }
              *(char *)(param_1 + 0x12) = cVar10;
            }
            if ((char)param_1[0x12] < '\t') {
              *(undefined1 *)(param_1 + 3) = 0;
            }
          }
          goto LAB_0c405496;
        }
        fVar26 = (float)param_1[2];
        if (((int)((uint)(fVar26 < 30.0) << 0x1f) < 0) &&
           ((float)param_2[6] < 2.5 == NAN((float)param_2[6]))) {
          uVar17 = param_1[0x71] + (uint)(0xffffd8ef < (uint)param_1[0x70]);
          bVar9 = uVar17 <= uVar22 && (uint)(uVar20 <= param_1[0x70] + 10000U) <= uVar17 - uVar22;
          if (sVar1 == 6) {
LAB_0c405650:
            if (!bVar9) goto LAB_0c405652;
            bVar9 = true;
          }
          else {
LAB_0c4055ac:
            if (sVar1 == 0x2c6) goto LAB_0c405650;
          }
        }
        else {
          if (sVar1 != 6) {
            bVar9 = false;
            goto LAB_0c4055ac;
          }
LAB_0c405652:
          if (((int)((uint)(fVar26 < 50.0) << 0x1f) < 0) &&
             ((float)param_2[6] < 3.5 == NAN((float)param_2[6]))) {
            uVar17 = param_1[0x71] + (uint)(0xffffd8ef < (uint)param_1[0x70]);
            bVar9 = uVar17 <= uVar22 && (uint)(uVar20 <= param_1[0x70] + 10000U) <= uVar17 - uVar22;
          }
          else {
            bVar9 = false;
          }
        }
        if ((int)((uint)(fVar26 < 30.0) << 0x1f) < 0) {
          fVar28 = (float)param_2[6];
          if ((fVar28 < 2.0 == NAN(fVar28)) && ((int)((uint)(fVar28 < 2.5) << 0x1f) < 0)) {
            uVar17 = param_1[0x71] + (uint)(0xffff159f < (uint)param_1[0x70]);
            if (uVar22 < uVar17 || uVar17 - uVar22 < (uint)(uVar20 <= param_1[0x70] + 60000U)) {
              uVar27 = 0;
            }
            else {
              uVar27 = 1;
            }
          }
          if ((fVar28 < 0.0 != NAN(fVar28)) || (-1 < (int)((uint)(fVar28 < 0.1) << 0x1f)))
          goto LAB_0c405602;
          uVar17 = param_1[0x71] + (uint)(0xffff8acf < (uint)param_1[0x70]);
          if (cVar10 == '\0') {
            if (uVar17 <= uVar22 && (uint)(uVar20 <= param_1[0x70] + 30000U) <= uVar17 - uVar22)
            goto LAB_0c4056bc;
            fVar7 = 0.0;
            goto LAB_0c4056ec;
          }
LAB_0c4056c0:
          if (((sVar1 != 6) && (sVar1 != 0x2c6)) &&
             (fVar34 = fVar30 * 1.5 * fVar31 * fVar34, -1 < (int)((uint)(fVar7 < fVar34) << 0x1f)))
          {
            fVar7 = fVar34;
          }
        }
        else {
LAB_0c405602:
          if (cVar10 != '\0') goto LAB_0c4056c0;
LAB_0c4056bc:
          if ((!bVar9) && (uVar27 == 0)) goto LAB_0c4056c0;
        }
LAB_0c4056ec:
        param_1[0x5d] = (int)((float)param_1[0x5d] + fVar7);
        cVar14 = '\0';
      }
      else {
        if (cVar14 != '\x01') goto LAB_0c405496;
        *(longlong *)(param_1 + 8) = lVar37;
        if ((char)param_1[0x6b] < '\x15') {
          *(char *)(param_1 + 0x6b) = (char)param_1[0x6b] + '\x01';
        }
        iVar23 = param_1[0x25];
        iVar12 = *(int *)(iVar23 + 4);
        if (((0x13 < iVar12) && (param_1[0x23] != 0 || param_1[0x22] != 0)) &&
           (*(char *)((int)param_1 + 0x1de) < '3')) {
          *(char *)((int)param_1 + 0x1de) = *(char *)((int)param_1 + 0x1de) + '\x01';
        }
        fVar34 = (float)param_1[0x14];
        if (iVar12 == 0) {
          fVar34 = (float)param_2[8];
          bVar9 = fVar34 < 0.7 == NAN(fVar34);
          fVar31 = (float)((uint)(fVar34 != 0.7 && bVar9) * (int)fVar34 +
                          (uint)(fVar34 == 0.7 || !bVar9) * 0x3f333333);
          param_1[0x6a] = (int)fVar34;
          param_1[0x14] = (int)fVar31;
          param_1[0x19] = (int)fVar31;
          uVar38 = func_0x0c4868f8(uVar17,uVar18);
          fVar34 = (float)param_1[0x5d];
          fVar31 = (float)uVar38 * fVar31;
          if (fVar31 != fVar34 && fVar31 < fVar34 == (NAN(fVar31) || NAN(fVar34))) {
            param_1[0x5d] = (int)fVar31;
          }
          FUN_0c404d08(fVar30,param_1,(int)((ulonglong)uVar38 >> 0x20),uVar20,uVar22,1);
          param_1[100] = param_1[0x5d];
          *(undefined1 *)((int)param_1 + 0x1df) = 1;
          param_1[0x72] = 0;
          param_1[0x73] = 0;
          goto LAB_0c405358;
        }
        lVar42 = lVar37 - *(longlong *)(param_1 + 0x16);
        uVar25 = (uint)lVar42;
        uVar24 = (uint)((ulonglong)lVar42 >> 0x20);
        uVar6 = param_1[0x20];
        iVar12 = param_1[0x21];
        if ((char)param_1[0x24] == '\x01') {
          fVar31 = (float)param_1[0x60];
          fVar30 = fVar34;
          if (((fVar31 != 2.17 && fVar31 < 2.17 == NAN(fVar31)) &&
              (*(char *)((int)param_1 + 0x91) == '\x01')) &&
             (*(char *)((int)param_1 + 0x1df) != '\0')) {
            fVar30 = (fVar31 * (float)param_2[8] * 60.0) / 130.0;
          }
          uVar38 = func_0x0c4868f8(uVar25,uVar24);
          uVar27 = (uint)((ulonglong)uVar38 >> 0x20);
          fVar31 = (float)uVar38 * fVar30;
          if ((char)param_1[3] == '\x01') {
            uVar16 = uVar22 - iVar12;
            if ((uVar16 == uVar20 < uVar6 &&
                 (uint)(900 < uVar20 - uVar6) <= uVar16 - (uVar20 < uVar6)) &&
               (uVar24 != 0 || uVar24 < (10 < uVar25))) {
              fVar31 = ((float)(longlong)(int)(uVar20 - uVar6) / 1000.0) * fVar30 *
                       (float)param_1[0x15];
            }
            param_1[0x5d] = (int)((float)param_1[0x5d] + fVar31);
            *(undefined1 *)((int)param_1 + 0x1b9) = 1;
          }
          else {
            fVar31 = fVar31 + (float)param_1[0x6d];
            *(undefined1 *)((int)param_1 + 0x1b9) = 0;
            param_1[0x6d] = (int)fVar31;
            cVar10 = (char)param_1[0x6e] + '\x01';
            *(char *)(param_1 + 0x6e) = cVar10;
            if ((fVar31 != 0.0 && fVar31 < 0.0 == NAN(fVar31)) && ('\x01' < cVar10)) {
              *(undefined1 *)(param_1 + 3) = 1;
              param_1[0x6d] = 0;
              param_1[0x5d] = (int)((float)param_1[0x5d] + fVar31);
              *(undefined2 *)(param_1 + 0x6e) = 0x100;
            }
          }
        }
        else if ((char)param_1[0x24] == '\0') {
          fVar30 = (float)func_0x0c4868f8(uVar20 - uVar16,
                                          (uVar22 - uVar27) - (uint)(uVar20 < uVar16));
          fVar30 = fVar30 / 1000.0;
          fVar26 = (float)param_1[0x15];
          fVar7 = (float)param_1[0x65];
          fVar31 = fVar34 * fVar30 * fVar26;
          if (((char)param_1[3] == '\x01') && ((int)((uint)(fVar30 < 30.0) << 0x1f) < 0)) {
            param_1[0x5d] = (int)((float)param_1[0x5d] + fVar31);
            fVar28 = fVar31;
          }
          else {
            fVar28 = 0.0;
          }
          uVar16 = uVar20 - uVar6;
          iVar12 = (uVar22 - iVar12) - (uint)(uVar20 < uVar6);
          uVar38 = func_0x0c4868f8(uVar16,iVar12);
          uVar27 = (uint)((ulonglong)uVar38 >> 0x20);
          fVar32 = (float)uVar38 / 1000.0;
          fVar29 = (float)param_1[0x5d];
          if (-1 < (int)((uint)(fVar32 < 0.9) << 0x1f)) {
            uVar38 = func_0x0c4868f8(uVar25,uVar24);
            uVar27 = (uint)((ulonglong)uVar38 >> 0x20);
            fVar32 = (float)uVar38 / fVar32;
            if (fVar32 == 4.9 || fVar32 < 4.9 != NAN(fVar32)) {
              fVar35 = fVar34 * (float)uVar38;
              fVar36 = fVar29 - fVar7;
              fVar33 = fVar36 / fVar35;
              if ((((fVar35 < fVar36 != (NAN(fVar35) || NAN(fVar36))) ||
                   (fVar7 == 0.5 || fVar7 < 0.5 != NAN(fVar7))) ||
                  ((fVar29 < fVar7 || ((char)param_1[0x6b] < '\x02')))) ||
                 (((iVar12 < (int)(uint)(uVar16 < 10000) || (uVar24 == 0 && (9 < uVar25) <= uVar24))
                  && (-1 < (int)((uint)(fVar32 < fVar26 * 3.0) << 0x1f))))) {
                if (fVar33 == 3.0 || fVar33 < 3.0 != NAN(fVar33)) {
                  fVar33 = 1.0;
                  fVar31 = 2.6;
                }
                else {
                  fVar31 = 4.0;
                }
                if (((uVar24 == 0 && (7 < uVar25) <= uVar24) &&
                    ((int)((uint)(fVar30 < 1.5) << 0x1f) < 0)) ||
                   (*(char *)((int)param_1 + 0x91) == '\x01')) {
                  if (((int)((uint)(fVar32 < 2.6) << 0x1f) < 0) && (fVar32 < 2.0 == NAN(fVar32))) {
                    fVar33 = fVar28 * fVar33;
                    bVar9 = fVar28 < fVar33 == (NAN(fVar28) || NAN(fVar33));
                    param_1[0x5d] =
                         (int)(fVar29 - (float)((uint)(fVar28 != fVar33 && bVar9) * (int)fVar33 +
                                               (uint)(fVar28 == fVar33 || !bVar9) * (int)fVar28));
                  }
                  else if ((int)((uint)(fVar32 < 2.0) << 0x1f) < 0) {
                    fVar31 = (fVar31 - fVar32) * fVar28;
                    bVar9 = fVar28 < fVar31 == (NAN(fVar28) || NAN(fVar31));
                    param_1[0x5d] =
                         (int)(fVar29 - (float)((uint)(fVar28 != fVar31 && bVar9) * (int)fVar31 +
                                               (uint)(fVar28 == fVar31 || !bVar9) * (int)fVar28));
                  }
                  else if (fVar32 != 2.6 && fVar32 < 2.6 == NAN(fVar32)) {
                    fVar31 = fVar29 + fVar28 * (4.5 - fVar32);
                    goto LAB_0c406284;
                  }
                }
              }
              else {
                lVar42 = func_0x0c486984(uVar16,iVar12,1000,0);
                iVar19 = (int)((ulonglong)lVar42 >> 0x20);
                uVar6 = (uint)lVar42;
                uVar13 = param_1[0x72];
                iVar21 = param_1[0x73];
                iVar5 = (iVar21 - iVar19) - (uint)(uVar13 < uVar6);
                fVar7 = fVar7 + fVar35;
                if (iVar5 < 0 ==
                    (SBORROW4(iVar21,iVar19) != SBORROW4(iVar21 - iVar19,(uint)(uVar13 < uVar6)))) {
                  bVar9 = false;
                }
                else {
                  lVar4 = lVar42 - *(longlong *)(param_1 + 0x72);
                  iVar8 = (int)((ulonglong)lVar4 >> 0x20);
                  uVar27 = (uint)((uint)lVar4 < 3);
                  iVar5 = iVar8 - uVar27;
                  if ((iVar8 < (int)uVar27) && (lVar42 == 8)) {
                    iVar8 = (uint)(fVar7 - fVar29 < 5.0) << 0x1f;
                    bVar9 = iVar8 < 0;
                    if (-1 < iVar8) {
                      bVar9 = false;
                    }
                  }
                  else {
                    bVar9 = true;
                  }
                }
                lVar42 = func_0x0c3fc3c0(fVar36,0,iVar5,bVar9);
                uVar27 = (uint)((ulonglong)lVar42 >> 0x20);
                if (iVar21 < (int)(uint)(uVar13 < 3)) {
                  if (iVar12 < (int)(uint)(uVar16 < 2000)) {
                    bVar9 = true;
                  }
                  else {
                    bVar9 = false;
                  }
                }
                else {
                  bVar9 = false;
                }
                if (fVar33 == 0.34 || fVar33 < 0.34 != NAN(fVar33)) {
                  bVar3 = false;
                }
                else if ((fVar7 < fVar29) || (fVar31 * 6.0 < fVar7 - fVar29)) {
                  if (fVar29 < fVar7 == (NAN(fVar29) || NAN(fVar7))) {
                    bVar3 = true;
                  }
                  else {
                    bVar3 = false;
                  }
                }
                else {
                  bVar3 = true;
                }
                if (((((fVar35 != fVar36 && fVar35 < fVar36 == (NAN(fVar35) || NAN(fVar36))) &&
                      ((int)((uint)(fVar33 < 0.8) << 0x1f) < 0)) &&
                     ((int)((iVar21 - iVar19) - (uint)(uVar13 < uVar6)) < 0 ==
                      (SBORROW4(iVar21,iVar19) != SBORROW4(iVar21 - iVar19,(uint)(uVar13 < uVar6))))
                     ) && (bVar9 || bVar3)) || (lVar42 != 0)) {
                  if ((int)((uint)(fVar32 < fVar26 * 5.0) << 0x1f) < 0) {
                    param_1[0x5d] = (int)fVar7;
                  }
                  else {
                    fVar31 = (fVar29 - fVar28) + fVar31;
LAB_0c406284:
                    param_1[0x5d] = (int)fVar31;
                  }
                }
              }
              fVar31 = (float)param_1[0x5d];
              param_1[0x72] = 0;
              param_1[0x73] = 0;
              if ((int)((uint)((float)param_1[0x66] < fVar31) << 0x1f) < 0) {
                fVar7 = fVar31 - (float)param_1[0x66];
                if (fVar7 == 0.0 || fVar7 < 0.0 != NAN(fVar7)) {
                  fVar7 = -fVar7;
                }
                if (((int)((uint)(fVar31 * 0.05 < fVar7) << 0x1f) < 0) &&
                   (*(char *)((int)param_1 + 0x91) != '\x01')) {
                  if (fVar30 != 1.0 && fVar30 < 1.0 == NAN(fVar30)) {
                    fVar31 = fVar31 - fVar28;
                  }
                  if (fVar30 != 1.0 && fVar30 < 1.0 == NAN(fVar30)) {
                    param_1[0x66] = (int)fVar31;
                  }
                }
              }
            }
          }
        }
        uVar6 = uVar20 - param_1[0x20];
        uVar16 = (uVar22 - param_1[0x21]) - (uint)(uVar20 < (uint)param_1[0x20]);
        if (uVar24 == 0 && (10 < uVar25) <= uVar24) {
LAB_0c40633c:
          if ((char)param_1[3] != '\x01') {
            if (uVar24 == 0 && (4 < uVar25) <= uVar24) {
              cVar10 = '\x03';
LAB_0c406354:
              *(char *)(param_1 + 0x12) = (char)param_1[0x12] + cVar10;
            }
            else if (uVar24 == 0 && (9 < uVar25) <= uVar24) {
              cVar10 = '\x01';
              goto LAB_0c406354;
            }
            if ('\b' < (char)param_1[0x12]) {
              *(undefined1 *)(param_1 + 3) = 1;
              uVar15 = 0xe;
              goto LAB_0c405df0;
            }
            goto LAB_0c405df4;
          }
        }
        else {
          fVar30 = (float)func_0x0c4868f8(uVar6,uVar16);
          fVar30 = fVar30 / 1000.0;
          uVar38 = func_0x0c4868f8(uVar25,uVar24);
          uVar27 = (uint)((ulonglong)uVar38 >> 0x20);
          fVar31 = (float)uVar38 / fVar30;
          if ((fVar31 == 2.5 || fVar31 < 2.5 != NAN(fVar31)) ||
             (fVar30 == 0.5 || fVar30 < 0.5 != NAN(fVar30))) goto LAB_0c40633c;
          uVar15 = 0;
          *(undefined1 *)(param_1 + 3) = 0;
LAB_0c405df0:
          *(undefined1 *)(param_1 + 0x12) = uVar15;
LAB_0c405df4:
          if (9 < param_1[0xe]) {
            *(undefined1 *)(param_1 + 3) = 1;
            *(undefined1 *)(param_1 + 0x12) = 0xf;
            uVar38 = func_0x0c4868f8(param_1[0x10],param_1[0x11]);
            uVar27 = (uint)((ulonglong)uVar38 >> 0x20);
            param_1[0x5d] = (int)((float)param_1[0x5d] + fVar34 * (float)uVar38);
          }
        }
        if ((1 < *(int *)(param_1[0x26] + 4)) || (uVar16 != 0 || uVar16 < (4999 < uVar6))) {
          *(undefined1 *)((int)param_1 + 0xd) = 0;
          uVar27 = uVar17;
          if (lVar37 != CONCAT44(param_1[0xb],param_1[10])) {
            if ((int)(uVar17 - param_1[10]) < 1) {
              fVar34 = (float)func_0x0c3f44bc(iVar23,0);
              fVar30 = (float)func_0x0c3f46dc(param_1[0x29]);
              uVar38 = func_0x0c3fc3c0(fVar30,0);
              uVar27 = (uint)((ulonglong)uVar38 >> 0x20);
              if ((int)uVar38 == 0) {
                uVar38 = func_0x0c4868f8(uVar17,uVar18);
                uVar27 = (uint)((ulonglong)uVar38 >> 0x20);
                fVar30 = ((float)uVar38 - fVar34) / fVar30;
LAB_0c405f7e:
                if ((int)((uint)(fVar30 < 4.0) << 0x1f) < 0) {
                  param_1[0x15] = (int)fVar30;
                }
              }
            }
            else {
              *(undefined1 *)((int)param_1 + 0xd) = 1;
              fVar7 = (float)param_1[0x5d];
              fVar34 = (float)func_0x0c3f44bc(param_1[0x26],0);
              fVar31 = (float)func_0x0c3f44bc(param_1[0x25],0);
              fVar30 = (float)func_0x0c4868f8(uVar17,uVar18);
              fVar30 = fVar30 - fVar31;
              if ('\n' < (char)param_1[0x6b]) {
                uVar17 = param_1[8];
                uVar18 = param_1[9];
                if (uVar18 != 0 || uVar18 < (200 < uVar17)) {
                  fVar31 = (float)func_0x0c4868f8(uVar20 - param_1[0x70],
                                                  (uVar22 - param_1[0x71]) -
                                                  (uint)(uVar20 < (uint)param_1[0x70]),uVar17,
                                                  uVar18 - (200 >= uVar17));
                  fVar31 = fVar31 / 1000.0;
                  if ((fVar31 != 120.0 && fVar31 < 120.0 == NAN(fVar31)) &&
                     (iVar12 = func_0x0c3fc3c0(fVar30,0), iVar12 == 0)) {
                    fVar7 = fVar7 - fVar34;
                    iVar12 = func_0x0c3fc3c0(fVar7);
                    if ((iVar12 == 0) &&
                       (fVar7 != extraout_s1_00 &&
                        fVar7 < extraout_s1_00 == (NAN(fVar7) || NAN(extraout_s1_00)))) {
                      fVar34 = (float)param_1[0x15];
                      if (fVar34 == 175.0 || fVar34 < 175.0 != NAN(fVar34)) {
                        fVar34 = 1.5;
                      }
                      else {
                        fVar34 = 1.8;
                      }
                      fVar34 = (float)param_1[0x6a] * fVar34;
                      fVar31 = (float)param_1[0x6a] * 0.9;
                      if ((int)((uint)(fVar7 / fVar30 < fVar34) << 0x1f) < 0) {
                        fVar34 = fVar7 / fVar30;
                      }
                      bVar9 = fVar31 < fVar34 == (NAN(fVar31) || NAN(fVar34));
                      param_1[0x14] =
                           (uint)(fVar31 != fVar34 && bVar9) * (int)fVar31 +
                           (uint)(fVar31 == fVar34 || !bVar9) * (int)fVar34;
                    }
                  }
                }
              }
              fVar31 = (float)func_0x0c3f46dc(param_1[0x29]);
              fVar34 = (float)func_0x0c4868f8(uVar20 - param_1[0x20],
                                              (uVar22 - param_1[0x21]) -
                                              (uint)(uVar20 < (uint)param_1[0x20]));
              uVar38 = func_0x0c3fc3c0(fVar34 / 1000.0 + fVar31,0);
              uVar27 = (uint)((ulonglong)uVar38 >> 0x20);
              if ((int)uVar38 == 0) {
                uVar38 = func_0x0c3fc3c0(fVar30);
                uVar27 = (uint)((ulonglong)uVar38 >> 0x20);
                if ((int)uVar38 == 0) {
                  fVar30 = fVar30 / extraout_s14_04;
                  goto LAB_0c405f7e;
                }
              }
            }
          }
        }
LAB_0c405496:
        fVar26 = (float)param_1[2];
      }
      FUN_0c404d08(fVar26,param_1,uVar27,uVar20,uVar22,cVar14);
    }
  }
LAB_0c405358:
  iStack_68 = param_1[0x5e];
  iStack_64 = param_1[0x5f];
LAB_0c4052fa:
  return CONCAT44(iStack_64,iStack_68);
}


