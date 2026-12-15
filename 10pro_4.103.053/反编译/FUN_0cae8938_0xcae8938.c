// FUN_0cae8938 @ 0xcae8938  (thumb)

undefined4 FUN_0cae8938(int *param_1)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  short *psVar6;
  char *pcVar7;
  float *pfVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  char *pcVar13;
  byte bVar14;
  short sVar15;
  short *psVar16;
  byte *pbVar17;
  char *pcVar18;
  float *pfVar19;
  undefined4 uVar20;
  byte bVar21;
  undefined2 uVar22;
  uint uVar23;
  uint uVar24;
  char *pcVar25;
  float *pfVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  float *pfVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float afStack_90 [3];
  int aiStack_84 [3];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  float fStack_68;
  undefined2 uStack_66;
  float fStack_64;
  undefined1 auStack_5e [6];
  undefined2 uStack_58;
  undefined1 auStack_50 [6];
  short sStack_4a;
  
  pcVar3 = pcRam2013f1e4;
  if (pcRam2013f1e4 == (char *)0x0) {
    uVar9 = 0x738;
LAB_0cae894e:
    FUN_0caed17c(1,0xffffffff,uVar9);
    return 0xffffffff;
  }
  if (param_1 == (int *)0x0) {
    uVar9 = 0x73a;
    goto LAB_0cae894e;
  }
  func_0x0cbbb510(&fStack_6c,0,0x2a);
  bVar21 = pcVar3[0xb];
  bVar14 = bVar21;
  if (bVar21 < 7) {
    bVar14 = bVar21 + 1;
  }
  if (bVar21 < 7) {
    pcVar3[0xb] = bVar14;
  }
  bVar21 = pcVar3[0xb];
  uVar24 = (uint)(char)(bVar21 - 1);
  uVar27 = uVar24 & ~((int)uVar24 >> 0x1f);
  iVar28 = uVar27 << 1;
  func_0x0cbbb490(pcVar3 + ((uVar24 + 0x199) - uVar27) * 2,pcVar3 + ((uVar24 + 0x198) - uVar27) * 2,
                  iVar28);
  func_0x0cbbb490(pcVar3 + ((uVar24 + 0x1a0) - uVar27) * 2,pcVar3 + ((uVar24 + 0x19f) - uVar27) * 2,
                  iVar28);
  func_0x0cbbb490(pcVar3 + ((uVar24 + 0x1a7) - uVar27) * 2,pcVar3 + ((uVar24 + 0x1a6) - uVar27) * 2,
                  iVar28);
  *(short *)(pcVar3 + 0x330) = (short)*param_1;
  *(short *)(pcVar3 + 0x33e) = *(short *)((int)param_1 + 2);
  sVar15 = (short)param_1[1];
  *(short *)(pcVar3 + 0x34c) = sVar15;
  if (bVar21 < 7) {
    uStack_78 = *param_1;
  }
  else {
    FUN_0cae767c(pcVar3 + 0x330,&fStack_6c);
    FUN_0cae767c(pcVar3 + 0x33e,auStack_5e);
    FUN_0cae767c(pcVar3 + 0x34c,auStack_50);
    uStack_78 = CONCAT22(uStack_58,uStack_66);
    sVar15 = sStack_4a;
  }
  fVar32 = *(float *)(pcVar3 + 0x24) + *(float *)(pcVar3 + 0x28) + *(float *)(pcVar3 + 0x2c);
  if ((fVar32 != 500.0 && fVar32 < 500.0 == NAN(fVar32)) || (pcVar3[0x654] == '\0')) {
    uStack_78 = *param_1;
    sVar15 = (short)param_1[1];
  }
  uStack_74 = CONCAT22(uStack_74._2_2_,sVar15);
  if (*(int *)(pcVar3 + 0x10) == 0) {
    pcVar7 = pcVar3 + 0x48;
    psVar16 = (short *)&uStack_78;
    do {
      pcVar25 = pcVar3 + 0x144;
      pcVar18 = pcVar3 + 0x148;
      pcVar3 = pcVar3 + 0x18;
      **(float **)pcVar18 = (float)(longlong)(int)*psVar16 / **(float **)pcVar25;
      psVar16 = psVar16 + 1;
    } while (pcVar3 != pcVar7);
  }
  pfVar19 = afStack_90;
  iVar28 = 0x138;
  pfVar8 = pfVar19;
  psVar16 = (short *)&uStack_78;
  do {
    pcVar3 = pcRam2013f1e4 + iVar28;
    iVar28 = iVar28 + 0x18;
    FUN_0cae16f4((float)(longlong)(int)*psVar16,uRam200ef480,pcVar3,pfVar8);
    pcVar3 = pcRam2013f1e4;
    pfVar8 = pfVar8 + 1;
    psVar16 = psVar16 + 1;
  } while (iVar28 != 0x180);
  if (pcRam2013f1e4 == (char *)0x0) {
    uVar9 = 0x247;
LAB_0cae8ad4:
    FUN_0caed17c(1,0xffffffff,uVar9);
  }
  else {
    pcVar7 = pcRam2013f1e4 + 0x1f6;
    uVar27 = *(int *)(pcRam2013f1e4 + 0x10) + 1;
    aiStack_84[0] = 0;
    aiStack_84[1] = 0;
    uVar24 = uVar27;
    if (0x33 < uVar27) {
      uVar24 = 0x34;
    }
    aiStack_84[2] = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    uStack_70 = 0;
    fStack_6c = 0.0;
    fStack_68 = 0.0;
    fStack_64 = 0.0;
    pcVar25 = pcRam2013f1e4 + 0x1fc;
    do {
      pcVar18 = pcVar7 + uVar24 * 6 + -0x1f6;
      for (iVar28 = uVar24 - 1; 0 < iVar28; iVar28 = iVar28 + -1) {
        *(undefined2 *)(pcVar18 + 0x1f2) = *(undefined2 *)(pcVar18 + 0x1ec);
        pcVar18 = pcVar18 + -6;
      }
      fVar32 = *pfVar19;
      pfVar19 = pfVar19 + 1;
      pcVar7 = pcVar7 + 2;
      *(short *)pcVar7 = (short)(int)fVar32;
    } while (pcVar7 != pcVar25);
    if (uVar27 % 0xc == 0) {
      pcVar7 = pcVar3 + 0x1a;
      piVar4 = aiStack_84;
      do {
        iVar28 = 0;
        pcVar25 = pcVar7 + -0x1a;
        while( true ) {
          if ((int)uVar24 <= iVar28) break;
          iVar28 = iVar28 + 1;
          *piVar4 = *piVar4 + (int)*(short *)(pcVar25 + 0x1f8);
          pcVar25 = pcVar25 + 6;
        }
        iVar28 = *piVar4 / (int)uVar24;
        if (iVar28 < -30000) {
          uVar22 = 0x8ad0;
        }
        else if (iVar28 < 0x7531) {
          uVar22 = (undefined2)iVar28;
        }
        else {
          uVar22 = 30000;
        }
        pcVar7 = pcVar7 + 2;
        *(undefined2 *)pcVar7 = uVar22;
        *piVar4 = iVar28;
        piVar4 = piVar4 + 1;
      } while (pcVar7 != pcVar3 + 0x20);
      fVar32 = 0.0;
      iVar10 = 0;
      iVar11 = (int)(char)uVar24;
      iVar28 = 0;
      do {
        pcVar3 = pcRam2013f1e4;
        pcVar18 = pcRam2013f1e4 + iVar28 * 4;
        pcVar25 = pcRam2013f1e4 + iVar28 * 4 + 0xe4;
        pcVar7 = pcVar18;
        do {
          pcVar13 = pcVar7 + 0xc;
          *(float *)(pcVar7 + 0x30) = *(float *)(pcVar7 + 0x3c);
          fVar32 = fVar32 + *(float *)(pcVar7 + 0x3c);
          pcVar7 = pcVar13;
        } while (pcVar13 != pcVar25);
        iVar29 = 0;
        pcVar7 = pcVar18 + iVar28 * -2;
        while( true ) {
          iVar5 = (&uStack_78)[iVar28];
          if ((int)uVar24 <= iVar29) break;
          iVar29 = iVar29 + 1;
          (&uStack_78)[iVar28] =
               ((int)*(short *)(pcVar7 + 0x1f8) - aiStack_84[iVar28]) *
               ((int)*(short *)(pcVar7 + 0x1f8) - aiStack_84[iVar28]) + iVar5;
          pcVar7 = pcVar7 + 6;
        }
        if (iVar10 < iVar5) {
          iVar10 = iVar5;
        }
        uVar9 = FUN_0c5614a8((float)(longlong)iVar5 / (float)(longlong)iVar11);
        *(undefined4 *)(pcVar3 + iVar28 * 4 + 0x24) = uVar9;
        pcVar3 = pcRam2013f1e4;
        fVar32 = fVar32 + *(float *)(pcRam2013f1e4 + iVar28 * 4 + 0x24);
        *(float *)(pcRam2013f1e4 + iVar28 * 4 + 0x114) =
             *(float *)(pcRam2013f1e4 + iVar28 * 4 + 0x24);
        fVar33 = fVar32 / 20.0;
        *(float *)(pcVar3 + iVar28 * 4 + 0x120) = fVar33;
        iVar29 = iVar28 + 1;
        bVar1 = fVar33 < 500.0 == NAN(fVar33);
        *(uint *)(pcVar3 + iVar28 * 4 + 300) =
             (uint)(fVar33 != 500.0 && bVar1) * 0x43160000 +
             (uint)(fVar33 == 500.0 || !bVar1) * 0x42c80000;
        iVar28 = iVar29;
      } while (iVar29 != 3);
      fVar32 = 0.0;
      pcVar7 = pcVar3;
      pfVar19 = &fStack_6c;
      do {
        iVar28 = 1;
        pcVar25 = pcVar7;
        while (iVar28 < (int)(uVar24 - 1)) {
          sVar15 = *(short *)(pcVar25 + 0x1fe);
          iVar28 = iVar28 + 1;
          if (*(short *)(pcVar25 + 0x1f8) < sVar15) {
            if (*(short *)(pcVar25 + 0x204) < sVar15) {
LAB_0cae910a:
              *pfVar19 = (float)((int)*pfVar19 + 1);
            }
          }
          else if ((sVar15 < *(short *)(pcVar25 + 0x1f8)) && (sVar15 < *(short *)(pcVar25 + 0x204)))
          goto LAB_0cae910a;
          pcVar25 = pcVar25 + 6;
        }
        pcVar7 = pcVar7 + 2;
        if ((int)fVar32 < (int)*pfVar19) {
          fVar32 = *pfVar19;
        }
        pfVar19 = pfVar19 + 1;
      } while (pcVar7 != pcVar3 + 6);
      if (iVar10 == 0) {
        pcVar3[3] = '\0';
LAB_0cae8fec:
        fVar33 = 0.0;
        iVar28 = 0;
        fVar32 = 1e+08;
        while (pcVar3 = pcRam2013f1e4, iVar10 = (int)(char)iVar28, iVar10 < iVar11) {
          iVar10 = iVar28 + 1;
          fVar31 = (float)FUN_0c5614a8((float)(longlong)
                                              ((int)*(short *)(pcRam2013f1e4 + iVar28 * 6 + 0x1fc) *
                                              (int)*(short *)(pcRam2013f1e4 + iVar28 * 6 + 0x1fc)) +
                                       (float)(longlong)
                                              ((int)*(short *)(pcRam2013f1e4 + iVar28 * 6 + 0x1fa) *
                                              (int)*(short *)(pcRam2013f1e4 + iVar28 * 6 + 0x1fa)) +
                                       (float)(longlong)
                                              ((int)*(short *)(pcRam2013f1e4 + iVar28 * 6 + 0x1f8) *
                                              (int)*(short *)(pcRam2013f1e4 + iVar28 * 6 + 0x1f8)) +
                                       0.0);
          bVar1 = fVar31 < fVar33 == (NAN(fVar31) || NAN(fVar33));
          fVar33 = (float)((uint)(fVar31 != fVar33 && bVar1) * (int)fVar31 +
                          (uint)(fVar31 == fVar33 || !bVar1) * (int)fVar33);
          iVar28 = iVar10;
          if ((int)((uint)(fVar31 < fVar32) << 0x1f) < 0) {
            fVar32 = fVar31;
          }
        }
        fVar33 = fVar33 - fVar32;
        if (fVar33 < 0.0 == NAN(fVar33)) {
          iVar10 = (uint)(0.0 < fVar33 + 0.5) * (int)(fVar33 + 0.5);
        }
        pfVar19 = (float *)(pcRam2013f1e4 + 0x24);
        if (fVar33 < 0.0 != NAN(fVar33)) {
          iVar10 = 0;
        }
        *(int *)(pcRam2013f1e4 + 0x18) = iVar10;
        if ((int)((uint)(*pfVar19 < 20.0) << 0x1f) < 0) {
          iVar28 = (uint)(*(float *)(pcVar3 + 0x28) < 20.0) << 0x1f;
          if (iVar28 < 0) {
            iVar11 = 1;
          }
          if (-1 < iVar28) {
            iVar11 = 0;
          }
        }
        else {
          iVar11 = 0;
        }
        if (0x33 < uVar27) {
          if (((int)((uint)(fVar33 < 160.0) << 0x1f) < 0) ||
             (((0xf9 < (uint)(*(int *)(pcVar3 + 0x10) - *(int *)(pcVar3 + 0x14)) &&
               (pcVar3[0x654] == '\x01')) && (iVar11 != 0)))) {
            uVar24 = 0;
            do {
              FUN_0cae76b4(uVar24 & 0xff);
              pcVar3 = pcRam2013f1e4;
              pcRam2013f1e4[uVar24 + 6] = '\0';
              pcVar3[0x5c4] = '\0';
              pcVar3[0x5c5] = '\0';
              pcVar3[0x5c6] = '\0';
              pcVar3[0x5c7] = '\0';
              pcVar3[0x5c0] = '\0';
              pcVar3[0x5f0] = '\0';
              pcVar3[0x5f1] = '\0';
              pcVar3[0x5f2] = '\0';
              pcVar3[0x5f3] = '\0';
              pcVar7 = pcVar3 + uVar24 * 0x14 + 0x584;
              pcVar7[0] = '\0';
              pcVar7[1] = '\0';
              pcVar7[2] = '\0';
              pcVar7[3] = '\0';
              pcVar7 = pcVar3 + uVar24 * 0x14 + 0x590;
              pcVar7[0] = -0x80;
              pcVar7[1] = -0x6a;
              pcVar7[2] = '\x18';
              pcVar7[3] = 'K';
              uVar27 = uVar24 + 1;
              pcVar7 = pcVar3 + uVar24 * 0x14 + 0x594;
              pcVar7[0] = '\0';
              pcVar7[1] = '\0';
              pcVar7[2] = '\0';
              pcVar7[3] = '\0';
              pcVar7 = pcVar3 + uVar24 * 0x14 + 0x588;
              pcVar25 = pcVar3 + uVar24 * 0x14 + 0x58c;
              pcVar7[0] = '\0';
              pcVar7[1] = '\0';
              pcVar7[2] = '\0';
              pcVar7[3] = '\0';
              pcVar25[0] = '\0';
              pcVar25[1] = '\0';
              pcVar25[2] = '\0';
              pcVar25[3] = '\0';
              uVar24 = uVar27;
            } while (uVar27 != 3);
            pcVar3[0x14] = '\0';
            pcVar3[0x15] = '\0';
            pcVar3[0x16] = '\0';
            pcVar3[0x17] = '\0';
            pcVar3[0xc] = '\0';
            pcVar3[0x628] = '\0';
            pcVar3[0x629] = '\0';
            pcVar3[0x62a] = '\0';
            pcVar3[0x62b] = '\0';
            pcVar3[0x644] = '\0';
            pcVar3[0x62c] = '\0';
            pcVar3[0x62d] = '\0';
            pcVar3[0x62e] = '\0';
            pcVar3[0x62f] = '\0';
          }
        }
      }
      else {
        iVar29 = (iVar10 << 2) / 5;
        fVar33 = -1e+07;
        iVar28 = 0;
        piVar4 = &uStack_78;
        do {
          iVar5 = *piVar4;
          fVar31 = (float)(longlong)iVar5 / (float)(longlong)iVar10;
          if (fVar32 != 0.0) {
            fVar31 = fVar31 - (float)(longlong)(int)(&fStack_6c)[iVar28] /
                              (float)(longlong)(int)fVar32;
          }
          if (fVar31 != fVar33 && fVar31 < fVar33 == (NAN(fVar31) || NAN(fVar33))) {
            if (iVar29 < iVar5) {
              fVar33 = fVar31;
            }
            if (iVar29 < iVar5) {
              pcVar3[3] = (char)iVar28;
            }
          }
          iVar28 = iVar28 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar28 != 3);
        if (pcVar3 != (char *)0x0) goto LAB_0cae8fec;
        FUN_0caed17c(1,0xffffffff,0x20e);
      }
      pcVar3 = pcRam2013f1e4;
      if (pcRam2013f1e4 == (char *)0x0) {
        uVar9 = 0x1d8;
        goto LAB_0cae8ad4;
      }
      pfVar19 = (float *)(pcRam2013f1e4 + 0x584);
      if (pcRam2013f1e4[5] == '\x01') {
        bVar21 = 0;
        pfVar26 = (float *)(pcRam2013f1e4 + 0x24);
        pfVar30 = (float *)(pcRam2013f1e4 + 0x30);
        pfVar8 = pfVar19;
LAB_0cae9260:
        iVar28 = (uint)(*pfVar8 < 0.0001) << 0x1f;
        fVar32 = *pfVar26;
        pfVar26 = pfVar26 + 1;
        if (iVar28 < 0) {
          *pfVar8 = fVar32;
        }
        fVar33 = (fVar32 - *pfVar8) + pfVar8[1];
        fVar31 = pfVar8[2] - (fVar32 - *pfVar8);
        iVar10 = (uint)(fVar33 < 0.0) << 0x1f;
        if (iVar28 < 0) {
          pfVar8[4] = fVar32;
        }
        if (iVar28 < 0) {
          pfVar8[3] = fVar32;
        }
        iVar28 = (uint)(fVar31 < 0.0) << 0x1f;
        pfVar8[1] = fVar33;
        if (iVar10 < 0) {
          pfVar8[3] = fVar32;
        }
        if (iVar10 < 0) {
          pfVar8[1] = 0.0;
        }
        pfVar8[2] = fVar31;
        if (iVar28 < 0) {
          pfVar8[2] = 0.0;
        }
        fVar33 = pfVar8[2];
        if (iVar28 < 0) {
          pfVar8[4] = fVar32;
        }
        if ((((fVar33 == 500.0 || fVar33 < 500.0 != NAN(fVar33)) ||
             (fVar33 < pfVar8[4] * 0.6 != (NAN(fVar33) || NAN(pfVar8[4] * 0.6)))) &&
            ((fVar33 = pfVar8[1], fVar33 == 500.0 || fVar33 < 500.0 != NAN(fVar33) ||
             (fVar33 < pfVar8[3] * 1.1 != (NAN(fVar33) || NAN(pfVar8[3] * 1.1)))))) ||
           (bVar21 = bVar21 + 1, bVar21 < 2)) goto LAB_0cae932e;
        do {
          *pfVar19 = fVar32;
          pfVar19[4] = fVar32;
          pfVar19[3] = fVar32;
          pfVar19[1] = 0.0;
          pfVar19[2] = 0.0;
          pfVar19 = pfVar19 + 5;
        } while ((float *)(pcVar3 + 0x5c0) != pfVar19);
        FUN_0cae76b4(pcVar3[4]);
        goto LAB_0cae8ade;
      }
      pfVar8 = (float *)(pcRam2013f1e4 + 0x5c0);
      do {
        *pfVar19 = 0.0;
        pfVar19[4] = 0.0;
        pfVar19[3] = 0.0;
        pfVar19[1] = 0.0;
        pfVar19[2] = 0.0;
        pfVar19 = pfVar19 + 5;
      } while (pfVar19 != pfVar8);
    }
  }
