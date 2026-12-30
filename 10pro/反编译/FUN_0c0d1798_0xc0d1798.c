// FUN_0c0d1798 @ 0xc0d1798  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_0c0d1798(short *param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  short sVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  byte bVar11;
  float *pfVar12;
  undefined4 uVar13;
  short *psVar14;
  int iVar15;
  byte *pbVar16;
  char *pcVar17;
  byte bVar18;
  short *psVar19;
  byte *pbVar20;
  char *pcVar21;
  float *pfVar22;
  undefined2 uVar23;
  uint uVar24;
  ushort *puVar25;
  char *pcVar26;
  float *pfVar27;
  undefined4 uVar28;
  uint uVar29;
  uint uVar30;
  float *pfVar31;
  undefined4 uVar32;
  uint uVar33;
  int iVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  int iStack_a8;
  char *pcStack_9c;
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
  
  pcVar5 = pcRam200ec1f4;
  fVar36 = fRam200c7a78;
  if (param_1 == (short *)0x0) {
    connected(1,0xffffffff,0x7c3);
    return 0xffffffff;
  }
  uVar38 = FUN_0c67ddfc();
  uVar38 = fusion_center_subscribe_all
                     ((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),*(undefined4 *)(pcVar5 + 0x658),
                      *(undefined4 *)(pcVar5 + 0x65c));
  uVar13 = (undefined4)((ulonglong)uVar38 >> 0x20);
  *(undefined8 *)(pcVar5 + 0x658) = uVar38;
  if (iRam200eb9b8 != 0 || iRam200eb9bc != 0) {
    if (param_4 == iRam200eb9bc && param_3 == iRam200eb9b8) {
      uRam200eb9b2 = uRam200eb9b2 + 1;
    }
    else {
      uVar24 = param_3 - iRam200eb9b8;
      uVar29 = uRam200ec188 + uVar24;
      uVar30 = uRam200eb9b2 + uRam200ec184;
      if (uVar24 < 1000) {
        if (uRam200ec190 < 0xea61) {
          iRam200ec18c = (uint)uRam200eb9b2 + iRam200ec18c;
          uRam200ec190 = uVar24 + uRam200ec190;
        }
        else {
          fRam200ec1f0 = (float)(uint)(iRam200ec18c * 1000) / (float)uRam200ec190;
          uRam200ec190 = 0;
          iRam200ec18c = 0;
        }
      }
      uRam200ec184 = uVar30;
      uRam200ec188 = uVar29;
      if (999 < uVar29) {
        if ((((uVar29 < 10000) && (uVar30 < 200)) &&
            (fVar37 = (float)(longlong)(int)(uVar30 * 1000) / (float)(longlong)(int)uVar29,
            fVar37 < fVar36 * 0.9 == (NAN(fVar37) || NAN(fVar36 * 0.9)))) &&
           (fVar37 <= fVar36 * 1.1)) {
          if (bRam200ec1ee < 0x1e) {
            bRam200ec1ee = bRam200ec1ee + 1;
          }
          uVar33 = (uint)bRam200ec1ee;
          uVar24 = uVar33;
          if (uVar33 != 0) {
            uVar24 = 1;
          }
          iVar4 = 2 - uVar33;
          if (uVar24 == 0) {
            iVar4 = 1;
          }
          iVar15 = uVar33 - 1;
          iVar6 = iVar15;
          if (uVar24 == 0) {
            iVar6 = 0;
          }
          func_0x0c4c7d80(&uRam200ec1d0 + iVar4 + iVar15,iVar4 + iVar15 + 0x200ec1cf,iVar6);
          iVar4 = (2 - uVar33) * 2;
          if (uVar24 == 0) {
            iVar4 = 2;
          }
          iVar6 = (uVar33 + 7) * 2;
          iVar15 = iVar15 * 2;
          if (uVar24 == 0) {
            iVar15 = 0;
          }
          func_0x0c4c7d80((int)&uRam200ec184 + iVar6 + iVar4,iVar6 + iVar4 + 0x200ec182,iVar15);
          uRam200ec1d0 = (undefined1)uVar30;
          uRam200ec194 = (undefined2)uVar29;
          if (9 < uVar33) {
            uVar24 = 0;
            iVar4 = 0;
            iVar6 = 0;
            pbVar16 = (byte *)0x200ec1cf;
            puVar25 = (ushort *)((int)&uRam200ec190 + 2);
            do {
              pbVar16 = pbVar16 + 1;
              iVar6 = iVar6 + 1;
              iVar4 = iVar4 + (uint)*pbVar16;
              puVar25 = puVar25 + 1;
              uVar24 = uVar24 + *puVar25;
            } while (iVar6 < (int)uVar33);
            fRam200c7a70 = ((float)(uint)(iVar4 * 1000) / (float)uVar24) / fVar36;
          }
        }
        uRam200ec184 = 0;
        uRam200ec188 = 0;
      }
      uRam200eb9b2 = 1;
    }
  }
  uVar28 = *(undefined4 *)(pcVar5 + 0x660);
  uVar32 = *(undefined4 *)(pcVar5 + 0x664);
  iRam200eb9b8 = param_3;
  iRam200eb9bc = param_4;
  iVar4 = FUN_0c67e390(uVar28,uVar32,0xa0000000,0x3eb0c6f7);
  if (iVar4 == 0) {
    uVar39 = fusion_center_subscribe_all(uVar28,uVar32,0,0x408f4000);
    iVar4 = FUN_0c67e3cc((int)uVar38,uVar13,(int)uVar39,(int)((ulonglong)uVar39 >> 0x20));
    if (iVar4 != 0) {
      uVar24 = (uint)uRam200ec144;
      FUN_0c67db3c((int)uVar38,uVar13,uVar28,uVar32);
      fVar36 = (float)FUN_0c67e49c();
      *(float *)(pcVar5 + 0x668) = ((float)uVar24 * fVar36) / 60000.0 + *(float *)(pcVar5 + 0x668);
      goto LAB_0c0d183c;
    }
  }
  else {
LAB_0c0d183c:
    *(undefined8 *)(pcVar5 + 0x660) = uVar38;
  }
  if (bRam200eb9c0 < 2) {
    bVar11 = 0;
  }
  else {
    bVar11 = bRam200eb9c0 - 1;
  }
  bRam200eb9b0 = bRam200eb9b0 + 1;
  if (((uint)bRam200eb9b0 & (1 << (uint)bVar11) - 1U) != 0) {
    return 0;
  }
  func_0x0c4c8980(&fStack_6c,0,0x2a);
  bVar11 = pcVar5[0xb];
  bVar18 = bVar11;
  if (bVar11 < 7) {
    bVar18 = bVar11 + 1;
  }
  if (bVar11 < 7) {
    pcVar5[0xb] = bVar18;
  }
  bVar11 = pcVar5[0xb];
  uVar24 = (uint)(char)(bVar11 - 1);
  uVar29 = uVar24 & ~((int)uVar24 >> 0x1f);
  iVar4 = uVar29 << 1;
  func_0x0c4c7d80(pcVar5 + ((uVar24 + 0x199) - uVar29) * 2,pcVar5 + ((uVar24 + 0x198) - uVar29) * 2,
                  iVar4);
  func_0x0c4c7d80(pcVar5 + ((uVar24 + 0x1a0) - uVar29) * 2,pcVar5 + ((uVar24 + 0x19f) - uVar29) * 2,
                  iVar4);
  func_0x0c4c7d80(pcVar5 + ((uVar24 + 0x1a7) - uVar29) * 2,pcVar5 + ((uVar24 + 0x1a6) - uVar29) * 2,
                  iVar4);
  *(short *)(pcVar5 + 0x330) = *param_1;
  *(short *)(pcVar5 + 0x33e) = param_1[1];
  sVar2 = param_1[2];
  *(short *)(pcVar5 + 0x34c) = sVar2;
  if (bVar11 < 7) {
    uStack_78 = *(undefined4 *)param_1;
    sStack_4a = sVar2;
  }
  else {
    FUN_0c0d9888(pcVar5 + 0x330,&fStack_6c);
    FUN_0c0d9888(pcVar5 + 0x33e,auStack_5e);
    FUN_0c0d9888(pcVar5 + 0x34c,auStack_50);
    uStack_78 = CONCAT22(uStack_58,uStack_66);
  }
  fVar36 = *(float *)(pcVar5 + 0x24) + *(float *)(pcVar5 + 0x28) + *(float *)(pcVar5 + 0x2c);
  if ((fVar36 != 500.0 && fVar36 < 500.0 == NAN(fVar36)) || (pcVar5[0x654] == '\0')) {
    uStack_78 = *(undefined4 *)param_1;
    sStack_4a = sVar2;
  }
  uStack_74 = CONCAT22(uStack_74._2_2_,sStack_4a);
  if (*(int *)(pcVar5 + 0x10) == 0) {
    pcVar7 = pcVar5 + 0x48;
    psVar19 = (short *)&uStack_78;
    do {
      pcVar26 = pcVar5 + 0x144;
      pcVar21 = pcVar5 + 0x148;
      pcVar5 = pcVar5 + 0x18;
      **(float **)pcVar21 = (float)(longlong)(int)*psVar19 / **(float **)pcVar26;
      psVar19 = psVar19 + 1;
    } while (pcVar5 != pcVar7);
  }
  pfVar22 = afStack_90;
  iVar4 = 0x138;
  pfVar12 = pfVar22;
  psVar19 = (short *)&uStack_78;
  do {
    pcVar5 = pcRam200ec1f4 + iVar4;
    iVar4 = iVar4 + 0x18;
    FUN_0c0db454((float)(longlong)(int)*psVar19,uRam200c7a74,pcVar5,pfVar12);
    pcVar5 = pcRam200ec1f4;
    pfVar12 = pfVar12 + 1;
    psVar19 = psVar19 + 1;
  } while (iVar4 != 0x180);
  if (pcRam200ec1f4 == (char *)0x0) {
    uVar13 = 0x247;
LAB_0c0d19ba:
    connected(1,0xffffffff,uVar13);
  }
  else {
    aiStack_84[0] = 0;
    aiStack_84[1] = 0;
    uVar29 = *(int *)(pcRam200ec1f4 + 0x10) + 1;
    aiStack_84[2] = 0;
    uStack_78 = 0;
    uVar24 = uVar29;
    if (0x33 < uVar29) {
      uVar24 = 0x34;
    }
    uStack_74 = 0;
    uStack_70 = 0;
    fStack_6c = 0.0;
    fStack_68 = 0.0;
    fStack_64 = 0.0;
    pcVar7 = pcRam200ec1f4 + 0x1f6;
    pcVar26 = pcRam200ec1f4 + 0x1fc;
    do {
      pcVar21 = pcVar7 + uVar24 * 6 + -0x1f6;
      for (iVar4 = uVar24 - 1; 0 < iVar4; iVar4 = iVar4 + -1) {
        *(undefined2 *)(pcVar21 + 0x1f2) = *(undefined2 *)(pcVar21 + 0x1ec);
        pcVar21 = pcVar21 + -6;
      }
      fVar36 = *pfVar22;
      pfVar22 = pfVar22 + 1;
      pcVar7 = pcVar7 + 2;
      *(short *)pcVar7 = (short)(int)fVar36;
    } while (pcVar7 != pcVar26);
    if (uVar29 % 0xc == 0) {
      pcVar7 = pcVar5 + 0x1a;
      piVar8 = aiStack_84;
      do {
        iVar4 = 0;
        pcVar26 = pcVar7 + -0x1a;
        while( true ) {
          if ((int)uVar24 <= iVar4) break;
          iVar4 = iVar4 + 1;
          *piVar8 = *piVar8 + (int)*(short *)(pcVar26 + 0x1f8);
          pcVar26 = pcVar26 + 6;
        }
        iVar4 = *piVar8 / (int)uVar24;
        if (iVar4 < -30000) {
          uVar23 = 0x8ad0;
        }
        else if (iVar4 < 0x7531) {
          uVar23 = (undefined2)iVar4;
        }
        else {
          uVar23 = 30000;
        }
        pcVar7 = pcVar7 + 2;
        *(undefined2 *)pcVar7 = uVar23;
        *piVar8 = iVar4;
        piVar8 = piVar8 + 1;
      } while (pcVar7 != pcVar5 + 0x20);
      iVar6 = 0;
      fVar36 = 0.0;
      iVar15 = (int)(char)uVar24;
      iVar4 = 0;
      do {
        pcVar5 = pcRam200ec1f4;
        pcVar21 = pcRam200ec1f4 + iVar4 * 4;
        pcVar26 = pcRam200ec1f4 + iVar4 * 4 + 0xe4;
        pcVar7 = pcVar21;
        do {
          pcVar17 = pcVar7 + 0xc;
          *(float *)(pcVar7 + 0x30) = *(float *)(pcVar7 + 0x3c);
          fVar36 = fVar36 + *(float *)(pcVar7 + 0x3c);
          pcVar7 = pcVar17;
        } while (pcVar17 != pcVar26);
        iVar34 = 0;
        pcStack_9c = pcVar21 + iVar4 * -2;
        while( true ) {
          iVar9 = (&uStack_78)[iVar4];
          if ((int)uVar24 <= iVar34) break;
          iVar34 = iVar34 + 1;
          (&uStack_78)[iVar4] =
               ((int)*(short *)(pcStack_9c + 0x1f8) - aiStack_84[iVar4]) *
               ((int)*(short *)(pcStack_9c + 0x1f8) - aiStack_84[iVar4]) + iVar9;
          pcStack_9c = pcStack_9c + 6;
        }
        if (iVar6 < iVar9) {
          iVar6 = iVar9;
        }
        uVar13 = FUN_0c36f0d8((float)(longlong)iVar9 / (float)(longlong)iVar15);
        *(undefined4 *)(pcVar5 + iVar4 * 4 + 0x24) = uVar13;
        pcVar5 = pcRam200ec1f4;
        fVar36 = fVar36 + *(float *)(pcRam200ec1f4 + iVar4 * 4 + 0x24);
        *(float *)(pcRam200ec1f4 + iVar4 * 4 + 0x114) = *(float *)(pcRam200ec1f4 + iVar4 * 4 + 0x24)
        ;
        fVar37 = fVar36 / 20.0;
        *(float *)(pcVar5 + iVar4 * 4 + 0x120) = fVar37;
        iVar34 = iVar4 + 1;
        bVar1 = fVar37 < 500.0 == NAN(fVar37);
        *(uint *)(pcVar5 + iVar4 * 4 + 300) =
             (uint)(fVar37 != 500.0 && bVar1) * 0x43160000 +
             (uint)(fVar37 == 500.0 || !bVar1) * 0x42c80000;
        iVar4 = iVar34;
      } while (iVar34 != 3);
      fVar36 = 0.0;
      pcVar7 = pcVar5;
      pfVar22 = &fStack_6c;
      do {
        iVar4 = 1;
        pcVar26 = pcVar7;
        while (iVar4 < (int)(uVar24 - 1)) {
          sVar2 = *(short *)(pcVar26 + 0x1fe);
          iVar4 = iVar4 + 1;
          if (*(short *)(pcVar26 + 0x1f8) < sVar2) {
            if (*(short *)(pcVar26 + 0x204) < sVar2) {
LAB_0c0d2124:
              *pfVar22 = (float)((int)*pfVar22 + 1);
            }
          }
          else if ((sVar2 < *(short *)(pcVar26 + 0x1f8)) && (sVar2 < *(short *)(pcVar26 + 0x204)))
          goto LAB_0c0d2124;
          pcVar26 = pcVar26 + 6;
        }
        pcVar7 = pcVar7 + 2;
        if ((int)fVar36 < (int)*pfVar22) {
          fVar36 = *pfVar22;
        }
        pfVar22 = pfVar22 + 1;
      } while (pcVar7 != pcVar5 + 6);
      if (iVar6 == 0) {
        pcVar5[3] = '\0';
      }
      else {
        iVar34 = (iVar6 << 2) / 5;
        fVar37 = -1e+07;
        iVar4 = 0;
        puVar10 = &uStack_78;
        do {
          pcVar5 = (char *)*puVar10;
          fVar35 = (float)(longlong)(int)pcVar5 / (float)(longlong)iVar6;
          if (fVar36 != 0.0) {
            fVar35 = fVar35 - (float)(longlong)(int)(&fStack_6c)[iVar4] /
                              (float)(longlong)(int)fVar36;
          }
          if (fVar35 != fVar37 && fVar35 < fVar37 == (NAN(fVar35) || NAN(fVar37))) {
            pcVar7 = pcVar5;
            if (iVar34 < (int)pcVar5) {
              pcVar7 = pcRam200ec1f4;
              fVar37 = fVar35;
            }
            if (iVar34 < (int)pcVar5) {
              pcVar7[3] = (char)iVar4;
            }
          }
          iVar4 = iVar4 + 1;
          puVar10 = puVar10 + 1;
        } while (iVar4 != 3);
      }
      if (pcRam200ec1f4 == (char *)0x0) {
        connected(1,0xffffffff,0x20e);
      }
      else {
        fVar37 = 0.0;
        iVar4 = 0;
        fVar36 = 1e+08;
        while (pcVar5 = pcRam200ec1f4, iVar6 = (int)(char)iVar4, iVar6 < iVar15) {
          iVar6 = iVar4 + 1;
          fVar35 = (float)FUN_0c36f0d8((float)(longlong)
                                              ((int)*(short *)(pcRam200ec1f4 + iVar4 * 6 + 0x1fc) *
                                              (int)*(short *)(pcRam200ec1f4 + iVar4 * 6 + 0x1fc)) +
                                       (float)(longlong)
                                              ((int)*(short *)(pcRam200ec1f4 + iVar4 * 6 + 0x1fa) *
                                              (int)*(short *)(pcRam200ec1f4 + iVar4 * 6 + 0x1fa)) +
                                       (float)(longlong)
                                              ((int)*(short *)(pcRam200ec1f4 + iVar4 * 6 + 0x1f8) *
                                              (int)*(short *)(pcRam200ec1f4 + iVar4 * 6 + 0x1f8)) +
                                       0.0);
          bVar1 = fVar35 < fVar37 == (NAN(fVar35) || NAN(fVar37));
          fVar37 = (float)((uint)(fVar35 != fVar37 && bVar1) * (int)fVar35 +
                          (uint)(fVar35 == fVar37 || !bVar1) * (int)fVar37);
          iVar4 = iVar6;
          if ((int)((uint)(fVar35 < fVar36) << 0x1f) < 0) {
            fVar36 = fVar35;
          }
        }
        fVar37 = fVar37 - fVar36;
        if (fVar37 < 0.0 == NAN(fVar37)) {
          iVar6 = (uint)(0.0 < fVar37 + 0.5) * (int)(fVar37 + 0.5);
        }
        pfVar22 = (float *)(pcRam200ec1f4 + 0x24);
        if (fVar37 < 0.0 != NAN(fVar37)) {
          iVar6 = 0;
        }
        *(int *)(pcRam200ec1f4 + 0x18) = iVar6;
        if ((int)((uint)(*pfVar22 < 20.0) << 0x1f) < 0) {
          iVar4 = (uint)(*(float *)(pcVar5 + 0x28) < 20.0) << 0x1f;
          if (iVar4 < 0) {
            iVar15 = 1;
          }
          if (-1 < iVar4) {
            iVar15 = 0;
          }
        }
        else {
          iVar15 = 0;
        }
        if (0x33 < uVar29) {
          if (((int)((uint)(fVar37 < 160.0) << 0x1f) < 0) ||
             (((0xf9 < (uint)(*(int *)(pcVar5 + 0x10) - *(int *)(pcVar5 + 0x14)) &&
               (pcVar5[0x654] == '\x01')) && (iVar15 != 0)))) {
            uVar24 = 0;
            do {
              FUN_0c0da254(uVar24 & 0xff);
              pcVar5 = pcRam200ec1f4;
              pcRam200ec1f4[uVar24 + 6] = '\0';
              pcVar5[0x5c4] = '\0';
              pcVar5[0x5c5] = '\0';
              pcVar5[0x5c6] = '\0';
              pcVar5[0x5c7] = '\0';
              pcVar5[0x5c0] = '\0';
              pcVar5[0x5f0] = '\0';
              pcVar5[0x5f1] = '\0';
              pcVar5[0x5f2] = '\0';
              pcVar5[0x5f3] = '\0';
              pcVar7 = pcVar5 + uVar24 * 0x14 + 0x584;
              pcVar7[0] = '\0';
              pcVar7[1] = '\0';
              pcVar7[2] = '\0';
              pcVar7[3] = '\0';
              pcVar7 = pcVar5 + uVar24 * 0x14 + 0x590;
              pcVar7[0] = -0x80;
              pcVar7[1] = -0x6a;
              pcVar7[2] = '\x18';
              pcVar7[3] = 'K';
              uVar29 = uVar24 + 1;
              pcVar7 = pcVar5 + uVar24 * 0x14 + 0x594;
              pcVar7[0] = '\0';
              pcVar7[1] = '\0';
              pcVar7[2] = '\0';
              pcVar7[3] = '\0';
              pcVar7 = pcVar5 + uVar24 * 0x14 + 0x588;
              pcVar26 = pcVar5 + uVar24 * 0x14 + 0x58c;
              pcVar7[0] = '\0';
              pcVar7[1] = '\0';
              pcVar7[2] = '\0';
              pcVar7[3] = '\0';
              pcVar26[0] = '\0';
              pcVar26[1] = '\0';
              pcVar26[2] = '\0';
              pcVar26[3] = '\0';
              uVar24 = uVar29;
            } while (uVar29 != 3);
            pcVar5[0x14] = '\0';
            pcVar5[0x15] = '\0';
            pcVar5[0x16] = '\0';
            pcVar5[0x17] = '\0';
            pcVar5[0xc] = '\0';
            pcVar5[0x628] = '\0';
            pcVar5[0x629] = '\0';
            pcVar5[0x62a] = '\0';
            pcVar5[0x62b] = '\0';
            pcVar5[0x644] = '\0';
            pcVar5[0x62c] = '\0';
            pcVar5[0x62d] = '\0';
            pcVar5[0x62e] = '\0';
            pcVar5[0x62f] = '\0';
          }
        }
      }
      pcVar5 = pcRam200ec1f4;
      if (pcRam200ec1f4 == (char *)0x0) {
        uVar13 = 0x1d8;
        goto LAB_0c0d19ba;
      }
      pfVar22 = (float *)(pcRam200ec1f4 + 0x584);
      if (pcRam200ec1f4[5] == '\x01') {
        bVar11 = 0;
        pfVar27 = (float *)(pcRam200ec1f4 + 0x24);
        pfVar31 = (float *)(pcRam200ec1f4 + 0x30);
        pfVar12 = pfVar22;
LAB_0c0d2338:
        iVar4 = (uint)(*pfVar12 < 0.0001) << 0x1f;
        fVar36 = *pfVar27;
        pfVar27 = pfVar27 + 1;
        if (iVar4 < 0) {
          *pfVar12 = fVar36;
        }
        fVar37 = (fVar36 - *pfVar12) + pfVar12[1];
        fVar35 = pfVar12[2] - (fVar36 - *pfVar12);
        iVar6 = (uint)(fVar37 < 0.0) << 0x1f;
        if (iVar4 < 0) {
          pfVar12[4] = fVar36;
        }
        if (iVar4 < 0) {
          pfVar12[3] = fVar36;
        }
        iVar4 = (uint)(fVar35 < 0.0) << 0x1f;
        pfVar12[1] = fVar37;
        if (iVar6 < 0) {
          pfVar12[3] = fVar36;
        }
        if (iVar6 < 0) {
          pfVar12[1] = 0.0;
        }
        pfVar12[2] = fVar35;
        if (iVar4 < 0) {
          pfVar12[2] = 0.0;
        }
        fVar37 = pfVar12[2];
        if (iVar4 < 0) {
          pfVar12[4] = fVar36;
        }
        if ((((fVar37 == 500.0 || fVar37 < 500.0 != NAN(fVar37)) ||
             (fVar37 < pfVar12[4] * 0.6 != (NAN(fVar37) || NAN(pfVar12[4] * 0.6)))) &&
            ((fVar37 = pfVar12[1], fVar37 == 500.0 || fVar37 < 500.0 != NAN(fVar37) ||
             (fVar37 < pfVar12[3] * 1.1 != (NAN(fVar37) || NAN(pfVar12[3] * 1.1)))))) ||
           (bVar11 = bVar11 + 1, bVar11 < 2)) goto LAB_0c0d2406;
        do {
          *pfVar22 = fVar36;
          pfVar22[4] = fVar36;
          pfVar22[3] = fVar36;
          pfVar22[1] = 0.0;
          pfVar22[2] = 0.0;
          pfVar22 = pfVar22 + 5;
        } while ((float *)(pcVar5 + 0x5c0) != pfVar22);
        FUN_0c0da254(pcVar5[4]);
        goto LAB_0c0d19c4;
      }
      pfVar12 = (float *)(pcRam200ec1f4 + 0x5c0);
      do {
        *pfVar22 = 0.0;
        pfVar22[4] = 0.0;
        pfVar22[3] = 0.0;
        pfVar22[1] = 0.0;
        pfVar22[2] = 0.0;
        pfVar22 = pfVar22 + 5;
      } while (pfVar22 != pfVar12);
    }
  }
