//  @ 0xc031c48  (thumb)

undefined4
FUN_0c031c48(int param_1,int *param_2,undefined4 *param_3,int param_4,int param_5,int param_6,
            uint param_7)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  char cVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  short *psVar16;
  undefined4 uVar17;
  int iVar18;
  undefined4 *puVar19;
  undefined4 uVar20;
  int iVar21;
  undefined4 *puVar22;
  int iVar23;
  int iVar24;
  undefined4 uVar25;
  short *psVar26;
  undefined4 *puVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  char *pcVar31;
  undefined4 *puVar33;
  int *piVar34;
  int iStack_24e8;
  int *piStack_24d0;
  int iStack_24cc;
  int iStack_24c4;
  int iStack_24bc;
  uint uStack_24b8;
  uint uStack_24ac;
  short asStack_2484 [4];
  int aiStack_247c [8];
  undefined4 auStack_245c [12];
  undefined4 auStack_242c [12];
  int aiStack_23fc [4];
  undefined1 auStack_23ec [64];
  undefined1 auStack_23ac [40];
  undefined4 uStack_2384;
  undefined1 auStack_2380 [16];
  undefined1 auStack_2370 [192];
  undefined1 auStack_22b0 [16];
  undefined1 auStack_22a0 [16];
  undefined1 auStack_2290 [16];
  int iStack_2280;
  int aiStack_224c [4];
  undefined1 uStack_223c;
  undefined1 auStack_2238 [4352];
  undefined1 auStack_1138 [4356];
  char *pcVar32;
  
  aiStack_247c[0] = 0;
  aiStack_247c[1] = 0;
  aiStack_247c[2] = 0;
  aiStack_247c[3] = 0;
  *(byte *)(param_1 + 0x129e) = (byte)*(int *)(param_1 + 0x1208) & 3;
  iVar23 = param_1 + 0x1c0c + *(int *)(param_1 + 0x11ec) * 2;
  *(int *)(param_1 + 0x1208) = *(int *)(param_1 + 0x1208) + 1;
  FUN_0c029fc0(param_1 + 0x10,param_1 + 0x13e6,*(undefined4 *)(param_1 + 0x11e4));
  func_0x0c034bec(iVar23 + *(int *)(param_1 + 0x11dc) * 10,param_1 + 0x13e6,
                  *(int *)(param_1 + 0x11e4) << 1);
  if (*(int *)(param_1 + 0x1244) == 0) {
    iVar14 = *(int *)(param_1 + 0x11ec);
    iVar24 = param_7 + (param_7 & 1) +
                       (*(int *)(param_1 + 0x11e4) + *(int *)(param_1 + 0x11f0) + iVar14) * 2;
    iVar9 = (param_7 & 1) + param_7;
    iVar18 = iVar9 + iVar14 * 2;
    func_0x0c03388c(param_1,aiStack_23fc,iVar9,iVar23 + iVar14 * -2,
                    *(undefined4 *)(param_1 + 0x13e0),iVar24);
    func_0x0c033e1c(param_1,aiStack_23fc,iVar18,iVar23,*(undefined4 *)(param_1 + 0x13e0),iVar24);
    FUN_0c030480(param_1,aiStack_23fc,iVar18,iVar23,param_4,iVar24);
    func_0x0c0333e8(param_1,aiStack_23fc,param_4);
    if ((*(int *)(param_1 + 0x17c8) == 0) || (*(int *)(param_1 + 0x11b0) < 0x4e)) {
      iVar9 = *(int *)(param_1 + 0x11e0);
    }
    else {
      iVar9 = *(int *)(param_1 + 0x1670);
      *(undefined4 *)(param_1 + (iVar9 + 0x49c) * 4) = 1;
      puVar19 = (undefined4 *)(param_1 + 0x127c);
      puVar27 = (undefined4 *)(param_1 + iVar9 * 0x24 + 0x17d0);
      func_0x0c034bec(auStack_1138,param_1 + 0x90,0x1100);
      puVar10 = puVar27;
      do {
        uVar25 = *puVar19;
        uVar20 = puVar19[1];
        uVar13 = puVar19[2];
        uVar8 = puVar19[3];
        puVar19 = puVar19 + 4;
        *puVar10 = uVar25;
        puVar10[1] = uVar20;
        puVar10[2] = uVar13;
        puVar10[3] = uVar8;
        puVar10 = puVar10 + 4;
      } while (puVar19 != (undefined4 *)(param_1 + 0x129c));
      *puVar10 = *puVar19;
      iVar14 = *(int *)(param_1 + 0x11e0);
      func_0x0c034bec(auStack_2238,aiStack_23fc,iVar14 << 2);
      if ((*(int *)(param_1 + 0x1670) == 0) ||
         (*(int *)(param_1 + (*(int *)(param_1 + 0x1670) + 0x49b) * 4) == 0)) {
        *(undefined1 *)(param_1 + 0x11b8) = *(undefined1 *)(param_1 + 0x1bfc);
        iVar9 = param_1 + iVar9 * 0x24;
        cVar12 = (char)*(undefined4 *)(param_1 + 0x17cc) + *(char *)(iVar9 + 0x17d0);
        if ('>' < cVar12) {
          cVar12 = '?';
        }
        *(char *)(iVar9 + 0x17d0) = cVar12;
      }
      sensor_gyro_uncal(aiStack_23fc,puVar27,param_1 + 0x11b8,param_4 == 2,iVar14);
      if ((*(int *)(param_1 + 0x1210) < 2) && (*(int *)(param_1 + 0x123c) < 1)) {
        sensor_uv(param_1,auStack_1138,puVar27,iVar23,
                  param_1 + *(int *)(param_1 + 0x1670) * 0x140 + 0x183c,auStack_23ec,auStack_23ac,
                  auStack_2370,auStack_2290,auStack_22a0,auStack_22b0,aiStack_23fc,auStack_2380,
                  iStack_2280,uStack_2384,iVar24);
      }
      else {
        FUN_0c02dec8(param_1,auStack_1138,puVar27,iVar23,
                     param_1 + *(int *)(param_1 + 0x1670) * 0x140 + 0x183c,auStack_23ec,auStack_23ac
                     ,auStack_2370,auStack_2290,auStack_22a0,auStack_22b0,aiStack_23fc,auStack_2380,
                     iStack_2280,uStack_2384,iVar24);
      }
      iVar9 = *(int *)(param_1 + 0x11e0);
      func_0x0c034bec(aiStack_23fc,auStack_2238,iVar9 << 2);
    }
    iVar14 = param_1 + 0x90;
    puVar19 = (undefined4 *)(param_1 + 0x127c);
    iVar9 = sensor_gyro(puVar19,iVar9);
    puVar33 = param_3 + 0xc;
    puVar10 = auStack_245c;
    puVar27 = param_3;
    do {
      uVar13 = *puVar27;
      uVar8 = puVar27[1];
      uVar20 = puVar27[2];
      uVar25 = puVar27[3];
      puVar27 = puVar27 + 4;
      *puVar10 = uVar13;
      puVar10[1] = uVar8;
      puVar10[2] = uVar20;
      puVar10[3] = uVar25;
      puVar10 = puVar10 + 4;
    } while (puVar27 != puVar33);
    uStack_24b8 = 0;
    iStack_24cc = -1;
    func_0x0c034bec(auStack_2238,iVar14,0x1100);
    uVar1 = *(undefined1 *)(param_1 + 0x129e);
    iStack_24e8 = -1;
    uVar3 = *(undefined2 *)(param_1 + 0x1688);
    uVar13 = *(undefined4 *)(param_1 + 0x1684);
    iVar30 = 0;
    uVar29 = 0x100;
    iVar15 = iVar24 + 0x4fb;
    bVar4 = false;
    iStack_24c4 = 0;
    uStack_24ac = 0;
    iStack_24bc = 0;
    uVar2 = 0;
    bVar5 = false;
    iVar18 = iStack_24c4;
    if (iVar9 == -1) goto LAB_0c032166;
LAB_0c031fa2:
    iVar18 = iStack_24bc;
    if (iVar9 == iStack_24cc) goto LAB_0c032166;
    if (iVar30 != 0) {
      puVar10 = auStack_245c;
      puVar27 = param_3;
      do {
        uVar8 = *puVar10;
        uVar20 = puVar10[1];
        uVar25 = puVar10[2];
        uVar17 = puVar10[3];
        puVar22 = puVar10 + 4;
        puVar10 = puVar10 + 4;
        *puVar27 = uVar8;
        puVar27[1] = uVar20;
        puVar27[2] = uVar25;
        puVar27[3] = uVar17;
        puVar27 = puVar27 + 4;
      } while (puVar22 != auStack_242c);
      func_0x0c034bec(iVar14,auStack_2238,0x1100);
      *(undefined1 *)(param_1 + 0x129e) = uVar1;
      *(undefined2 *)(param_1 + 0x1688) = uVar3;
      *(undefined4 *)(param_1 + 0x1684) = uVar13;
    }
    if ((*(int *)(param_1 + 0x1210) < 2) && (*(int *)(param_1 + 0x123c) < 1)) {
      sensor_uv(param_1,iVar14,puVar19,iVar23,param_1 + 0x12a0,auStack_23ec,auStack_23ac,
                auStack_2370,auStack_2290,auStack_22a0,auStack_22b0,aiStack_23fc,auStack_2380,
                iStack_2280,uStack_2384,iVar15);
    }
    else {
      FUN_0c02dec8(param_1,iVar14,puVar19,iVar23,param_1 + 0x12a0,auStack_23ec,auStack_23ac,
                   auStack_2370,auStack_2290,auStack_22a0,auStack_22b0,aiStack_23fc,auStack_2380,
                   iStack_2280,uStack_2384,iVar15);
    }
    puVar10 = (undefined4 *)(param_1 + 0x12a0);
    if (iVar30 == 6) {
      if (bVar4) {
        func_0x0c023e88(param_1,param_3,*(undefined4 *)(param_1 + 0x1670),0,param_4);
        brainpoolP512r1(param_3,(int)*(char *)(param_1 + 0x1299),(int)*(char *)(param_1 + 0x129a),
                        puVar10,*(undefined4 *)(param_1 + 0x11e4),iVar15);
        iVar18 = param_3[5] - (0x20 - LZCOUNT(param_3[7]));
LAB_0c032334:
        if (param_5 < iVar18) {
LAB_0c032342:
          puVar10 = auStack_242c;
          puVar19 = param_3;
          do {
            uVar13 = *puVar10;
            uVar8 = puVar10[1];
            uVar20 = puVar10[2];
            uVar25 = puVar10[3];
            piVar6 = puVar10 + 4;
            puVar10 = puVar10 + 4;
            *puVar19 = uVar13;
            puVar19[1] = uVar8;
            puVar19[2] = uVar20;
            puVar19[3] = uVar25;
            puVar19 = puVar19 + 4;
          } while (piVar6 != aiStack_23fc);
          func_0x0c034bec(*param_3,iVar24,auStack_242c[6]);
          func_0x0c034bec(iVar14,auStack_1138,0x1100);
          *(undefined1 *)(param_1 + 0x1bfc) = uVar2;
        }
      }
      else {
        puVar27 = auStack_242c;
        puVar22 = param_3;
        do {
          uVar8 = *puVar22;
          uVar20 = puVar22[1];
          uVar25 = puVar22[2];
          uVar17 = puVar22[3];
          puVar22 = puVar22 + 4;
          *puVar27 = uVar8;
          puVar27[1] = uVar20;
          puVar27[2] = uVar25;
          puVar27[3] = uVar17;
          puVar27 = puVar27 + 4;
        } while (puVar22 != puVar33);
        func_0x0c023e88(param_1,param_3,*(undefined4 *)(param_1 + 0x1670),0,param_4);
        brainpoolP512r1(param_3,(int)*(char *)(param_1 + 0x1299),(int)*(char *)(param_1 + 0x129a),
                        puVar10,*(undefined4 *)(param_1 + 0x11e4),iVar15);
        if (param_3[5] - (0x20 - LZCOUNT(param_3[7])) <= param_5) goto LAB_0c031cc6;
        puVar27 = auStack_242c;
        puVar33 = param_3;
        do {
          uVar8 = *puVar27;
          uVar20 = puVar27[1];
          uVar25 = puVar27[2];
          uVar17 = puVar27[3];
          piVar6 = puVar27 + 4;
          puVar27 = puVar27 + 4;
          *puVar33 = uVar8;
          puVar33[1] = uVar20;
          puVar33[2] = uVar25;
          puVar33[3] = uVar17;
          puVar33 = puVar33 + 4;
        } while (piVar6 != aiStack_23fc);
        uVar29 = *(uint *)(param_1 + 0x11e0);
        *(undefined1 *)(param_1 + 0x1bfc) = uStack_223c;
        if (0 < (int)uVar29) {
          if (uVar29 - 1 < 3) {
            uVar28 = 0;
          }
          else {
            do {
              puVar27 = puVar19 + 1;
              *puVar19 = 0x4040404;
              puVar19 = puVar27;
            } while ((undefined4 *)((uVar29 & 0xfffffffc) + 0x127c + param_1) != puVar27);
            uVar28 = uVar29 & 0xfffffffc;
            if ((uVar29 & 3) == 0) goto LAB_0c0324de;
          }
          *(undefined1 *)(param_1 + uVar28 + 0x127c) = 4;
          if ((int)(uVar28 + 1) < (int)uVar29) {
            *(undefined1 *)(uVar28 + 1 + param_1 + 0x127c) = 4;
            if ((int)(uVar28 + 2) < (int)uVar29) {
              *(undefined1 *)(uVar28 + 2 + param_1 + 0x127c) = 4;
            }
          }
        }
LAB_0c0324de:
        if (param_4 != 2) {
          *(undefined1 *)(param_1 + 0x127c) = uStack_223c;
        }
        uVar29 = *(uint *)(param_1 + 0x11e4);
        *(undefined2 *)(param_1 + 0x1688) = uVar3;
        *(undefined4 *)(param_1 + 0x1684) = uVar13;
        if (0 < (int)uVar29) {
          if (uVar29 - 1 < 3) {
            uVar28 = 0;
          }
          else {
            puVar19 = puVar10;
            do {
              puVar27 = puVar19 + 1;
              *puVar19 = 0;
              puVar19 = puVar27;
            } while ((undefined4 *)((uVar29 & 0xfffffffc) + 0x12a0 + param_1) != puVar27);
            uVar28 = uVar29 & 0xfffffffc;
            if ((uVar29 & 3) == 0) goto LAB_0c03254a;
          }
          *(undefined1 *)(param_1 + uVar28 + 0x12a0) = 0;
          if ((int)(uVar28 + 1) < (int)uVar29) {
            *(undefined1 *)(uVar28 + 1 + param_1 + 0x12a0) = 0;
            if ((int)(uVar28 + 2) < (int)uVar29) {
              *(undefined1 *)(uVar28 + 2 + param_1 + 0x12a0) = 0;
            }
          }
        }
LAB_0c03254a:
        func_0x0c023e88(param_1,param_3,*(undefined4 *)(param_1 + 0x1670),0,param_4);
        brainpoolP512r1(param_3,(int)*(char *)(param_1 + 0x1299),(int)*(char *)(param_1 + 0x129a),
                        puVar10,*(undefined4 *)(param_1 + 0x11e4),iVar15);
      }
    }
    else {
      func_0x0c023e88(param_1,param_3,*(undefined4 *)(param_1 + 0x1670),0,param_4);
      brainpoolP512r1(param_3,(int)*(char *)(param_1 + 0x1299),(int)*(char *)(param_1 + 0x129a),
                      puVar10,*(undefined4 *)(param_1 + 0x11e4),iVar15);
      iVar18 = param_3[5] - (0x20 - LZCOUNT(param_3[7]));
      if (iVar30 != 0 || param_6 != 0) goto LAB_0c03216e;
      if (param_5 < iVar18) {
LAB_0c03206c:
        iStack_24cc = iVar9;
        iVar9 = iVar18;
        uVar28 = uVar29;
        if (!bVar4) {
          if (iVar30 < 2) {
            bVar5 = true;
            iStack_24bc = iVar18;
            uStack_24b8 = uVar29;
          }
          else {
            iStack_2280 = iStack_2280 + (iStack_2280 >> 1);
            iStack_24cc = -1;
            bVar5 = bVar4;
          }
          iVar9 = *(int *)(param_1 + 0x11e0);
          if (iVar9 < 1) {
            if (0x3fff < (int)uVar29) {
              uVar29 = 0x7fff;
              goto LAB_0c03211e;
            }
          }
          else {
            psVar26 = asStack_2484;
            piVar6 = aiStack_247c;
            pcVar7 = (char *)(param_1 + 0x12a0);
            psVar16 = psVar26 + iVar9;
            iVar21 = *(int *)(param_1 + 0x11e8);
            piVar34 = aiStack_247c + 4;
            iVar18 = 0;
            do {
              pcVar7 = pcVar7 + iVar21;
              iVar11 = 0;
              if (iVar18 < iVar18 + iVar21) {
                pcVar32 = pcVar7 + -iVar21;
                do {
                  pcVar31 = pcVar32 + 1;
                  uVar28 = (uint)*pcVar32;
                  if ((int)uVar28 < 0) {
                    uVar28 = -uVar28;
                  }
                  iVar11 = iVar11 + (uVar28 & 0xff);
                  pcVar32 = pcVar31;
                } while (pcVar7 != pcVar31);
              }
              if ((iVar30 == 0) || ((iVar11 < *piVar34 && (*piVar6 == 0)))) {
                *piVar34 = iVar11;
                *psVar26 = (short)uVar29;
              }
              else {
                *piVar6 = 1;
              }
              psVar26 = psVar26 + 1;
              piVar6 = piVar6 + 1;
              piVar34 = piVar34 + 1;
              iVar18 = iVar18 + iVar21;
            } while (psVar16 != psVar26);
            if (0x3fff < (int)uVar29) {
              uVar29 = 0x7fff;
              goto LAB_0c0320d6;
            }
          }
          uVar29 = (uint)(short)(uVar29 << 1);
          goto LAB_0c0320c4;
        }
LAB_0c03207e:
        uStack_24b8 = uVar28;
        iStack_24bc = iVar9;
        iVar9 = (int)(uStack_24b8 - uStack_24ac) >> 2;
        uVar29 = (uint)(short)((short)((int)((uStack_24b8 - uStack_24ac) * (param_5 - iStack_24c4))
                                      / (iStack_24bc - iStack_24c4)) + (short)uStack_24ac);
        if ((int)(uStack_24ac + iVar9) < (int)uVar29) {
          iVar9 = iVar9 + (uStack_24ac & 0xffff);
        }
        else {
          iVar9 = uStack_24b8 - iVar9;
          if (iVar9 <= (int)uVar29) goto LAB_0c0320ba;
        }
        uVar29 = (uint)(short)iVar9;
LAB_0c0320ba:
        iVar9 = *(int *)(param_1 + 0x11e0);
        bVar4 = true;
        bVar5 = true;
LAB_0c0320c4:
        do {
          if (0 < iVar9) {
LAB_0c0320d6:
            piStack_24d0 = aiStack_247c;
            psVar16 = asStack_2484;
            psVar26 = psVar16 + iVar9;
            piVar6 = aiStack_23fc;
            do {
              while( true ) {
                uVar28 = uVar29;
                if (*piStack_24d0 != 0) {
                  uVar28 = (int)*psVar16;
                }
                iVar18 = (int)((ulonglong)((longlong)piVar6[0x6c] * (longlong)(short)uVar28) >> 0x10
                              );
                if (0x7fffff < iVar18) break;
                if (iVar18 + 0x800000 < 0 == SCARRY4(iVar18,0x800000)) {
                  iVar18 = iVar18 << 8;
                }
                else {
                  iVar18 = -0x80000000;
                }
                psVar16 = psVar16 + 1;
                *piVar6 = iVar18;
                piVar6 = piVar6 + 1;
                piStack_24d0 = piStack_24d0 + 1;
                if (psVar26 == psVar16) goto LAB_0c03211e;
              }
              psVar16 = psVar16 + 1;
              *piVar6 = 0x7fffff00;
              piVar6 = piVar6 + 1;
              piStack_24d0 = piStack_24d0 + 1;
            } while (psVar26 != psVar16);
          }
LAB_0c03211e:
          *(undefined1 *)(param_1 + 0x1bfc) = uStack_223c;
          sensor_hbeat(puVar19,aiStack_23fc,param_1 + 0x1bfc,param_4 == 2,iVar9);
          iVar9 = sensor_gyro(puVar19,*(undefined4 *)(param_1 + 0x11e0));
          iVar30 = iVar30 + 1;
          iVar18 = iStack_24c4;
          if (iVar9 != iStack_24e8) goto LAB_0c031fa2;
LAB_0c032166:
          if (iVar30 == 6) {
            if (!bVar4) break;
            if (iVar9 != iStack_24e8) goto LAB_0c032334;
            goto LAB_0c032342;
          }
LAB_0c03216e:
          if (param_5 < iVar18) goto LAB_0c03206c;
          if (param_5 + -5 <= iVar18) break;
          if (iVar9 != iStack_24e8) {
            puVar27 = auStack_242c;
            puVar10 = param_3;
            do {
              uVar8 = *puVar10;
              uVar20 = puVar10[1];
              uVar25 = puVar10[2];
              uVar17 = puVar10[3];
              puVar10 = puVar10 + 4;
              *puVar27 = uVar8;
              puVar27[1] = uVar20;
              puVar27[2] = uVar25;
              puVar27[3] = uVar17;
              puVar27 = puVar27 + 4;
            } while (puVar10 != puVar33);
            func_0x0c034bec(iVar24,*param_3,param_3[6]);
            func_0x0c034bec(auStack_1138,iVar14,0x1100);
            uVar2 = *(undefined1 *)(param_1 + 0x1bfc);
          }
          iStack_24e8 = iVar9;
          iStack_24c4 = iVar18;
          iVar9 = iStack_24bc;
          uVar28 = uStack_24b8;
          uStack_24ac = uVar29;
          if (bVar5) goto LAB_0c03207e;
          bVar4 = true;
          iVar18 = brainpoolP256r1(((iVar18 - param_5) * 0x80) / *(int *)(param_1 + 0x11e4) + 0x800)
          ;
          iVar9 = *(int *)(param_1 + 0x11e0);
          uVar29 = (uint)(short)((ulonglong)((longlong)iVar18 * (longlong)(short)uVar29) >> 0x10);
        } while( true );
      }
    }
  }
LAB_0c031cc6:
  func_0x0c034bdc(param_1 + 0x1c0c,param_1 + (*(int *)(param_1 + 0x11e4) + 0xe06) * 2,
                  (*(int *)(param_1 + 0x11dc) * 5 + *(int *)(param_1 + 0x11ec)) * 2);
  if (*(int *)(param_1 + 0x1244) == 0) {
    *(undefined4 *)(param_1 + 0x1234) = 0;
    uVar13 = *(undefined4 *)(auStack_2380 + *(int *)(param_1 + 0x11e0) * 4 + -4);
    *(undefined1 *)(param_1 + 0x11b9) = *(undefined1 *)(param_1 + 0x1299);
    *(undefined4 *)(param_1 + 0x11bc) = uVar13;
    *param_2 = LZCOUNT(param_3[7]) + param_3[5] + -0x19 >> 3;
  }
  else {
    *param_2 = 0;
  }
  return 0;
}