LAB_0cae8ade:
  pcVar3 = pcRam2013f1e4;
  fStack_6c = -afStack_90[0];
  fStack_68 = -afStack_90[1];
  fStack_64 = -afStack_90[2];
  if (*(int *)(pcRam2013f1e4 + 0x10) == 0) {
    *(float *)(pcRam2013f1e4 + 0x188) = afStack_90[0];
    *(float *)(pcVar3 + 0x1c4) = fStack_6c;
    *(float *)(pcVar3 + 0x19c) = afStack_90[1];
    *(float *)(pcVar3 + 0x1d8) = fStack_68;
    *(float *)(pcVar3 + 0x1b0) = afStack_90[2];
    *(float *)(pcVar3 + 0x1ec) = fStack_64;
  }
  cVar2 = FUN_0cae71f4(afStack_90,pcVar3 + 0x180,pcVar3 + 300,3);
  iVar28 = (int)cVar2;
  if (iVar28 == 0) {
    cVar2 = FUN_0cae71f4(&fStack_6c,pcRam2013f1e4 + 0x1bc,pcRam2013f1e4 + 300,3);
    iVar28 = (int)cVar2;
    if (iVar28 != 0) {
      uVar9 = 0x157;
      goto LAB_0cae8b2a;
    }
  }
  else {
    uVar9 = 0x153;
LAB_0cae8b2a:
    FUN_0caed17c(1,iVar28,uVar9);
  }
  fVar32 = (float)FUN_0c5614a8((float)(longlong)
                                      ((int)(short)param_1[1] * (int)(short)param_1[1] +
                                      (int)(short)*param_1 * (int)(short)*param_1 +
                                      (int)*(short *)((int)param_1 + 2) *
                                      (int)*(short *)((int)param_1 + 2)));
  pcVar3 = pcRam2013f1e4;
  if ((int)((uint)(fVar32 < 1060.0) << 0x1f) < 0) {
    iVar28 = *(int *)(pcRam2013f1e4 + 0x66c);
    *(uint *)(pcRam2013f1e4 + 0x66c) = iVar28 + 1U;
    if (1 < iVar28 + 1U) {
      pcVar3[0x670] = '\0';
      pcVar3[0x671] = '\0';
      pcVar3[0x672] = '\0';
      pcVar3[0x673] = '\0';
    }
  }
  else {
    uVar27 = *(int *)(pcRam2013f1e4 + 0x670) + 1;
    *(uint *)(pcRam2013f1e4 + 0x670) = uVar27;
    uVar24 = uVar27;
    if (1 < uVar27) {
      uVar24 = 0;
    }
    if (1 < uVar27) {
      *(uint *)(pcVar3 + 0x66c) = uVar24;
    }
  }
  pcVar3 = pcRam2013f1e4;
  if (3000 < *(uint *)(pcRam2013f1e4 + 0x66c)) {
    pcRam2013f1e4[0x674] = '\x01';
  }
  if (4 < *(uint *)(pcVar3 + 0x670)) {
    pcVar3[0x674] = '\0';
  }
  if (*(int *)(pcVar3 + 0x10) == 0) {
    **(float **)(pcVar3 + 0x60c) = fVar32 / **(float **)(pcVar3 + 0x608);
  }
  fVar33 = 30000.0;
  if ((fVar32 == 30000.0 || fVar32 < 30000.0 != NAN(fVar32)) &&
     (fVar33 = fVar32, (int)((uint)(fVar32 < -30000.0) << 0x1f) < 0)) {
    fVar33 = -30000.0;
  }
  func_0x0cbbb490(pcVar3 + 0x632,pcVar3 + 0x630,0x12);
  psVar6 = (short *)(pcVar3 + 0x62e);
  *(short *)(pcVar3 + 0x630) = (short)(int)(fVar33 + 0.5);
  psVar16 = psVar6;
  do {
    psVar16 = psVar16 + 1;
    if (0x800 < *psVar16) {
      iVar28 = 5;
      goto LAB_0cae8c16;
    }
  } while (psVar16 != (short *)(pcVar3 + 0x642));
  iVar28 = 10;