LAB_0c0d19c4:
  pcVar5 = pcRam200ec1f4;
  fStack_6c = -afStack_90[0];
  fStack_68 = -afStack_90[1];
  fStack_64 = -afStack_90[2];
  if (*(int *)(pcRam200ec1f4 + 0x10) == 0) {
    *(float *)(pcRam200ec1f4 + 0x188) = afStack_90[0];
    *(float *)(pcVar5 + 0x1c4) = fStack_6c;
    *(float *)(pcVar5 + 0x19c) = afStack_90[1];
    *(float *)(pcVar5 + 0x1d8) = fStack_68;
    *(float *)(pcVar5 + 0x1b0) = afStack_90[2];
    *(float *)(pcVar5 + 0x1ec) = fStack_64;
  }
  cVar3 = FUN_0c0cddb0(afStack_90,pcVar5 + 0x180,pcVar5 + 300,3);
  iVar4 = (int)cVar3;
  if (iVar4 == 0) {
    cVar3 = FUN_0c0cddb0(&fStack_6c,pcRam200ec1f4 + 0x1bc,pcRam200ec1f4 + 300,3);
    iVar4 = (int)cVar3;
    if (iVar4 != 0) {
      uVar13 = 0x157;
      goto LAB_0c0d1a10;
    }
  }
  else {
    uVar13 = 0x153;
LAB_0c0d1a10:
    connected(1,iVar4,uVar13);
  }
  fVar36 = (float)FUN_0c36f0d8((float)(longlong)
                                      ((int)param_1[2] * (int)param_1[2] +
                                      (int)*param_1 * (int)*param_1 +
                                      (int)param_1[1] * (int)param_1[1]));
  pcVar5 = pcRam200ec1f4;
  if ((int)((uint)(fVar36 < 1060.0) << 0x1f) < 0) {
    iVar4 = *(int *)(pcRam200ec1f4 + 0x66c);
    *(uint *)(pcRam200ec1f4 + 0x66c) = iVar4 + 1U;
    if (1 < iVar4 + 1U) {
      pcVar5[0x670] = '\0';
      pcVar5[0x671] = '\0';
      pcVar5[0x672] = '\0';
      pcVar5[0x673] = '\0';
    }
  }
  else {
    uVar29 = *(int *)(pcRam200ec1f4 + 0x670) + 1;
    *(uint *)(pcRam200ec1f4 + 0x670) = uVar29;
    uVar24 = uVar29;
    if (1 < uVar29) {
      uVar24 = 0;
    }
    if (1 < uVar29) {
      *(uint *)(pcVar5 + 0x66c) = uVar24;
    }
  }
  pcVar5 = pcRam200ec1f4;
  if (3000 < *(uint *)(pcRam200ec1f4 + 0x66c)) {
    pcRam200ec1f4[0x674] = '\x01';
  }
  if (4 < *(uint *)(pcVar5 + 0x670)) {
    pcVar5[0x674] = '\0';
  }
  if (*(int *)(pcVar5 + 0x10) == 0) {
    **(float **)(pcVar5 + 0x60c) = fVar36 / **(float **)(pcVar5 + 0x608);
  }
  pcVar5 = pcRam200ec1f4;
  fVar37 = 30000.0;
  if ((fVar36 == 30000.0 || fVar36 < 30000.0 != NAN(fVar36)) &&
     (fVar37 = fVar36, (int)((uint)(fVar36 < -30000.0) << 0x1f) < 0)) {
    fVar37 = -30000.0;
  }
  func_0x0c4c7d80(pcRam200ec1f4 + 0x632,pcRam200ec1f4 + 0x630,0x12);
  psVar14 = (short *)(pcVar5 + 0x62e);
  *(short *)(pcVar5 + 0x630) = (short)(int)(fVar37 + 0.5);
  psVar19 = psVar14;
  do {
    psVar19 = psVar19 + 1;
    if (0x800 < *psVar19) {
      iVar4 = 5;
      goto LAB_0c0d1afe;
    }
  } while (psVar19 != (short *)(pcVar5 + 0x642));
  iVar4 = 10;
