// FUN_0c6b2578 @ 0xc6b2578  (thumb)

undefined8
FUN_0c6b2578(float param_1,float param_2,float param_3,char *param_4,int param_5,uint param_6,
            uint param_7)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  byte *pbVar5;
  undefined4 uVar6;
  int *piVar7;
  short *psVar8;
  uint uVar9;
  char *pcVar10;
  float *pfVar11;
  char cVar12;
  char cVar13;
  short sVar14;
  uint uVar15;
  char *pcVar16;
  float *pfVar17;
  int iVar18;
  float *pfVar19;
  short *psVar20;
  byte *pbVar21;
  int iVar22;
  ushort *puVar23;
  byte bVar24;
  undefined2 uVar25;
  int iVar26;
  int iVar27;
  float *pfVar28;
  uint uVar29;
  char *pcVar30;
  uint uVar31;
  int iVar32;
  float extraout_s0;
  float extraout_s0_00;
  int extraout_s5;
  int extraout_s6;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s8;
  float fVar33;
  float extraout_s8_00;
  float extraout_s9;
  float extraout_s9_00;
  float extraout_s9_01;
  float extraout_s10;
  float fVar34;
  float extraout_s10_00;
  float fVar35;
  float fVar36;
  ulonglong uVar37;
  undefined8 uVar38;
  int *piStack_74;
  float afStack_68 [3];
  int aiStack_5c [6];
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  if (param_4 == (char *)0x0) {
    uVar6 = 1;
    goto LAB_0c6b315a;
  }
  if (param_6 != 0 || param_7 != 0) {
    uVar15 = *(uint *)(param_4 + 0x8a8);
    uVar9 = *(uint *)(param_4 + 0x8ac);
    param_5 = (param_7 - uVar9) - (uint)(uVar15 > param_6);
    if (uVar9 < param_7 || param_7 - uVar9 < (uint)(uVar15 <= param_6)) {
      if (uVar15 != 0 || uVar9 != 0) {
        if (uVar9 == param_7 && uVar15 == param_6) {
          *(ushort *)(param_4 + 0x8b0) = *(ushort *)(param_4 + 0x8b0) + 1;
        }
        else {
          uVar15 = (*(int *)(param_4 + 0x8b8) + param_6) - uVar15;
          uVar9 = (uint)*(ushort *)(param_4 + 0x8b0) + *(int *)(param_4 + 0x8b4);
          *(uint *)(param_4 + 0x8b4) = uVar9;
          *(uint *)(param_4 + 0x8b8) = uVar15;
          if (999 < uVar15) {
            if ((((uVar15 < 10000) && (uVar9 < 200)) &&
                (fVar36 = (float)(longlong)(int)(uVar9 * 1000) / (float)(longlong)(int)uVar15,
                fVar36 < 22.5 == NAN(fVar36))) && (fVar36 <= 27.5)) {
              if ((byte)param_4[0x916] < 0x1e) {
                param_4[0x916] = param_4[0x916] + 1;
              }
              uVar31 = (uint)(byte)param_4[0x916];
              uVar29 = uVar31;
              if (uVar31 != 0) {
                uVar29 = 1;
              }
              iVar22 = 2 - uVar31;
              if (uVar29 == 0) {
                iVar22 = 1;
              }
              iVar26 = uVar31 - 1;
              iVar27 = iVar26;
              if (uVar29 == 0) {
                iVar27 = 0;
              }
              func_0x0c4c7d80(param_4 + iVar22 + iVar26 + 0x8f8,param_4 + iVar22 + iVar26 + 0x8f7,
                              iVar27);
              iVar22 = (2 - uVar31) * 2;
              if (uVar29 == 0) {
                iVar22 = 2;
              }
              iVar27 = (uVar31 + 0x45d) * 2;
              iVar26 = iVar26 * 2;
              if (uVar29 == 0) {
                iVar26 = 0;
              }
              func_0x0c4c7d80(param_4 + iVar27 + iVar22,param_4 + iVar27 + -2 + iVar22,iVar26);
              param_4[0x8f8] = (char)uVar9;
              *(short *)(param_4 + 0x8bc) = (short)uVar15;
              if (9 < uVar31) {
                uVar9 = 0;
                iVar22 = 0;
                puVar23 = (ushort *)(param_4 + 0x8ba);
                pbVar5 = (byte *)(param_4 + 0x8f7);
                do {
                  iVar22 = iVar22 + (uint)pbVar5[1];
                  pbVar21 = pbVar5 + (-0x8f6 - (int)param_4);
                  puVar23 = puVar23 + 1;
                  uVar9 = uVar9 + *puVar23;
                  pbVar5 = pbVar5 + 1;
                } while ((int)pbVar21 < (int)uVar31);
                *(float *)(param_4 + 0x918) = (float)(uint)(iVar22 * 1000) / (float)uVar9;
              }
            }
            param_4[0x8b4] = '\0';
            param_4[0x8b5] = '\0';
            param_4[0x8b6] = '\0';
            param_4[0x8b7] = '\0';
            param_4[0x8b8] = '\0';
            param_4[0x8b9] = '\0';
            param_4[0x8ba] = '\0';
            param_4[0x8bb] = '\0';
          }
          param_4[0x8b0] = '\x01';
          param_4[0x8b1] = '\0';
        }
      }
      *(uint *)(param_4 + 0x8a8) = param_6;
      *(uint *)(param_4 + 0x8ac) = param_7;
      afStack_68[0] = 0.0;
      afStack_68[1] = 0.0;
      afStack_68[2] = 0.0;
      fStack_44 = 0.0;
      fStack_40._0_2_ = 0;
      if ((byte)param_4[0xb] < 3) {
        param_4[0xb] = param_4[0xb] + 1;
      }
      uVar15 = (uint)(byte)param_4[0xb];
      uVar9 = uVar15;
      if (uVar15 != 0) {
        uVar9 = 1;
      }
      iVar22 = (2 - uVar15) * 2;
      if (uVar9 == 0) {
        iVar22 = 2;
      }
      iVar27 = (uVar15 - 1) * 2;
      if (uVar9 == 0) {
        iVar27 = 0;
      }
      iVar26 = (uVar15 + 0x155) * 2;
      func_0x0c4c7d80(param_4 + iVar22 + iVar26,param_4 + iVar26 + -2 + iVar22,iVar27);
      func_0x0c4c7d80(param_4 + iVar26 + 6 + iVar22,param_4 + iVar26 + 4 + iVar22,iVar27);
      func_0x0c4c7d80(param_4 + iVar26 + 0xc + iVar22,param_4 + iVar26 + 10 + iVar22,iVar27);
      sVar14 = (short)(int)((param_1 * 1024.0) / 9.8);
      sVar3 = (short)(int)((param_2 * 1024.0) / 9.8);
      sVar4 = (short)(int)((param_3 * 1024.0) / 9.8);
      *(short *)(param_4 + 0x2ac) = sVar14;
      *(short *)(param_4 + 0x2b2) = sVar3;
      *(short *)(param_4 + 0x2b8) = sVar4;
      fStack_44 = (float)CONCAT22(sVar3,sVar14);
      fStack_40 = (float)CONCAT22(fStack_40._2_2_,sVar4);
      if (*(int *)(param_4 + 0x10) == 0) {
        pfVar19 = &fStack_44;
        pcVar10 = param_4;
        do {
          pcVar16 = pcVar10 + 200;
          pcVar30 = pcVar10 + 0xcc;
          pcVar10 = pcVar10 + 0x14;
          **(float **)pcVar30 = (float)(longlong)(int)*(short *)pfVar19 / **(float **)pcVar16;
          pfVar19 = (float *)((int)pfVar19 + 2);
        } while (pcVar10 != param_4 + 0x3c);
      }
      pcVar16 = param_4 + 0xc0;
      pfVar19 = afStack_68;
      pfVar28 = &fStack_44;
      pcVar10 = pcVar16;
      pfVar11 = pfVar19;
      do {
        pcVar30 = pcVar10 + 0x14;
        FUN_0c6a6ed4((float)(longlong)(int)*(short *)pfVar28,0x3d23d70a,pcVar10,pfVar11);
        pfVar11 = pfVar11 + 1;
        pfVar28 = (float *)((int)pfVar28 + 2);
        pcVar10 = pcVar30;
      } while (pcVar30 != param_4 + 0xfc);
      pcVar10 = param_4 + 0x172;
      uVar15 = *(int *)(param_4 + 0x10) + 1;
      uVar9 = uVar15;
      if (0x33 < uVar15) {
        uVar9 = 0x34;
      }
      aiStack_5c[0] = 0;
      aiStack_5c[1] = 0;
      aiStack_5c[2] = 0;
      aiStack_5c[3] = 0;
      aiStack_5c[4] = 0;
      aiStack_5c[5] = 0;
      fStack_44 = 0.0;
      fStack_40 = 0.0;
      fStack_3c = 0.0;
      do {
        pcVar30 = pcVar10 + uVar9 * 6 + -0x172;
        for (iVar22 = uVar9 - 1; 0 < iVar22; iVar22 = iVar22 + -1) {
          *(undefined2 *)(pcVar30 + 0x16e) = *(undefined2 *)(pcVar30 + 0x168);
          pcVar30 = pcVar30 + -6;
        }
        fVar36 = *pfVar19;
        pfVar19 = pfVar19 + 1;
        pcVar10 = pcVar10 + 2;
        *(short *)pcVar10 = (short)(int)fVar36;
      } while (pcVar10 != param_4 + 0x178);
      if (uVar15 % 0xc == 0) {
        pcVar10 = param_4 + 0x1a;
        piVar7 = aiStack_5c;
        do {
          iVar22 = 0;
          pcVar30 = pcVar10 + -0x1a;
          while( true ) {
            if ((int)uVar9 <= iVar22) break;
            iVar22 = iVar22 + 1;
            *piVar7 = (int)*(short *)(pcVar30 + 0x174) + *piVar7;
            pcVar30 = pcVar30 + 6;
          }
          iVar22 = *piVar7 / (int)uVar9;
          if (iVar22 < -30000) {
            uVar25 = 0x8ad0;
          }
          else if (iVar22 < 0x7531) {
            uVar25 = (undefined2)iVar22;
          }
          else {
            uVar25 = 30000;
          }
          pcVar10 = pcVar10 + 2;
          *(undefined2 *)pcVar10 = uVar25;
          *piVar7 = iVar22;
          piVar7 = piVar7 + 1;
        } while (pcVar10 != param_4 + 0x20);
        uVar37 = (ulonglong)uVar9;
        pfVar28 = (float *)(param_4 + 0x24);
        iVar22 = 0;
        pfVar19 = pfVar28;
        piVar7 = aiStack_5c + 3;
        do {
          iVar27 = (int)(uVar37 >> 0x20);
          iVar26 = (int)uVar37;
          pfVar11 = pfVar19 + -9;
          do {
            pfVar17 = pfVar11 + 3;
            pfVar11[0xc] = pfVar11[0xf];
            pfVar11 = pfVar17;
          } while (pfVar17 != pfVar19 + 0x12);
          iVar32 = 0;
          pcVar10 = param_4 + iVar22 * 2;
          while( true ) {
            iVar18 = *piVar7;
            if (iVar26 <= iVar32) break;
            iVar32 = iVar32 + 1;
            *piVar7 = ((int)*(short *)(pcVar10 + 0x174) - aiStack_5c[iVar22]) *
                      ((int)*(short *)(pcVar10 + 0x174) - aiStack_5c[iVar22]) + iVar18;
            pcVar10 = pcVar10 + 6;
          }
          if (iVar27 < iVar18) {
            iVar27 = iVar18;
          }
          uVar37 = FUN_0c6b2230((float)(longlong)iVar18 / (float)(longlong)iVar26,iVar26,iVar27);
          iVar26 = (int)(uVar37 >> 0x20);
          iVar27 = (int)uVar37;
          fVar36 = (extraout_s10 + extraout_s0) / extraout_s8;
          *pfVar19 = extraout_s0;
          iVar22 = iVar22 + 1;
          pfVar19[0x21] = fVar36;
          bVar1 = fVar36 < extraout_s9 == (NAN(fVar36) || NAN(extraout_s9));
          pfVar19[0x1e] = extraout_s0;
          pfVar19[0x24] =
               (float)((uint)(fVar36 != extraout_s9 && bVar1) * extraout_s6 +
                      (uint)(fVar36 == extraout_s9 || !bVar1) * extraout_s5);
          piVar7 = piVar7 + 1;
          pfVar19 = pfVar19 + 1;
        } while (iVar22 != 3);
        fVar36 = 0.0;
        pcVar10 = param_4;
        pfVar19 = &fStack_44;
        do {
          iVar22 = 1;
          pcVar30 = pcVar10;
          while (iVar22 < (int)(uVar9 - 1)) {
            sVar2 = *(short *)(pcVar30 + 0x17a);
            iVar22 = iVar22 + 1;
            if (*(short *)(pcVar30 + 0x174) < sVar2) {
              if (*(short *)(pcVar30 + 0x180) < sVar2) {
LAB_0c6b2e78:
                *pfVar19 = (float)((int)*pfVar19 + 1);
              }
            }
            else if ((sVar2 < *(short *)(pcVar30 + 0x174)) && (sVar2 < *(short *)(pcVar30 + 0x180)))
            goto LAB_0c6b2e78;
            pcVar30 = pcVar30 + 6;
          }
          pcVar10 = pcVar10 + 2;
          if ((int)fVar36 < (int)*pfVar19) {
            fVar36 = *pfVar19;
          }
          pfVar19 = pfVar19 + 1;
        } while (pcVar10 != param_4 + 6);
        if (iVar26 == 0) {
          param_4[3] = '\0';
        }
        else {
          fVar33 = -1e+07;
          iVar22 = 0;
          piStack_74 = aiStack_5c + 3;
          do {
            fVar35 = (float)(longlong)*piStack_74 / (float)(longlong)iVar26;
            if (fVar36 != 0.0) {
              fVar35 = fVar35 - (float)(longlong)(int)(&fStack_44)[iVar22] /
                                (float)(longlong)(int)fVar36;
            }
            if ((fVar35 != fVar33 && fVar35 < fVar33 == (NAN(fVar35) || NAN(fVar33))) &&
               ((iVar26 << 2) / 5 < *piStack_74)) {
              param_4[3] = (char)iVar22;
              fVar33 = fVar35;
            }
            iVar22 = iVar22 + 1;
            piStack_74 = piStack_74 + 1;
          } while (iVar22 != 3);
        }
        iVar22 = 0;
        fVar33 = 1e+08;
        fVar34 = 0.0;
        pcVar10 = param_4;
        fVar36 = extraout_s7;
        fVar35 = extraout_s9;
        while (iVar22 < iVar27) {
          iVar22 = iVar22 + 1;
          uVar38 = FUN_0c6b2230((float)(longlong)
                                       ((int)*(short *)(pcVar10 + 0x178) *
                                       (int)*(short *)(pcVar10 + 0x178)) +
                                (float)(longlong)
                                       ((int)*(short *)(pcVar10 + 0x176) *
                                       (int)*(short *)(pcVar10 + 0x176)) +
                                (float)(longlong)
                                       ((int)*(short *)(pcVar10 + 0x174) *
                                       (int)*(short *)(pcVar10 + 0x174)) + fVar36);
          iVar27 = (int)uVar38;
          bVar1 = extraout_s0_00 < extraout_s10_00 == (NAN(extraout_s0_00) || NAN(extraout_s10_00));
          fVar34 = (float)((uint)(extraout_s0_00 != extraout_s10_00 && bVar1) * (int)extraout_s0_00
                          + (uint)(extraout_s0_00 == extraout_s10_00 || !bVar1) *
                            (int)extraout_s10_00);
          pcVar10 = (char *)((int)((ulonglong)uVar38 >> 0x20) + 6);
          fVar36 = extraout_s7_00;
          fVar33 = extraout_s8_00;
          fVar35 = extraout_s9_00;
          if ((int)((uint)(extraout_s0_00 < extraout_s8_00) << 0x1f) < 0) {
            fVar33 = extraout_s0_00;
          }
        }
        fVar34 = fVar34 - fVar33;
        if (fVar34 < 0.0 == NAN(fVar34)) {
          iVar22 = (uint)(0.0 < fVar34 + 0.5) * (int)(fVar34 + 0.5);
        }
        else {
          iVar22 = 0;
        }
        *(int *)(param_4 + 0x18) = iVar22;
        if ((0x33 < uVar15) && ((int)((uint)(fVar34 < 130.459) << 0x1f) < 0)) {
          uVar6 = 0;
          pcVar10 = param_4 + 5;
          uVar9 = 0;
          pcVar30 = param_4 + 0x764;
          do {
            FUN_0c6b1138(param_4,uVar9 & 0xff);
            uVar9 = uVar9 + 1;
            pcVar10 = pcVar10 + 1;
            cVar12 = (char)uVar6;
            *pcVar10 = cVar12;
            *(undefined4 *)(param_4 + 0x890) = *(undefined4 *)(param_4 + 0x8a8);
            *(undefined4 *)(param_4 + 0x894) = *(undefined4 *)(param_4 + 0x8ac);
            *(undefined4 *)(param_4 + 0x7a4) = uVar6;
            param_4[0x7a0] = cVar12;
            param_4[0x818] = '\0';
            param_4[0x819] = '\0';
            param_4[0x81a] = '\0';
            param_4[0x81b] = '\0';
            param_4[0x81c] = cVar12;
            pcVar30[0] = '\0';
            pcVar30[1] = '\0';
            pcVar30[2] = '\0';
            pcVar30[3] = '\0';
            pcVar30[0xc] = -0x80;
            pcVar30[0xd] = -0x6a;
            pcVar30[0xe] = '\x18';
            pcVar30[0xf] = 'K';
            pcVar30[0x10] = '\0';
            pcVar30[0x11] = '\0';
            pcVar30[0x12] = '\0';
            pcVar30[0x13] = '\0';
            pcVar30[4] = '\0';
            pcVar30[5] = '\0';
            pcVar30[6] = '\0';
            pcVar30[7] = '\0';
            pcVar30[8] = '\0';
            pcVar30[9] = '\0';
            pcVar30[10] = '\0';
            pcVar30[0xb] = '\0';
            pcVar30 = pcVar30 + 0x14;
          } while (uVar9 != 3);
          *(undefined4 *)(param_4 + 0x14) = uVar6;
          param_4[0xc] = cVar12;
          *(undefined4 *)(param_4 + 0x850) = uVar6;
          param_4[0x876] = cVar12;
          *(undefined4 *)(param_4 + 0x854) = uVar6;
          fVar35 = extraout_s9_01;
        }
        pfVar19 = (float *)(param_4 + 0x764);
        if (param_4[5] == '\x01') {
          bVar24 = 0;
          pfVar11 = pfVar19;
LAB_0c6b2b04:
          iVar22 = (uint)(*pfVar11 < 0.0001) << 0x1f;
          fVar36 = *pfVar28;
          pfVar28 = pfVar28 + 1;
          if (iVar22 < 0) {
            *pfVar11 = fVar36;
          }
          fVar33 = (fVar36 - *pfVar11) + pfVar11[1];
          fVar34 = pfVar11[2] - (fVar36 - *pfVar11);
          iVar27 = (uint)(fVar33 < 0.0) << 0x1f;
          if (iVar22 < 0) {
            pfVar11[4] = fVar36;
          }
          if (iVar22 < 0) {
            pfVar11[3] = fVar36;
          }
          iVar22 = (uint)(fVar34 < 0.0) << 0x1f;
          pfVar11[1] = fVar33;
          if (iVar27 < 0) {
            pfVar11[3] = fVar36;
          }
          if (iVar27 < 0) {
            pfVar11[1] = 0.0;
          }
          pfVar11[2] = fVar34;
          if (iVar22 < 0) {
            pfVar11[2] = 0.0;
          }
          fVar33 = pfVar11[2];
          if (iVar22 < 0) {
            pfVar11[4] = fVar36;
          }
          if (((fVar33 == fVar35 || fVar33 < fVar35 != (NAN(fVar33) || NAN(fVar35))) ||
              (fVar33 < pfVar11[4] * 0.6 != (NAN(fVar33) || NAN(pfVar11[4] * 0.6)))) &&
             ((fVar33 = pfVar11[1],
              fVar33 == fVar35 || fVar33 < fVar35 != (NAN(fVar33) || NAN(fVar35)) ||
              (fVar33 < pfVar11[3] * 1.1 != (NAN(fVar33) || NAN(pfVar11[3] * 1.1))))))
          goto LAB_0c6b2fc4;
          bVar24 = bVar24 + 1;
          if (bVar24 < 2) {
            if ((((byte)param_4[4] < 3) &&
                (uVar9 = (uint)(byte)param_4[3], uVar9 != (byte)param_4[4])) && (uVar9 < 3)) {
              fVar33 = *(float *)(param_4 + uVar9 * 0x14 + 0x768);
              if ((fVar33 != fVar35 && fVar33 < fVar35 == (NAN(fVar33) || NAN(fVar35))) &&
                 (fVar33 < *(float *)(param_4 + uVar9 * 0x14 + 0x774) * 0.6 ==
                  (NAN(fVar33) || NAN(*(float *)(param_4 + uVar9 * 0x14 + 0x774) * 0.6))))
              goto LAB_0c6b2c0c;
            }
            goto LAB_0c6b2fc4;
          }
LAB_0c6b2c0c:
          do {
            *pfVar19 = fVar36;
            pfVar19[4] = fVar36;
            pfVar19[3] = fVar36;
            pfVar19[1] = 0.0;
            pfVar19[2] = 0.0;
            pfVar19 = pfVar19 + 5;
          } while (pfVar19 != (float *)(param_4 + 0x7a0));
          FUN_0c6b1138(param_4);
          goto FUN_0c6b2c30;
        }
        do {
          *pfVar19 = 0.0;
          pfVar19[4] = 0.0;
          pfVar19[3] = 0.0;
          pfVar19[1] = 0.0;
          pfVar19[2] = 0.0;
          pfVar19 = pfVar19 + 5;
        } while (pfVar19 != (float *)(param_4 + 0x7a0));
      }
FUN_0c6b2c30:
      fStack_44 = -afStack_68[0];
      fStack_40 = -afStack_68[1];
      fStack_3c = -afStack_68[2];
      if (*(int *)(param_4 + 0x10) == 0) {
        *(float *)(param_4 + 0x104) = afStack_68[0];
        *(float *)(param_4 + 0x140) = fStack_44;
        *(float *)(param_4 + 0x118) = afStack_68[1];
        *(float *)(param_4 + 0x154) = fStack_40;
        *(float *)(param_4 + 300) = afStack_68[2];
        *(float *)(param_4 + 0x168) = fStack_3c;
      }
      uVar6 = FUN_0c6b1510(param_4,afStack_68,param_4 + 0xfc,param_4 + 0xb4,3);
      FUN_0c6b1510(uVar6,&fStack_44,param_4 + 0x138,param_4 + 0xb4,3);
      fVar36 = (float)FUN_0c6b2230((float)(longlong)
                                          ((int)sVar4 * (int)sVar4 +
                                          (int)sVar14 * (int)sVar14 + (int)sVar3 * (int)sVar3));
      if (*(int *)(param_4 + 0x10) == 0) {
        **(float **)(param_4 + 0x834) = fVar36 / **(float **)(param_4 + 0x830);
      }
      fVar33 = 30000.0;
      if ((fVar36 == 30000.0 || fVar36 < 30000.0 != NAN(fVar36)) &&
         (fVar33 = fVar36, (int)((uint)(fVar36 < -30000.0) << 0x1f) < 0)) {
        fVar33 = -30000.0;
      }
      func_0x0c4c7d80(param_4 + 0x85a,param_4 + 0x858,0x1c);
      psVar8 = (short *)(param_4 + 0x856);
      *(short *)(param_4 + 0x858) = (short)(int)(fVar33 + 0.5);
      psVar20 = psVar8;
      do {
        psVar20 = psVar20 + 1;
        if (0x800 < *psVar20) {
          iVar22 = 5;
          goto LAB_0c6b2d0c;
        }
      } while (psVar20 != (short *)(param_4 + 0x874));
      iVar22 = 0xf;
LAB_0c6b2d0c:
      iVar27 = 0;
      psVar20 = psVar8 + iVar22;
      do {
        psVar8 = psVar8 + 1;
        iVar27 = iVar27 + *psVar8;
      } while (psVar8 != psVar20);
      FUN_0c6a6ed4(fVar33 - (float)(longlong)iVar27 / (float)(longlong)iVar22,0x3d23d70a,
                   param_4 + 0x828,aiStack_5c + 3);
      fStack_44 = 100.0;
      FUN_0c6b1510(param_4,aiStack_5c + 3,param_4 + 0x83c,&fStack_44,1);
      if (param_4[0x84c] == '\x02') {
        iVar22 = *(int *)(param_4 + 0x854);
        uVar9 = *(uint *)(param_4 + 0x848);
        if (((iVar22 != 0) && (iVar22 + 5U <= uVar9)) && (uVar9 <= iVar22 + 0x32U)) {
          if ((byte)param_4[0x876] < 0x19) {
            param_4[0x876] = param_4[0x876] + 1;
          }
          uVar29 = (uint)(byte)param_4[0x876];
          uVar15 = uVar29;
          if (uVar29 != 0) {
            uVar15 = 1;
          }
          iVar27 = 2 - uVar29;
          if (uVar15 == 0) {
            iVar27 = 1;
          }
          iVar26 = uVar29 - 1;
          iVar27 = iVar27 + iVar26;
          if (uVar15 == 0) {
            iVar26 = 0;
          }
          func_0x0c4c7d80(param_4 + iVar27 + 0x877,param_4 + iVar27 + 0x876,iVar26);
          param_4[0x877] = (char)uVar9 - (char)iVar22;
          if (9 < uVar29) {
            fVar36 = 0.0;
            pbVar5 = (byte *)(param_4 + 0x876);
            do {
              pbVar21 = pbVar5 + (-0x875 - (int)param_4);
              fVar36 = fVar36 + (float)pbVar5[1];
              pbVar5 = pbVar5 + 1;
            } while ((int)pbVar21 < (int)uVar29);
            fVar36 = 1500.0 / (fVar36 / (float)uVar29) + 0.5;
            *(uint *)(param_4 + 0x850) = (uint)(0.0 < fVar36) * (int)fVar36;
          }
        }
        *(uint *)(param_4 + 0x854) = uVar9;
      }
      if (*param_4 == '\0') {
        if (0xa9 < *(uint *)(param_4 + 0x850)) {
          FUN_0c6a6bc0(0x41afede0,pcVar16);
          FUN_0c6a6bc0(0x41afede0,param_4 + 0xd4);
          FUN_0c6a6bc0(0x41afede0,param_4 + 0xe8);
          cVar12 = '\x01';
          goto LAB_0c6b2e46;
        }
      }
      else if (*(uint *)(param_4 + 0x850) < 0xaa) {
        FUN_0c6a6bc0(0x4196cbe4,pcVar16);
        FUN_0c6a6bc0(0x4196cbe4,param_4 + 0xd4);
        FUN_0c6a6bc0(0x4196cbe4,param_4 + 0xe8);
        cVar12 = '\0';
LAB_0c6b2e46:
        *param_4 = cVar12;
      }
      cVar12 = '\0';
      pcVar10 = param_4 + 5;
      pcVar30 = param_4 + 0x2c0;
      pcVar16 = param_4;
      do {
        pcVar10 = pcVar10 + 1;
        switch(*pcVar10) {
        case '\0':
          if (pcVar16[0x148] == '\x02') {
            FUN_0c6b2270(param_4,afStack_68,cVar12);
            cVar13 = '\x01';
code_r0x0c6b30a0:
            *pcVar10 = cVar13;
          }
          break;
        case '\x01':
          FUN_0c6b22ce(param_4,afStack_68,cVar12);
          cVar13 = pcVar16[0x10c];
          if (cVar13 == '\x02') goto code_r0x0c6b30a0;
          break;
        case '\x02':
          if (pcVar16[0x148] == '\x02') {
            *pcVar10 = '\x03';
            FUN_0c6b10b6(param_4,cVar12);
            *(undefined4 *)(pcVar30 + 0x78) = *(undefined4 *)pcVar30;
            *(undefined4 *)(pcVar30 + 0x7c) = *(undefined4 *)(pcVar30 + 4);
            *(undefined4 *)(pcVar30 + 0x80) = *(undefined4 *)(pcVar30 + 8);
            *(undefined4 *)(pcVar30 + 0x84) = *(undefined4 *)(pcVar30 + 0xc);
            *(undefined4 *)(pcVar30 + 0x88) = *(undefined4 *)(pcVar30 + 0x10);
            *(undefined4 *)(pcVar30 + 0x8c) = *(undefined4 *)(pcVar30 + 0x14);
            *(undefined4 *)(pcVar30 + 0x90) = *(undefined4 *)(pcVar30 + 0x18);
            *(undefined4 *)(pcVar30 + 0x94) = *(undefined4 *)(pcVar30 + 0x1c);
            *(undefined4 *)(pcVar30 + 0x98) = *(undefined4 *)(pcVar30 + 0x20);
            *(undefined4 *)(pcVar30 + 0x9c) = *(undefined4 *)(pcVar30 + 0x24);
            FUN_0c6b2270(param_4,afStack_68,cVar12);
            if ((param_4[4] == cVar12) && (param_4[0xc] == '\0')) {
              param_4[0xc] = '\x01';
              *(int *)(param_4 + 0x898) = *(int *)(param_4 + 0x898) + 1;
            }
          }
          else if ((pcVar16[0x10c] == '\x02') &&
                  ((int)((uint)(*(float *)(pcVar30 + 0x10) < *(float *)(pcVar16 + 0x100)) << 0x1f) <
                   0)) {
            *(float *)(pcVar30 + 0x10) = *(float *)(pcVar16 + 0x100);
            *(undefined4 *)(pcVar30 + 0x18) = *(undefined4 *)(pcVar16 + 0x108);
          }
          break;
        case '\x03':
          FUN_0c6b22ce(param_4,afStack_68,cVar12);
          if (pcVar16[0x148] == '\x02') {
            FUN_0c6b10b6(param_4,cVar12);
            FUN_0c6b101c(pcVar30,pcVar30 + 0x78);
            FUN_0c6b2270(param_4,afStack_68,cVar12);
          }
          else if (pcVar16[0x10c] == '\x02') {
            *pcVar10 = '\x02';
            FUN_0c6b1614(param_4,cVar12);
          }
        }
        cVar12 = cVar12 + '\x01';
        pcVar30 = pcVar30 + 0x28;
        pcVar16 = pcVar16 + 0x14;
      } while (cVar12 != '\x03');
      if ((param_4[5] == '\x01') &&
         (0x3f < (uint)(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)))) {
        if (param_4[(byte)param_4[4] + 6] == '\x03') {
          FUN_0c6b1614(param_4);
        }
        FUN_0c6b1138(param_4,param_4[4]);
      }
      uVar9 = *(uint *)(param_4 + 0x10);
      if (uVar9 == (uVar9 / 0x19) * 0x19) {
        if (*(int *)(param_4 + 0x890) == 0 && *(int *)(param_4 + 0x894) == 0) {
          *(undefined4 *)(param_4 + 0x890) = *(undefined4 *)(param_4 + 0x8a8);
          *(undefined4 *)(param_4 + 0x894) = *(undefined4 *)(param_4 + 0x8ac);
        }
        uVar15 = *(uint *)(param_4 + 0x7a4);
        pfVar19 = (float *)(param_4 + 0x89c);
        if (uVar15 == 0) {
          sVar14 = *(short *)(param_4 + 0x824);
          if ((sVar14 < 1) || (*(uint *)(param_4 + 0x820) == 0)) {
            *pfVar19 = 0.0;
            param_4[0x820] = '\0';
            param_4[0x821] = '\0';
            param_4[0x822] = '\0';
            param_4[0x823] = '\0';
          }
          else if (*(uint *)(param_4 + 0x18) < 0x51) {
            *pfVar19 = 0.0;
            param_4[0x824] = '\0';
            param_4[0x825] = '\0';
            param_4[0x820] = '\0';
            param_4[0x821] = '\0';
            param_4[0x822] = '\0';
            param_4[0x823] = '\0';
          }
          else {
            if (*(uint *)(param_4 + 0x850) < 0x3d) {
              sVar14 = sVar14 + -2;
            }
            else {
              sVar14 = sVar14 + -1;
            }
            *pfVar19 = (float)*(uint *)(param_4 + 0x820);
            *(short *)(param_4 + 0x824) = sVar14;
          }
        }
        else {
          *(uint *)(param_4 + 0x820) = uVar15;
          param_4[0x824] = 'd';
          param_4[0x825] = '\0';
          *pfVar19 = (float)uVar15;
          *(float *)(param_4 + 0x8a0) =
               (float)(byte)param_4[0x91c] * ((float)uVar15 * 0.0030924 + 0.0463867);
        }
      }
      uVar6 = 0;
      param_5 = uVar9 + 1;
      *(int *)(param_4 + 0x10) = param_5;
      goto LAB_0c6b315a;
    }
  }
  uVar6 = 6;
LAB_0c6b315a:
  return CONCAT44(param_5,uVar6);
LAB_0c6b2fc4:
  *pfVar11 = fVar36;
  pfVar11 = pfVar11 + 5;
  if (pfVar28 == (float *)(param_4 + 0x30)) goto FUN_0c6b2c30;
  goto LAB_0c6b2b04;
}