LAB_0cae8c16:
  iVar10 = 0;
  psVar16 = psVar6 + iVar28;
  do {
    psVar6 = psVar6 + 1;
    iVar10 = iVar10 + *psVar6;
  } while (psVar16 != psVar6);
  FUN_0cae16f4(fVar33 - (float)(longlong)iVar10 / (float)(longlong)iVar28,uRam200ef480,
               pcVar3 + 0x5fc,&uStack_78);
  fStack_6c = 100.0;
  FUN_0cae71f4(&uStack_78,pcRam2013f1e4 + 0x614,&fStack_6c,1);
  pcVar3 = pcRam2013f1e4;
  if (pcRam2013f1e4[0x624] == '\x02') {
    iVar28 = *(int *)(pcRam2013f1e4 + 0x62c);
    uVar24 = *(uint *)(pcRam2013f1e4 + 0x620);
    if (((iVar28 != 0) && (iVar28 + 5U <= uVar24)) && (uVar24 <= iVar28 + 0x32U)) {
      if ((byte)pcRam2013f1e4[0x644] < 0xf) {
        pcRam2013f1e4[0x644] = pcRam2013f1e4[0x644] + 1;
      }
      uVar23 = (uint)(byte)pcVar3[0x644];
      uVar27 = uVar23;
      if (uVar23 != 0) {
        uVar27 = 1;
      }
      iVar10 = 2 - uVar23;
      if (uVar27 == 0) {
        iVar10 = 1;
      }
      iVar11 = uVar23 - 1;
      iVar10 = iVar10 + iVar11;
      if (uVar27 == 0) {
        iVar11 = 0;
      }
      func_0x0cbbb490(pcVar3 + iVar10 + 0x645,pcVar3 + iVar10 + 0x644,iVar11);
      pcVar3[0x645] = (char)uVar24 - (char)iVar28;
      if (9 < uVar23) {
        fVar32 = 0.0;
        pbVar12 = (byte *)(pcVar3 + 0x644);
        do {
          pbVar17 = pbVar12 + (-0x643 - (int)pcVar3);
          fVar32 = fVar32 + (float)pbVar12[1];
          pbVar12 = pbVar12 + 1;
        } while ((int)pbVar17 < (int)uVar23);
        fVar32 = 1500.0 / (fVar32 / (float)uVar23) + 0.5;
        *(uint *)(pcVar3 + 0x628) = (uint)(0.0 < fVar32) * (int)fVar32;
      }
    }
    *(uint *)(pcVar3 + 0x62c) = uVar24;
  }
  if (pcVar3[1] != '\0') {
    if (*pcVar3 == '\0') {
      if (*(uint *)(pcVar3 + 0x628) < 0xaa) goto LAB_0cae8d60;
      FUN_0cae1350(0x41afede0,pcVar3 + 0x138);
      FUN_0cae1350(0x41afede0,pcRam2013f1e4 + 0x150);
      FUN_0cae1350(0x41afede0,pcRam2013f1e4 + 0x168);
      cVar2 = '\x01';
    }
    else {
      if (0xa9 < *(uint *)(pcVar3 + 0x628)) goto LAB_0cae8d60;
      FUN_0cae1350(0x4196cbe4,pcVar3 + 0x138);
      FUN_0cae1350(0x4196cbe4,pcRam2013f1e4 + 0x150);
      FUN_0cae1350(0x4196cbe4,pcRam2013f1e4 + 0x168);
      cVar2 = '\0';
    }
    *pcRam2013f1e4 = cVar2;
  }