LAB_0c0d1afe:
  psVar19 = psVar14 + iVar4;
  iStack_a8 = 0;
  do {
    psVar14 = psVar14 + 1;
    iStack_a8 = iStack_a8 + *psVar14;
  } while (psVar14 != psVar19);
  FUN_0c0db454(fVar37 - (float)(longlong)iStack_a8 / (float)(longlong)iVar4,uRam200c7a74,
               pcVar5 + 0x5fc,&uStack_78);
  fStack_6c = 100.0;
  FUN_0c0cddb0(&uStack_78,pcRam200ec1f4 + 0x614,&fStack_6c,1);
  pcVar5 = pcRam200ec1f4;
  if (pcRam200ec1f4[0x624] == '\x02') {
    iVar4 = *(int *)(pcRam200ec1f4 + 0x62c);
    uVar24 = *(uint *)(pcRam200ec1f4 + 0x620);
    if (((iVar4 != 0) && (iVar4 + 5U <= uVar24)) && (uVar24 <= iVar4 + 0x32U)) {
      if ((byte)pcRam200ec1f4[0x644] < 0xf) {
        pcRam200ec1f4[0x644] = pcRam200ec1f4[0x644] + 1;
      }
      bVar11 = pcVar5[0x644];
      uVar30 = (uint)bVar11;
      uVar29 = uVar30;
      if (uVar30 != 0) {
        uVar29 = 1;
      }
      iVar6 = 2 - uVar30;
      if (uVar29 == 0) {
        iVar6 = 1;
      }
      iVar15 = uVar30 - 1;
      iVar6 = iVar6 + iVar15;
      if (uVar29 == 0) {
        iVar15 = 0;
      }
      func_0x0c4c7d80(pcVar5 + iVar6 + 0x645,pcVar5 + iVar6 + 0x644,iVar15);
      pcVar5[0x645] = (char)uVar24 - (char)iVar4;
      if (9 < uVar30) {
        fVar36 = 0.0;
        pbVar16 = (byte *)(pcVar5 + 0x644);
        do {
          pbVar20 = pbVar16 + (-0x643 - (int)pcVar5);
          fVar36 = fVar36 + (float)pbVar16[1];
          pbVar16 = pbVar16 + 1;
        } while ((int)pbVar20 < (int)uVar30);
        fVar36 = 1500.0 / (fVar36 / (float)bVar11) + 0.5;
        *(uint *)(pcVar5 + 0x628) = (uint)(0.0 < fVar36) * (int)fVar36;
      }
    }
    *(uint *)(pcVar5 + 0x62c) = uVar24;
  }
  if (pcVar5[1] != '\0') {
    if (*pcVar5 == '\0') {
      if (*(uint *)(pcVar5 + 0x628) < 0xaa) goto LAB_0c0d1c88;
      FUN_0c0db63c(0x41afede0,pcRam200ec1f4 + 0x138);
      FUN_0c0db63c(0x41afede0,pcRam200ec1f4 + 0x150);
      FUN_0c0db63c(0x41afede0,pcRam200ec1f4 + 0x168);
      cVar3 = '\x01';
    }
    else {
      if (0xa9 < *(uint *)(pcVar5 + 0x628)) goto LAB_0c0d1c88;
      FUN_0c0db63c(0x4196cbe4,pcRam200ec1f4 + 0x138);
      FUN_0c0db63c(0x4196cbe4,pcRam200ec1f4 + 0x150);
      FUN_0c0db63c(0x4196cbe4,pcRam200ec1f4 + 0x168);
      cVar3 = '\0';
    }
    *pcRam200ec1f4 = cVar3;
  }
