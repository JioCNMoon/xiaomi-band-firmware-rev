//  @ 0xc02874c  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c02874c(undefined4 *param_1,int *param_2,int param_3,int param_4,int param_5,int *param_6,
                int param_7,uint param_8)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  short *psVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  short *psVar11;
  undefined1 uVar12;
  short sVar13;
  int iVar14;
  uint uVar15;
  short *psVar16;
  uint uVar17;
  char *pcVar18;
  undefined2 *puVar19;
  int iVar20;
  undefined4 *puVar21;
  undefined4 uVar22;
  char *pcVar23;
  uint uVar24;
  undefined4 *puVar25;
  int *piVar26;
  int *piVar27;
  int iVar28;
  char *pcVar29;
  int iVar30;
  undefined8 *puVar31;
  bool bVar32;
  int iStack_a0;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_78;
  int iStack_6c;
  int iStack_60;
  int iStack_50;
  int iStack_4c;
  ushort auStack_44 [2];
  int aiStack_40 [3];
  
  if (param_2[0x11] != 0) {
    param_1[0x48d] = 1;
    param_1[0xcfa] = 1;
  }
  param_1[0xe09] = 0;
  param_1[0x59c] = 0;
  iVar2 = sensor_tvoc(param_2);
  if (iVar2 != 0) {
    return iVar2;
  }
  param_2[0x16] = 0;
  if ((int)param_1[0x10eb] < param_2[1]) {
    iStack_90 = sensor_hcho(param_1 + 0x86d,param_1[0x4f8]);
    param_1[0x10da] = 0;
    param_1[0x10dc] = 0;
    param_1[0x10dd] = 0;
    param_1[0x10df] = 0;
    param_1[0x10de] = 1;
    param_1[0x10e0] = 1;
    param_1[0x10e1] = 0x4000;
    if (param_1[0x10ea] == 2) {
      func_0x0c034bec(param_1 + 0xe10,param_1 + 0x5a3,300);
      param_1[0x86d] = *param_1;
      param_1[0x86e] = param_1[1];
    }
  }
  else {
    iStack_90 = 0;
  }
  if (param_2[6] == param_1[0x480]) {
    iVar2 = param_1[0x10eb] - param_2[1];
    if (iVar2 != 0) {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 1;
  }
  param_1[0x10ea] = *param_2;
  iVar7 = param_2[1];
  param_1[0x10eb] = iVar7;
  iVar14 = param_2[2];
  iVar3 = (param_4 * 100) / iVar14;
  if (iVar3 < 2) {
    if (param_7 == 0) {
      iStack_6c = 1;
      goto LAB_0c0287f4;
    }
    if (iVar3 != 1) {
      return -0x65;
    }
    if (iVar7 < 1) {
      iStack_50 = param_2[6];
      param_2[6] = 10;
      iStack_4c = param_2[9];
      param_2[9] = 0;
      iStack_78 = 2;
      iStack_60 = 1;
      goto LAB_0c028a9a;
    }
    iVar7 = 0;
    puVar21 = param_1 + 0x4f8;
    do {
      iStack_90 = sensor_hcho(puVar21 + -0x4f8,*puVar21);
      iVar7 = iVar7 + 1;
      puVar21 = puVar21 + 0x86d;
    } while (iVar7 < param_2[1]);
    iVar14 = 0;
    iStack_50 = param_2[6];
    param_2[6] = 10;
    iStack_4c = param_2[9];
    param_2[9] = 0;
    if (param_2[1] < 1) {
      iStack_78 = 2;
      iStack_60 = 1;
      goto LAB_0c028a9a;
    }
    puVar21 = param_1 + 0x48e;
    do {
      *puVar21 = 0;
      puVar21[3] = 1;
      iVar7 = param_2[1];
      iVar14 = iVar14 + 1;
      puVar21 = puVar21 + 0x86d;
    } while (iVar14 < iVar7);
    iStack_6c = 1;
  }
  else {
    iStack_6c = iVar3 >> 1;
    if (param_7 != 0) {
      return -0x65;
    }
LAB_0c0287f4:
    if (((param_4 * 100 - iVar3 * iVar14 != 0) || (param_4 < 0)) ||
       (param_4 * 1000 - param_2[6] * iVar14 != 0 && param_2[6] * iVar14 <= param_4 * 1000)) {
      return -0x65;
    }
    iStack_50 = 0;
    iStack_4c = 0;
  }
  if (0 < iVar7) {
    iVar7 = 0;
    uVar4 = 0;
    puVar21 = param_1 + 0x49c;
    do {
      iVar14 = func_0x0c02bcd4(puVar21 + -0x49c,param_2,param_1[0x10ee],iVar7,uVar4,param_8);
      if (iVar14 != 0) {
        return iVar14;
      }
      if ((iVar2 != 0 || puVar21[-0xf] != 0) && (iVar14 = param_1[0x59b], 0 < iVar14)) {
        iVar20 = ((int)puVar21 << 0x1d) >> 0x1f;
        iVar8 = -iVar20;
        if (iVar14 - 1U < 6) {
          iVar20 = 0;
        }
        else {
          if (iVar8 != 0) {
            *puVar21 = 0;
          }
          uVar15 = 0;
          uVar9 = iVar14 + iVar20;
          puVar31 = (undefined8 *)(param_1 + iVar7 * 0x86d + iVar8 + 0x49c);
          do {
            uVar15 = uVar15 + 1;
            *puVar31 = 0;
            puVar31 = puVar31 + 1;
          } while (uVar15 != uVar9 >> 1);
          iVar20 = (uint)(iVar8 != 0) + (uVar9 & 0xfffffffe);
          if (uVar9 == (uVar9 & 0xfffffffe)) goto LAB_0c02884e;
        }
        iVar8 = iVar7 * 0x86d;
        param_1[iVar8 + iVar20 + 0x49c] = 0;
        if (iVar20 + 1 < iVar14) {
          param_1[iVar20 + 1 + iVar8 + 0x49c] = 0;
          if (iVar20 + 2 < iVar14) {
            param_1[iVar20 + 2 + iVar8 + 0x49c] = 0;
            if (iVar20 + 3 < iVar14) {
              param_1[iVar20 + 3 + iVar8 + 0x49c] = 0;
              if (iVar20 + 4 < iVar14) {
                param_1[iVar20 + 4 + iVar8 + 0x49c] = 0;
                if (iVar20 + 5 < iVar14) {
                  param_1[iVar20 + 5 + iVar8 + 0x49c] = 0;
                }
              }
            }
          }
        }
      }
LAB_0c02884e:
      iVar7 = iVar7 + 1;
      puVar21[0x153] = puVar21[0x152];
      if (param_2[1] <= iVar7) {
        iStack_90 = 0;
        break;
      }
      uVar4 = 0;
      if (iVar7 == 1) {
        uVar4 = param_1[0x477];
      }
      puVar21 = puVar21 + 0x86d;
    } while( true );
  }
  iStack_60 = iStack_6c;
  iStack_78 = iStack_6c << 1;
LAB_0c028a9a:
  iVar20 = param_1[0x477];
  iVar8 = param_1[0x472];
  iVar7 = iVar3 * iVar20 * 10;
  iStack_a0 = 0;
  puVar21 = param_1 + 0x5a3;
  iVar2 = param_8 + (param_8 & 1);
  iVar14 = param_8 + (param_8 & 1) + ((iVar7 * iVar8) / (iVar20 * 1000)) * 2;
  iStack_88 = param_4;
  iStack_84 = param_3;
  do {
    iVar30 = param_1[0x59a];
    iVar28 = param_1[0x479] - iVar30;
    if (iVar7 <= param_1[0x479] - iVar30) {
      iVar28 = iVar7;
    }
    iVar20 = (iVar28 * iVar8) / (iVar20 * 1000);
    if (*param_2 == 2) {
      if (param_2[1] == 2) {
        iVar8 = param_1[0x59c];
        if (0 < iVar20) {
          iVar30 = 0;
          puVar19 = (undefined2 *)(iVar2 + -2);
          do {
            iVar10 = iVar30 * 4;
            iVar30 = iVar30 + 1;
            puVar19 = puVar19 + 1;
            *puVar19 = *(undefined2 *)(iStack_84 + iVar10);
          } while (iVar20 != iVar30);
          iVar30 = param_1[0x59a];
        }
        if ((param_1[0x10ec] == 1) && (iVar8 == 0)) {
          func_0x0c034bec(param_1 + 0xe10,puVar21,300);
        }
        iVar30 = func_0x0c029d90(puVar21,(int)param_1 + (iVar30 + 0x9f4) * 2,iVar2,iVar20,iVar14);
        param_1[0x59a] = param_1[0x59a] + iVar28;
        iVar8 = iVar3 * param_1[0xce4] * 10;
        iVar28 = param_1[0xe07];
        if (param_1[0xce6] - iVar28 <= iVar8) {
          iVar8 = param_1[0xce6] - iVar28;
        }
        if (0 < iVar20) {
          puVar19 = (undefined2 *)(iVar2 + -2);
          puVar6 = puVar19 + iVar20;
          iVar28 = iStack_84;
          do {
            puVar1 = (undefined2 *)(iVar28 + 2);
            iVar28 = iVar28 + 4;
            puVar19 = puVar19 + 1;
            *puVar19 = *puVar1;
          } while (puVar6 != puVar19);
          iVar28 = param_1[0xe07];
        }
        iVar28 = func_0x0c029d90(param_1 + 0xe10,(int)param_1 + (iVar28 + 0x1ace) * 2,iVar2,iVar20,
                                 iVar14);
        iStack_90 = iStack_90 + iVar30 + iVar28;
        param_1[0xe07] = param_1[0xe07] + iVar8;
        iVar28 = param_1[0x59a];
        iVar8 = param_1[0x479];
      }
      else {
        if (param_2[1] != 1) goto LAB_0c028b1a;
        if (0 < iVar20) {
          psVar16 = (short *)(iVar2 + -2);
          psVar5 = psVar16 + iVar20;
          psVar11 = (short *)(iStack_84 + 2);
          do {
            psVar16 = psVar16 + 1;
            *psVar16 = ((ushort)((int)psVar11[-1] + (int)*psVar11) & 1) +
                       (short)((int)psVar11[-1] + (int)*psVar11 >> 1);
            psVar11 = psVar11 + 2;
          } while (psVar5 != psVar16);
          iVar30 = param_1[0x59a];
        }
        iVar8 = func_0x0c029d90(puVar21,(int)param_1 + (iVar30 + 0x9f4) * 2,iVar2,iVar20,iVar14);
        iStack_90 = iStack_90 + iVar8;
        if ((param_1[0x10ec] == 2) && (param_1[0x59c] == 0)) {
          iVar8 = func_0x0c029d90(param_1 + 0xe10,(int)param_1 + (param_1[0xe07] + 0x1ace) * 2,iVar2
                                  ,iVar20,iVar14);
          iVar30 = param_1[0x59a];
          iStack_90 = iStack_90 + iVar8;
          iVar8 = param_1[0x479];
          if (0 < iVar8) {
            psVar16 = (short *)((int)param_1 + (iVar30 + 0x9f4) * 2);
            psVar11 = (short *)((int)param_1 + (param_1[0xe07] + 0x1ace) * 2);
            do {
              psVar5 = psVar16 + 1;
              *psVar16 = (short)((int)*psVar16 + (int)*psVar11 >> 1);
              psVar16 = psVar5;
              psVar11 = psVar11 + 1;
            } while ((short *)((int)param_1 + (iVar8 + iVar30) * 2 + 0x13e8) != psVar5);
          }
        }
        else {
          iVar30 = param_1[0x59a];
          iVar8 = param_1[0x479];
        }
        iVar28 = iVar28 + iVar30;
        param_1[0x59a] = iVar28;
      }
    }
    else {
LAB_0c028b1a:
      func_0x0c034bec(iVar2,iStack_84,iVar20 << 1);
      iVar8 = func_0x0c029d90(puVar21,(int)param_1 + (param_1[0x59a] + 0x9f4) * 2,iVar2,iVar20,
                              iVar14);
      iStack_90 = iStack_90 + iVar8;
      iVar28 = iVar28 + param_1[0x59a];
      iVar8 = param_1[0x479];
      param_1[0x59a] = iVar28;
    }
    iVar30 = 0;
    iStack_88 = iStack_88 - iVar20;
    iStack_84 = iStack_84 + *param_2 * iVar20 * 2;
    param_1[0x10ee] = 0;
    if (iVar28 < iVar8) goto LAB_0c028954;
    if (param_1[0x59c] == 0) {
      if (param_7 == 0) {
        auStack_44[0] =
             (ushort)(byte)-(char)(0x100 >> (param_1[0x59b] * param_2[1] + param_2[1] & 0xffU));
        up_progmem_eraseblock(param_5,0,auStack_44,8);
        iVar20 = param_2[1];
        if (iVar20 < 1) {
          if (0 < (int)param_1[0x59b]) goto LAB_0c02915e;
        }
        else {
          piVar26 = param_1 + 0x49c;
          iVar8 = 0;
          do {
            if (piVar26[0xff] < 1) {
              *(undefined1 *)((int)piVar26 + -1) = 0;
            }
            else {
              uVar15 = 0;
              uVar9 = 0;
              piVar27 = piVar26;
              do {
                uVar24 = uVar9;
                uVar17 = *piVar27 << (uVar24 & 0xff);
                uVar9 = uVar24 + 1;
                uVar15 = uVar15 | uVar17;
                piVar27 = piVar27 + 1;
              } while (uVar9 != piVar26[0xff]);
              if (0 < (int)uVar15) {
                uVar17 = 1;
              }
              uVar12 = (undefined1)uVar17;
              if ((int)uVar15 < 1) {
                uVar12 = 0;
              }
              *(undefined1 *)((int)piVar26 + -1) = uVar12;
              if ((uVar15 != 0) && (uVar9 != 1)) {
                up_progmem_eraseblock
                          (param_5,uVar15 - 1,*(undefined4 *)((uVar24 - 1) * 4 + 0x3c02a1ec),8);
              }
            }
            iVar20 = param_2[1];
            iVar8 = iVar8 + 1;
            piVar26 = piVar26 + 0x86d;
          } while (iVar8 < iVar20);
          if ((int)param_1[0x59b] < 1) {
LAB_0c0293ec:
            if (0 < iVar20) {
              iVar20 = 0;
              puVar25 = param_1 + 0x49c;
              do {
                *puVar25 = 0;
                puVar25[1] = 0;
                puVar25[2] = 0;
                iVar20 = iVar20 + 1;
                puVar25 = puVar25 + 0x86d;
              } while (iVar20 < param_2[1]);
            }
          }
          else {
LAB_0c02915e:
            pcVar29 = (char *)((int)param_1 + 0x17ed);
            pcVar18 = (char *)(param_1 + 0x10e7);
            iVar8 = (int)param_1 + 0x438a;
            piVar26 = param_1 + 0xd09;
            iVar28 = 0;
            while (0 < iVar20) {
              if (iVar28 == 0) {
                puVar25 = param_1 + 0x479;
                iVar30 = 0;
                pcVar23 = pcVar29;
                do {
                  if (puVar25[0x23] != 0) {
                    if (((iVar20 == 2) && (iVar30 == 0)) &&
                       (sensor_gps_satellite(param_5,iVar8), *piVar26 == 0)) {
                      sensor_force(param_5,(int)*pcVar18);
                    }
                    func_0x0c023e88(puVar25 + -0x479,param_5,0,1,0);
                    func_0x0c02d744(param_5,(int)*pcVar23,(int)pcVar23[1],puVar25 + 0x196,*puVar25,
                                    iVar14);
                    iVar20 = param_2[1];
                  }
                  iVar30 = iVar30 + 1;
                  pcVar23 = pcVar23 + 0x21b4;
                  puVar25 = puVar25 + 0x86d;
                } while (iVar30 < iVar20);
              }
              else {
                iVar30 = 0;
                piVar27 = piVar26 + -0x86d;
                puVar25 = param_1 + 0x479;
                pcVar23 = pcVar29 + 1;
                do {
                  if (*piVar27 != 0) {
                    if (((iVar20 == 2) && (iVar30 == 0)) &&
                       (sensor_gps_satellite(param_5,iVar8), *piVar26 == 0)) {
                      sensor_force(param_5,(int)*pcVar18);
                    }
                    iVar20 = piVar27[-1];
                    if (iVar20 != 0) {
                      iVar20 = 2;
                    }
                    func_0x0c023e88(puVar25 + -0x479,param_5,iVar28,1,iVar20);
                    func_0x0c02d744(param_5,(int)pcVar23[-1],(int)*pcVar23,
                                    puVar25 + iVar28 * 0x50 + 0x196,*puVar25,iVar14);
                    iVar20 = param_2[1];
                  }
                  iVar30 = iVar30 + 1;
                  puVar25 = puVar25 + 0x86d;
                  piVar27 = piVar27 + 0x86d;
                  pcVar23 = pcVar23 + 0x21b4;
                } while (iVar30 < iVar20);
              }
              iVar28 = iVar28 + 1;
              if ((int)param_1[0x59b] <= iVar28) goto LAB_0c0293ec;
              pcVar29 = pcVar29 + 0x24;
              pcVar18 = pcVar18 + 1;
              iVar8 = iVar8 + 6;
              piVar26 = piVar26 + 1;
            }
          }
        }
        param_1[0x10e8] =
             *(int *)(param_5 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(param_5 + 0x1c)));
        func_0x0c02c58c(param_1);
        iStack_8c = param_2[7];
        iVar8 = param_2[6];
        iVar20 = (iVar8 * iStack_8c) / 1000;
LAB_0c028ec4:
        iVar20 = iVar20 - param_1[0x10e8];
      }
      else {
        func_0x0c02c58c(param_1);
        iStack_8c = param_2[7];
        iVar8 = param_2[6];
        iVar20 = (iVar8 * iStack_8c) / 1000;
      }
    }
    else {
      func_0x0c02c58c(param_1);
      iStack_8c = param_2[7];
      iVar8 = param_2[6];
      iVar20 = (iVar8 * iStack_8c) / 1000;
      if (param_7 == 0) goto LAB_0c028ec4;
    }
    bVar32 = iVar8 == 10;
    if (bVar32) {
      iVar8 = 100;
    }
    sVar13 = (short)iVar8;
    if (!bVar32) {
      sVar13 = 0x32;
    }
    iVar8 = (int)(short)(iVar20 / (int)param_1[0x59b]) * (int)sVar13 + param_1[0x10e9] * -2;
    if ((param_7 == 0) && (0 < (int)param_1[0x59c])) {
      iVar8 = iVar8 + (((*(int *)(param_5 + 0x14) -
                        (0x20 - LZCOUNT(*(undefined4 *)(param_5 + 0x1c)))) - param_1[0x10e8]) -
                      (iVar20 / (int)param_1[0x59b]) * param_1[0x59c]) * -2;
    }
    if (iStack_8c < 0x1389) {
      if (5000 < iVar8) {
        iStack_8c = 5000;
        goto LAB_0c028c14;
      }
      if (iStack_8c < iVar8) {
        iStack_8c = iVar8;
      }
      if (param_2[1] == 2) goto LAB_0c028dce;
LAB_0c028c1e:
      param_1[0x4f9] = param_1[0x10db];
      param_1[0x10db] = *(undefined4 *)((int)param_1 + (param_1[0x479] + 0x9f2) * 2);
    }
    else {
      if ((iVar8 <= iStack_8c) && (iStack_8c = iVar8, iVar8 < 5000)) {
        iStack_8c = 5000;
      }
LAB_0c028c14:
      if (param_2[1] != 2) goto LAB_0c028c1e;
LAB_0c028dce:
      func_0x0c0276f0(param_1 + 0x10da,param_1 + 0x4fa,param_1 + 0xd67,
                      (int)param_1 + param_1[0x59c] * 6 + 0x438a,
                      param_1[0x59c] + 0x439c + (int)param_1,aiStack_40,iStack_8c,param_1[0x46c],
                      param_2[0xf],param_1[0x477],param_1[0x479],iVar14);
      if (*(char *)((int)param_1 + param_1[0x59c] + 0x439c) == '\0') {
        if (param_1[0x10ef] == 1) {
          param_1[0xf6c] = 0;
          param_1[0xf6d] = 0;
          param_1[0xf6e] = 0;
          param_1[0xf6f] = 0;
          func_0x0c034bd4(param_1 + 0x891,0,0x1100);
          func_0x0c034bd4(param_1 + 0xcd1,0,0x20);
          param_1[0x871] = 0;
          param_1[0x872] = 0;
          *(undefined1 *)(param_1 + 0xf6c) = 10;
          *(undefined1 *)((int)param_1 + 0x336d) = 0;
          param_1[0xccf] = 0x10000;
          param_1[0xcfa] = 1;
          param_1[0xcdc] = 100;
          param_1[0xccb] = 100;
        }
        func_0x0c031bd8(param_1 + 0x86d,iVar14);
      }
      else {
        *(undefined1 *)((int)param_1 + param_1[0x59c] + 0x3420) = 0;
      }
      if (param_7 == 0) {
        sensor_gps_satellite(param_5,(int)param_1 + param_1[0x59c] * 6 + 0x438a);
        if (*(char *)((int)param_1 + param_1[0x59c] + 0x3420) == '\0') {
          sensor_force(param_5,(int)*(char *)((int)param_1 + param_1[0x59c] + 0x439c));
        }
      }
    }
    func_0x0c031bd8(param_1,iVar14);
    iVar20 = param_2[1];
    if (0 < iVar20) {
      iVar8 = 0;
      puVar25 = param_1 + 0x48e;
      do {
        iVar28 = param_2[0xe];
        if (iStack_60 == 2) {
          if (iStack_a0 == 0) {
            iVar30 = (iVar28 * 3) / 5;
            goto LAB_0c028d18;
          }
LAB_0c028c9c:
          iVar30 = iVar28;
          if ((param_2[0xd] == 0) || (iStack_60 + -1 != iStack_a0)) goto LAB_0c028d18;
          uVar4 = 1;
        }
        else {
          if (iStack_60 != 3) goto LAB_0c028c9c;
          if (iStack_a0 == 0) {
            iVar30 = (iVar28 << 1) / 5;
          }
          else {
            if (iStack_a0 != 1) goto LAB_0c028c9c;
            iVar30 = iVar28 * 3;
            if (iVar30 < 0) {
              iVar30 = iVar30 + 3;
            }
            iVar30 = iVar30 >> 2;
          }
LAB_0c028d18:
          uVar4 = 0;
        }
        iVar10 = iStack_8c;
        if (((iVar20 != 1) && (iVar10 = aiStack_40[iVar8], iVar8 == 0)) && (0 < aiStack_40[1])) {
          iVar30 = iVar30 - iVar28 / iStack_78;
          uVar4 = 0;
        }
        if (0 < iVar10) {
          sensor_pm25(puVar25 + -0x48e);
          if (param_1[0x59c] - iVar8 < 1) {
            uVar22 = 0;
          }
          else if (iVar8 == 0) {
            uVar22 = 2;
          }
          else if (param_1[0x10ef] == 0) {
            uVar22 = 2;
          }
          else {
            uVar22 = 1;
          }
          iStack_90 = func_0x0c031c48(puVar25 + -0x48e,param_6,param_5,uVar22,iVar30,uVar4,iVar14);
        }
        *puVar25 = 0;
        puVar25[0x10c] = 0;
        puVar25[0x10e] = puVar25[0x10e] + 1;
        iVar20 = param_2[1];
        iVar8 = iVar8 + 1;
        puVar25 = puVar25 + 0x86d;
      } while (iVar8 < iVar20);
    }
    param_1[0x10ef] = (int)*(char *)((int)param_1 + param_1[0x59c] + 0x439b);
    if ((0 < *param_6) && (param_1[0x59c] == param_1[0x59b])) {
      iVar20 = param_2[1];
      uVar9 = 0;
      if (0 < iVar20) {
        iVar8 = 0;
        pcVar29 = (char *)(param_1 + 0x49b);
        do {
          if (0 < *(int *)(pcVar29 + 0x400)) {
            pcVar18 = pcVar29;
            do {
              pcVar23 = pcVar18 + 1;
              uVar9 = (int)*pcVar18 | uVar9 << 1;
              pcVar18 = pcVar23;
            } while (pcVar23 != pcVar29 + *(int *)(pcVar29 + 0x400));
          }
          iVar8 = iVar8 + 1;
          uVar9 = (int)pcVar29[3] | uVar9 << 1;
          pcVar29 = pcVar29 + 0x21b4;
        } while (iVar20 != iVar8);
      }
      if (param_7 == 0) {
        disk_info(param_5,uVar9,param_1[0x59b] * iVar20 + iVar20);
      }
      if ((param_1[0x5ef] == 0) || ((param_2[1] != 1 && (param_1[0xe5c] == 0)))) {
        iVar20 = *param_6 << 3;
      }
      else {
        iVar20 = 0;
        *param_6 = 0;
      }
      iVar8 = param_1[0x10e9];
      param_1[0x10e9] = iVar20 + iVar8;
      uVar9 = (iVar20 + iVar8) - (param_2[6] * param_2[7]) / 1000;
      uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
      if (9999 < (int)uVar9) {
        uVar9 = 10000;
      }
      param_1[0x10e9] = uVar9;
      if ((int)param_1[0x46c] <
          (int)((uint6)((int6)(short)param_1[0x10ed] * 0xc74 + 0xd0000) >> 0x10)) {
        param_1[0x10ee] = 1;
        param_1[0x10ed] = 0;
      }
      else {
        param_1[0x10ee] = 0;
        param_1[0x10ed] = param_2[6] + param_1[0x10ed];
      }
    }
    if (iStack_88 == 0) {
      iVar30 = param_1[0x10ee];
LAB_0c028954:
      iVar2 = param_2[1];
      param_1[0x10ec] = iVar2;
      param_2[0x13] = iVar30;
      if (param_1[0x477] == 0x10) {
        uVar9 = (uint)(param_1[7] == 0);
      }
      else {
        uVar9 = 0;
      }
      param_2[0x14] = uVar9;
      param_2[0x12] = (short)param_1[0x477] * 1000;
      if (param_2[0xf] == 0) {
        iVar3 = (int)*(short *)(param_1 + 0x10e1);
      }
      else {
        iVar3 = 0;
      }
      param_2[0x15] = iVar3;
      if (param_7 != 0) {
        param_2[6] = iStack_50;
        param_2[9] = iStack_4c;
        if (0 < iVar2) {
          puVar21 = param_1 + 0x48e;
          iVar2 = 0;
          do {
            *puVar21 = 0;
            puVar21[3] = 0;
            iVar2 = iVar2 + 1;
            puVar21 = puVar21 + 0x86d;
          } while (iVar2 < param_2[1]);
        }
      }
      param_2[0x17] = (int)*(char *)((int)param_1 + 0x1299);
      param_2[0x18] =
           (int)*(short *)((((int)*(char *)((int)param_1 + 0x1299) & 0xfffffffeU) +
                           (int)*(char *)((int)param_1 + 0x129a)) * 2 + 0x3c02a210);
      return iStack_90;
    }
    iVar8 = param_1[0x472];
    iStack_a0 = iStack_a0 + 1;
    iVar20 = param_1[0x477];
  } while( true );
}