LAB_0cae8d60:
  if (pcRam2013f1e4 == (char *)0x0) {
    FUN_0caed17c(1,0xffffffff,0x59e);
  }
  else {
    iVar28 = 0x35c;
    uVar24 = 0;
    do {
      uVar27 = uVar24 & 0xff;
      switch(pcRam2013f1e4[uVar24 + 6]) {
      case '\0':
        if (pcRam2013f1e4[uVar24 * 0x14 + 0x1cc] == '\x02') {
          pcRam2013f1e4[uVar24 + 6] = '\x01';
code_r0x0cae941a:
          FUN_0cae7628(afStack_90,uVar27);
        }
        break;
      case '\x01':
        FUN_0cae752c(afStack_90,uVar27);
        if (pcRam2013f1e4[uVar24 * 0x14 + 400] == '\x02') {
          pcRam2013f1e4[uVar24 + 6] = '\x02';
        }
        break;
      case '\x02':
        if (pcRam2013f1e4[uVar24 * 0x14 + 0x1cc] == '\x02') {
          pcRam2013f1e4[uVar24 + 6] = '\x03';
          FUN_0cae75dc(uVar27);
          pcVar3 = pcRam2013f1e4;
          pcVar7 = pcRam2013f1e4 + uVar24 * 0x18 + 0x360;
          uVar9 = *(undefined4 *)(pcRam2013f1e4 + uVar24 * 0x18 + 0x364);
          uVar20 = *(undefined4 *)(pcRam2013f1e4 + uVar24 * 0x18 + 0x368);
          pcVar25 = pcRam2013f1e4 + uVar24 * 0x18 + 0x36c;
          *(undefined4 *)(pcRam2013f1e4 + uVar24 * 0x18 + 0x3a4) =
               *(undefined4 *)(pcRam2013f1e4 + uVar24 * 0x18 + 0x35c);
          *(undefined4 *)(pcVar3 + uVar24 * 0x18 + 0x3a8) = *(undefined4 *)pcVar7;
          *(undefined4 *)(pcVar3 + uVar24 * 0x18 + 0x3ac) = uVar9;
          *(undefined4 *)(pcVar3 + uVar24 * 0x18 + 0x3b0) = uVar20;
          *(undefined4 *)(pcVar3 + uVar24 * 0x18 + 0x3b4) = *(undefined4 *)pcVar25;
          *(undefined4 *)(pcVar3 + uVar24 * 0x18 + 0x3b8) =
               *(undefined4 *)(pcVar3 + uVar24 * 0x18 + 0x370);
          FUN_0cae7628(afStack_90,uVar27);
          if (((byte)pcRam2013f1e4[4] == uVar27) && (pcRam2013f1e4[0xc] == '\0')) {
            pcRam2013f1e4[0xc] = '\x01';
            iRam2013f1dc = iRam2013f1dc + 1;
          }
        }
        else if ((pcRam2013f1e4[uVar24 * 0x14 + 400] == '\x02') &&
                ((int)((uint)(*(float *)(pcRam2013f1e4 + uVar24 * 0x18 + 0x36c) <
                             *(float *)(pcRam2013f1e4 + uVar24 * 0x14 + 0x184)) << 0x1f) < 0)) {
          *(float *)(pcRam2013f1e4 + uVar24 * 0x18 + 0x36c) =
               *(float *)(pcRam2013f1e4 + uVar24 * 0x14 + 0x184);
        }
        break;
      case '\x03':
        FUN_0cae752c(afStack_90,uVar27);
        if (pcRam2013f1e4[uVar24 * 0x14 + 0x1cc] == '\x02') {
          FUN_0cae75dc(uVar27);
          FUN_0cae758c(pcRam2013f1e4 + iVar28,pcRam2013f1e4 + iVar28 + 0x48);
          goto code_r0x0cae941a;
        }
        if (pcRam2013f1e4[uVar24 * 0x14 + 400] == '\x02') {
          pcRam2013f1e4[uVar24 + 6] = '\x02';
          FUN_0cae7b88(uVar27);
        }
      }
      uVar24 = uVar24 + 1;
      iVar28 = iVar28 + 0x18;
    } while (uVar24 != 3);
    if ((pcRam2013f1e4[5] == '\x01') &&
       ((uint)(byte)pcRam2013f1e4[0x5f4] <=
        (uint)(*(int *)(pcRam2013f1e4 + 0x10) - *(int *)(pcRam2013f1e4 + 0x14)))) {
      if (pcRam2013f1e4[(byte)pcRam2013f1e4[4] + 6] == '\x03') {
        FUN_0cae7b88();
      }
      FUN_0cae76b4(pcRam2013f1e4[4]);
    }
  }
  if (pcRam2013f1e4 == (char *)0x0) {
    FUN_0caed17c(1,0xffffffff,0x5e8);
  }
  else if (*(uint *)(pcRam2013f1e4 + 0x10) % 0x19 == 0) {
    uRam2013f1e0 = (undefined2)*(undefined4 *)(pcRam2013f1e4 + 0x5c4);
  }
  *(int *)(pcRam2013f1e4 + 0x10) = *(int *)(pcRam2013f1e4 + 0x10) + 1;
  return 0;
LAB_0cae932e:
  *pfVar8 = fVar32;
  pfVar8 = pfVar8 + 5;
  if (pfVar26 == pfVar30) goto LAB_0cae8ade;
  goto LAB_0cae9260;
}