LAB_0c0d1c88:
  if (pcRam200ec1f4 == (char *)0x0) {
    connected(1,0xffffffff,0x59e);
  }
  else {
    iVar4 = 0x35c;
    uVar24 = 0;
    do {
      uVar29 = uVar24 & 0xff;
      switch(pcRam200ec1f4[uVar24 + 6]) {
      case '\0':
        if (pcRam200ec1f4[uVar24 * 0x14 + 0x1cc] == '\x02') {
          pcRam200ec1f4[uVar24 + 6] = '\x01';
code_r0x0c0d24f8:
          FUN_0c0da1b4(afStack_90,uVar29);
        }
        break;
      case '\x01':
        FUN_0c0db240(afStack_90,uVar29);
        if (pcRam200ec1f4[uVar24 * 0x14 + 400] == '\x02') {
          pcRam200ec1f4[uVar24 + 6] = '\x02';
        }
        break;
      case '\x02':
        if (pcRam200ec1f4[uVar24 * 0x14 + 0x1cc] == '\x02') {
          pcRam200ec1f4[uVar24 + 6] = '\x03';
          FUN_0c0da208(uVar29);
          pcVar5 = pcRam200ec1f4;
          pcVar7 = pcRam200ec1f4 + uVar24 * 0x18 + 0x360;
          uVar13 = *(undefined4 *)(pcRam200ec1f4 + uVar24 * 0x18 + 0x364);
          uVar28 = *(undefined4 *)(pcRam200ec1f4 + uVar24 * 0x18 + 0x368);
          pcVar26 = pcRam200ec1f4 + uVar24 * 0x18 + 0x36c;
          *(undefined4 *)(pcRam200ec1f4 + uVar24 * 0x18 + 0x3a4) =
               *(undefined4 *)(pcRam200ec1f4 + uVar24 * 0x18 + 0x35c);
          *(undefined4 *)(pcVar5 + uVar24 * 0x18 + 0x3a8) = *(undefined4 *)pcVar7;
          *(undefined4 *)(pcVar5 + uVar24 * 0x18 + 0x3ac) = uVar13;
          *(undefined4 *)(pcVar5 + uVar24 * 0x18 + 0x3b0) = uVar28;
          *(undefined4 *)(pcVar5 + uVar24 * 0x18 + 0x3b4) = *(undefined4 *)pcVar26;
          *(undefined4 *)(pcVar5 + uVar24 * 0x18 + 0x3b8) =
               *(undefined4 *)(pcVar5 + uVar24 * 0x18 + 0x370);
          FUN_0c0da1b4(afStack_90,uVar29);
          if (((byte)pcRam200ec1f4[4] == uVar29) && (pcRam200ec1f4[0xc] == '\0')) {
            pcRam200ec1f4[0xc] = '\x01';
            iRam200ec148 = iRam200ec148 + 1;
          }
        }
        else if ((pcRam200ec1f4[uVar24 * 0x14 + 400] == '\x02') &&
                ((int)((uint)(*(float *)(pcRam200ec1f4 + uVar24 * 0x18 + 0x36c) <
                             *(float *)(pcRam200ec1f4 + uVar24 * 0x14 + 0x184)) << 0x1f) < 0)) {
          *(float *)(pcRam200ec1f4 + uVar24 * 0x18 + 0x36c) =
               *(float *)(pcRam200ec1f4 + uVar24 * 0x14 + 0x184);
        }
        break;
      case '\x03':
        FUN_0c0db240(afStack_90,uVar29);
        if (pcRam200ec1f4[uVar24 * 0x14 + 0x1cc] == '\x02') {
          FUN_0c0da208(uVar29);
          FUN_0c0da728(pcRam200ec1f4 + iVar4,pcRam200ec1f4 + iVar4 + 0x48);
          goto code_r0x0c0d24f8;
        }
        if (pcRam200ec1f4[uVar24 * 0x14 + 400] == '\x02') {
          pcRam200ec1f4[uVar24 + 6] = '\x02';
          FUN_0c0da778(uVar29);
        }
      }
      uVar24 = uVar24 + 1;
      iVar4 = iVar4 + 0x18;
    } while (uVar24 != 3);
    if ((pcRam200ec1f4[5] == '\x01') &&
       ((uint)(byte)pcRam200ec1f4[0x5f4] <=
        (uint)(*(int *)(pcRam200ec1f4 + 0x10) - *(int *)(pcRam200ec1f4 + 0x14)))) {
      if (pcRam200ec1f4[(byte)pcRam200ec1f4[4] + 6] == '\x03') {
        FUN_0c0da778();
      }
      FUN_0c0da254(pcRam200ec1f4[4]);
    }
  }
  if (pcRam200ec1f4 == (char *)0x0) {
    connected(1,0xffffffff,0x5e8);
  }
  else if (*(uint *)(pcRam200ec1f4 + 0x10) % 0x19 == 0) {
    uRam200ec144 = (ushort)*(undefined4 *)(pcRam200ec1f4 + 0x5c4);
  }
  *(int *)(pcRam200ec1f4 + 0x10) = *(int *)(pcRam200ec1f4 + 0x10) + 1;
  return 0;
LAB_0c0d2406:
  *pfVar12 = fVar36;
  pfVar12 = pfVar12 + 5;
  if (pfVar27 == pfVar31) goto LAB_0c0d19c4;
  goto LAB_0c0d2338;
}


