// FUN_0c92beb4 @ 0xc92beb4  (thumb)

undefined4 FUN_0c92beb4(void)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  char *pcVar5;
  char *pcVar6;
  ushort *puVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined4 extraout_r1;
  undefined4 uVar11;
  byte bVar12;
  uint uVar13;
  int *piVar14;
  char cVar15;
  uint uVar16;
  undefined4 uVar17;
  uint uVar18;
  int iVar19;
  byte *pbVar20;
  char *pcVar21;
  char *pcVar22;
  uint *puVar23;
  bool bVar24;
  undefined8 uVar25;
  int iStack_60;
  uint uStack_5c;
  int iStack_58;
  uint uStack_54;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_34;
  uint uStack_30;
  undefined1 uStack_2c;
  
  FUN_0ca42574(0x200eba48);
  FUN_0ca42574(0x200eba58);
  FUN_0ca42574(0x200eb908);
  FUN_0c9f3330(0x200eb990,0x2cc81ba0,0);
  iVar2 = FUN_0c957e70(0x2cbd6828);
  if (iVar2 == 0) {
    FUN_0ca4ef40(0x1403,0,0x2ccdf628,0x2ce0b828,0x2ccdf080);
    return 0;
  }
  puVar3 = (undefined4 *)FUN_0c957e70(0x2cbd6838);
  iVar19 = 0x200eb8ec;
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0c92ac68(0x200eb8ec,iVar2,0x2cbd6878,0);
    FUN_0c92ac68(0x200eb8f4,iVar2,0x2cbd6884,0);
    uVar17 = 0;
  }
  else {
    FUN_0c92ac68(0x200eb8ec,iVar2,0x2cbd6878,*puVar3);
    FUN_0c92ac68(0x200eb8f4,iVar2,0x2cbd6884,puVar3[1]);
    uVar17 = puVar3[2];
  }
  FUN_0c92ac68(0x200eb8fc,iVar2,0x2ccdf648,uVar17);
  iRam200eb904 = FUN_0c9576e8(iVar2,0x2cbd6890);
  if (cRam200eb8f0 == '\0') {
    uVar11 = 0x2ccef414;
    uVar17 = 0x2ccdf60c;
    if (cRam200eb8f8 == '\0') {
      uVar11 = 0x2ccdf614;
    }
  }
  else {
    if (cRam200eb8f8 != '\0') {
      if (iRam200eb904 != 0) {
        uVar13 = (uint)*(byte *)(iRam200eb904 + 4);
        FUN_0ca4ef40(0x1404,0,0x2ccdf674,0x2ce0b828,0x2ccdf080,uVar13);
        uVar17 = uRam200eb8ec;
        if (cRam200eb8f0 != '\x01') {
          uVar17 = 0;
        }
        FUN_0c957390(uVar17);
        uVar17 = uRam200eb8f4;
        if (cRam200eb8f8 != '\x01') {
          uVar17 = 0;
        }
        FUN_0c957390(uVar17);
        FUN_0c957390(iRam200eb904);
        uVar17 = uRam200eb8fc;
        if (cRam200eb900 != '\x01') {
          uVar17 = 0;
        }
        FUN_0c957390(uVar17);
        pbVar4 = (byte *)FUN_0c957e70(0x2cbd6848);
        if ((pbVar4 == (byte *)0x0) || (*pbVar4 == 0)) {
          FUN_0ca4ef40(0x1403,0,0x2ccdf690,0x2ce0b7f4,0x2ccdf080);
          iRam200eb8e4 = FUN_0c957e70(0x2cbd68dc);
          goto LAB_0c92c1e2;
        }
        iStack_60 = 0x200eb8f4;
        iStack_44 = 0;
        iStack_58 = 0x200eb8ec;
LAB_0c92bfc2:
        FUN_0c9574e0(iRam200eb904);
        FUN_0ca545cc(10000);
        FUN_0c92b1e0(0x200eb8b0);
        FUN_0c92b1e0(0x200eb8b0);
        FUN_0ca545cc(10000);
        FUN_0c92b1e0(0x200eb8b0);
        FUN_0ca545cc(300000);
        FUN_0c92afec(0x200eb8b0);
        FUN_0ca545cc(10000);
        FUN_0c92afec(0x200eb8b0);
        FUN_0c92afec(0x200eb8b0);
        FUN_0ca545cc(20000);
        if (iStack_44 << 0x1f < 0) {
          iRam200eb8e0 = FUN_0c92d5d0();
          FUN_0ca545cc(10000);
          FUN_0c95747c(iRam200eb904);
          FUN_0ca545cc(20000);
          FUN_0c9574e0(iRam200eb904);
          FUN_0ca545cc(15000);
          FUN_0c95747c(iRam200eb904);
          FUN_0ca545cc(50000);
        }
        else {
          FUN_0ca545cc(10000);
          FUN_0c95747c(iRam200eb904);
          FUN_0ca545cc(20000);
          FUN_0c9574e0(iRam200eb904);
          FUN_0ca545cc(15000);
          FUN_0c95747c(iRam200eb904);
          FUN_0ca545cc(50000);
          iRam200eb8e0 = FUN_0c92d5d0();
        }
        FUN_0ca545cc(10000);
        uVar16 = (uint)*pbVar4;
        uVar18 = uVar16 * 5;
        if (iRam200eb8e0 != 0) {
          if (uVar16 == 0) {
            FUN_0ca4ef40(0x1403,0,0x2ccdf6ec,0x2ce0b7dc,0x2ccdf080);
            goto LAB_0c92c430;
          }
          pcVar5 = (char *)FUN_0ca58054(uVar16 * 0x1e);
          if (pcVar5 == (char *)0x0) {
            FUN_0ca4ef40(0x1403,0,0x2ccdf710,0x2ce0b7dc,0x2ccdf080,uVar18);
            uVar13 = uVar18;
            goto LAB_0c92c430;
          }
          uVar16 = (uint)*pbVar4;
          if (uVar16 != 0) {
            pcVar6 = *(char **)(pbVar4 + 4);
            if (pcVar6 != (char *)0x0) {
              iVar2 = 0;
              iStack_34 = 0;
              goto LAB_0c92c0c0;
            }
            iStack_34 = 0;
            if (uVar16 != 1) {
              iVar2 = 1;
              iVar19 = 0;
              do {
                pcVar6 = (char *)(iVar19 + iVar2 * 0x24);
LAB_0c92c0c0:
                iVar19 = *(int *)(pcVar6 + 0x1c);
                if ((0 < iVar19) && (*pcVar6 != '\0')) {
                  if (iVar19 != 1) {
                    if (pcVar6[5] == '\0') {
                      iVar19 = 1;
                    }
                    else if (iVar19 != 2) {
                      if (pcVar6[10] == '\0') {
                        iVar19 = 2;
                      }
                      else if (iVar19 != 3) {
                        if (pcVar6[0xf] == '\0') {
                          iVar19 = 3;
                        }
                        else if (iVar19 != 4) {
                          if (pcVar6[0x14] == '\0') {
                            iVar19 = 4;
                          }
                          else {
                            iVar19 = 5;
                          }
                        }
                      }
                    }
                  }
                  pcVar21 = pcVar6 + iVar19 * 5;
                  do {
                    cVar15 = *pcVar6;
                    if (cVar15 == '\0') break;
                    bVar12 = pcVar6[1];
                    if (3 < bVar12) {
                      uVar13 = 3;
                      FUN_0ca4ef40(0x1403,0,0x2ccdf748,0x2ce0b7c4,0x2ccdf080,3,bVar12);
                      bVar12 = 3;
                    }
                    if (0 < iStack_34) {
                      pcVar22 = pcVar5;
                      do {
                        if (*pcVar22 == cVar15) {
                          if ((byte)pcVar22[1] < bVar12) {
                            pcVar22[1] = bVar12;
                          }
                          goto LAB_0c92c14e;
                        }
                        pcVar22 = pcVar22 + 6;
                      } while (pcVar5 + iStack_34 * 6 != pcVar22);
                      if ((int)uVar18 <= iStack_34) {
                        FUN_0ca4ef40(0x1403,0,0x2ccdf798,0x2ce0b7dc,0x2ccdf080,uVar18);
                        uVar13 = uVar18;
                        goto LAB_0c92c418;
                      }
                    }
                    pcVar5[iStack_34 * 6] = cVar15;
                    pcVar5[iStack_34 * 6 + 1] = bVar12;
                    iStack_34 = iStack_34 + 1;
LAB_0c92c14e:
                    pcVar6 = pcVar6 + 5;
                  } while (pcVar21 != pcVar6);
                  uVar16 = (uint)*pbVar4;
                }
                iVar2 = iVar2 + 1;
                if ((int)uVar16 <= iVar2) goto LAB_0c92c598;
                iVar19 = *(int *)(pbVar4 + 4);
              } while( true );
            }
            iVar2 = 0;
            goto LAB_0c92c63c;
          }
          goto LAB_0c92c418;
        }
        FUN_0ca4ef40(0x1403,0,0x2ccdf6c0,0x2ce0b7dc,0x2ccdf080);
        goto LAB_0c92c430;
      }
      uVar11 = 0x2ccef414;
      uVar8 = 0x2ccdf61c;
      uVar17 = uVar11;
      goto LAB_0c92ca2a;
    }
    uVar17 = 0x2ccef414;
    uVar11 = 0x2ccdf614;
  }
  uVar8 = 0x2ccef414;
  if (iRam200eb904 == 0) {
    uVar8 = 0x2ccdf61c;
  }
LAB_0c92ca2a:
  FUN_0ca4ef40(0x1403,0,0x2ccdf654,0x2ce0b828,0x2ccdf080,uVar17,uVar11,uVar8);
  return 0;
LAB_0c92c598:
  if (0 < iStack_34) {
    pcVar21 = pcVar5 + 3;
    pcVar22 = pcVar21 + iStack_34 * 6;
    pcVar6 = pcVar21;
    do {
      if (pcVar6[-2] != '\0') {
        iVar2 = (**(code **)(iRam200eb8e0 + 0xc))(iRam200eb8e0,pcVar6[-3],pcVar6);
        if (iVar2 < 0) {
          cVar15 = '\0';
        }
        else {
          cVar15 = pcVar6[-2];
        }
        pcVar6[-1] = cVar15;
      }
      pcVar6 = pcVar6 + 6;
    } while (pcVar6 != pcVar22);
LAB_0c92c5e8:
    do {
      if ((pcVar21[-3] != '\0') && (pcVar21[-2] != '\0')) {
        FUN_0ca42cbc(0x2ccdf7cc,pcVar21 + -3,1);
        if (pcVar21[-1] == '\0') {
          pcVar6 = pcVar21 + -2;
          uVar13 = (uint)(byte)pcVar21[-3];
          pcVar21 = pcVar21 + 6;
          FUN_0ca4ef40(0x1403,0,0x2ccdf800,0x2ce0b7b0,0x2ccdf080,uVar13,*pcVar6);
          if (pcVar21 == pcVar22) break;
          goto LAB_0c92c5e8;
        }
        FUN_0ca42cbc(0x2ccdf7e4,pcVar21);
      }
      pcVar21 = pcVar21 + 6;
    } while (pcVar21 != pcVar22);
    uVar16 = (uint)*pbVar4;
  }
  if (uVar16 != 0) {
    iVar2 = *(int *)(pbVar4 + 4);
LAB_0c92c63c:
    iStack_48 = -1;
    iStack_4c = -1;
    iVar19 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_5c = 0;
    do {
      pcVar6 = (char *)(iVar2 + iVar19 * 0x24);
      if (((pcVar6 != (char *)0x0) && (iVar2 = *(int *)(pcVar6 + 0x1c), 0 < iVar2)) &&
         (*pcVar6 != '\0')) {
        if ((iVar2 == 1) || (pcVar6[5] == '\0')) {
          iVar10 = 1;
          iVar2 = 1;
        }
        else if ((iVar2 == 2) || (pcVar6[10] == '\0')) {
          iVar10 = 2;
          iVar2 = iVar10;
        }
        else if (iVar2 == 3) {
          iVar10 = 3;
        }
        else {
          if (pcVar6[0xf] == '\0') {
            iVar10 = 3;
          }
          else if (iVar2 == 4) {
            iVar10 = 4;
          }
          else if (pcVar6[0x14] == '\0') {
            iVar10 = 4;
          }
          else {
            iVar10 = 5;
          }
          if (pcVar6[0xf] == '\0') {
            iVar2 = 3;
          }
          else if (iVar2 != 4) {
            if (pcVar6[0x14] == '\0') {
              iVar2 = 4;
            }
            else {
              iVar2 = 5;
            }
          }
        }
        uStack_2c = 0;
        uStack_30 = 0;
        pcVar6 = pcVar6 + 2;
        pcVar21 = pcVar6 + iVar2 * 5;
        puVar23 = &uStack_30;
        do {
          cVar15 = pcVar6[-2];
          if (cVar15 == '\0') break;
          bVar12 = pcVar6[-1];
          if (bVar12 < 4) {
            if (bVar12 == 0) goto LAB_0c92c744;
          }
          else {
            uVar13 = 3;
            FUN_0ca4ef40(0x1403,0,0x2ccdf748,0x2ce0b7c4,0x2ccdf080,3,bVar12);
            bVar12 = 3;
          }
          pcVar22 = pcVar5;
          if (iStack_34 < 1) goto LAB_0c92c744;
          while (*pcVar22 != cVar15) {
            pcVar22 = pcVar22 + 6;
            if (pcVar22 == pcVar5 + iStack_34 * 6) goto LAB_0c92c744;
          }
          if (((byte)pcVar22[2] < bVar12) || (iVar2 = FUN_0ca4ed90(pcVar22 + 3,pcVar6), iVar2 != 0))
          goto LAB_0c92c744;
          pcVar6 = pcVar6 + 5;
          *(char *)puVar23 = pcVar22[3];
          puVar23 = (uint *)((int)puVar23 + 1);
        } while (pcVar6 != pcVar21);
        if (iStack_4c < iVar10) {
          uStack_50 = uStack_30 & 0xff;
          uStack_54 = uStack_30 >> 8 & 0xff;
          uStack_5c = uStack_30 >> 0x10 & 0xff;
          iStack_4c = iVar10;
          iStack_48 = iVar19;
        }
LAB_0c92c744:
        uVar16 = (uint)*pbVar4;
      }
      iVar19 = iVar19 + 1;
      if ((int)uVar16 <= iVar19) goto LAB_0c92c7bc;
      iVar2 = *(int *)(pbVar4 + 4);
    } while( true );
  }
LAB_0c92c418:
  FUN_0ca4ef40(0x1403,0,0x2ccdf834,0x2ce0b7dc,0x2ccdf080,uVar13);
  FUN_0ca57f88(pcVar5);
LAB_0c92c430:
  if (iStack_44 == 3) {
    FUN_0c9574e0(iRam200eb904);
    FUN_0ca545cc(10000);
    uVar18 = 0x2cbd68dc;
    FUN_0c92b1e0(0x200eb8b0);
    FUN_0c92b1e0(0x200eb8b0);
    FUN_0ca545cc(10000);
    FUN_0c92b1e0(0x200eb8b0);
    FUN_0ca545cc(10000);
    uVar13 = 4;
    FUN_0ca4ef40(0x1403,0,0x2ccdf8b4,0x2ce0b7f4,0x2ccdf080,4,0x2cbd68dc);
    goto LAB_0c92c51a;
  }
  if (iRam200eb8e0 == 0) goto LAB_0c92c446;
  if (*(code **)(iRam200eb8e0 + 0x2c) != (code *)0x0) {
    (**(code **)(iRam200eb8e0 + 0x2c))();
    goto LAB_0c92c446;
  }
LAB_0c92c966:
  FUN_0ca4ef40(0x1404,0,0x2ccdf8f4,0x2ce0b79c,0x2ccdf080,uVar13);
LAB_0c92c446:
  iStack_44 = iStack_44 + 1;
  iRam200eb8e0 = 0;
  goto LAB_0c92bfc2;
LAB_0c92c95c:
  FUN_0ca3dfe4(0x2ccdf2d0,0x22f);
  goto LAB_0c92c966;
  while (iVar19 = iVar19 + 1, iVar2 != iVar19) {
LAB_0c92c37e:
    if ((int)pbVar20 <= (int)(uint)(byte)puVar7[iVar19 * 2 + 1]) {
      if (iVar19 == 0) goto LAB_0c92c38c;
      if ((int)((int)pbVar20 - (uint)(byte)puVar7[iVar19 * 2 + -1]) <=
          (int)((uint)(byte)puVar7[iVar19 * 2 + 1] - (int)pbVar20)) {
        iVar19 = iVar19 + -1;
      }
      if (iVar19 < iVar2) {
        puVar7 = puVar7 + iVar19 * 2;
        goto LAB_0c92c38c;
      }
      break;
    }
  }
LAB_0c92c8cc:
  puVar7 = puVar7 + (iVar2 + -1) * 2;
LAB_0c92c38c:
  uVar13 = (uint)*puVar7;
  FUN_0ca4ef40(0x1404,0,0x2ccdfa1c,0x2ce0b744,0x2ccdf080,uVar13);
  uRam200eba6c = uVar13;
  uVar25 = FUN_0c92b3a4(0x200eb8b0,uVar13,0,&uStack_30);
  uVar17 = (undefined4)((ulonglong)uVar25 >> 0x20);
  iVar2 = (int)uVar25;
  if (iVar2 != 0) {
    bVar12 = 0;
    bVar24 = (bool)isCurrentModePrivileged();
    if (bVar24) {
      uVar17 = getBasePriority();
      bVar12 = (byte)uVar17;
    }
    uVar17 = 0x80;
    bVar24 = (bool)isCurrentModePrivileged();
    if (bVar24) {
      setBasePriority(0x80);
    }
    bVar24 = (bool)isCurrentModePrivileged();
    iRam200eba74 = iVar2;
    if (bVar24) {
      setBasePriority((uint)bVar12);
    }
  }
LAB_0c92c3ca:
  uRam200eb988 = 0;
  iVar2 = FUN_0c92cf30(0x200eb918,uVar17);
  if (iVar2 < 0) {
    return 0;
  }
  return 0x200eb8b0;
LAB_0c92c7bc:
  if (iStack_48 < 0) goto LAB_0c92c418;
  FUN_0ca57f88(pcVar5);
  iVar2 = *(int *)(pbVar4 + 4) + iStack_48 * 0x24;
  uRam200eb8e8 = (undefined1)uStack_50;
  uRam200eb8e9 = (undefined1)uStack_54;
  uRam200eb8ea = (undefined1)uStack_5c;
  uVar13 = *(uint *)(iVar2 + 0x20);
  FUN_0ca4ef40(0x1404,0,0x2ccdf864,0x2ce0b7dc,0x2ccdf080,uVar13,uStack_50,uStack_54,uStack_5c);
  uVar18 = *(uint *)(iVar2 + 0x20);
  if (uVar18 == 0) goto LAB_0c92c430;
  FUN_0c9574e0(iRam200eb904);
  FUN_0ca545cc(10000);
  FUN_0c92b1e0(0x200eb8b0);
  FUN_0c92b1e0(iStack_60 + -0x44,iStack_60);
  FUN_0ca545cc(10000);
  FUN_0c92b1e0(iStack_60 + -0x44,iStack_58);
  FUN_0ca545cc(10000);
  uVar13 = uVar18;
  FUN_0ca4ef40(0x1404,0,0x2ccdf924,0x2ce0b7f4,0x2ccdf080,uVar18,iStack_44,uRam200eb8e8,uRam200eb8e9,
               uRam200eb8ea);
LAB_0c92c51a:
  iRam200eb8e4 = FUN_0c957e70(uVar18);
  iVar19 = iStack_58;
LAB_0c92c1e2:
  if (iRam200eb8e4 == 0) {
    uVar17 = 0x2ccdf96c;
  }
  else {
    if (iRam200eb8e0 != 0) {
      (**(code **)(iRam200eb8e0 + 0x14))();
      goto LAB_0c92c1fa;
    }
    uVar17 = 0x2ccdf990;
  }
  FUN_0ca4ef40(0x1403,0,uVar17,0x2ce0b808,0x2ccdf080,uVar13);
LAB_0c92c1fa:
  FUN_0c92ce68(iRam200eb8e0);
  if ((iRam200eb8e4 != 0) && (FUN_0c92ce5c(iRam200eb8e4 + 0x9c), iRam200eb8e4 != 0)) {
    if (iRam200eb8e0 == 0) {
      FUN_0ca4ef40(0x1403,0,0x2ccdf0c4,0x2ce0b78c,0x2ccdf080);
    }
    else {
      uVar18 = *(uint *)(iRam200eb8e4 + 0x14);
      iVar2 = *(int *)(iRam200eb8e4 + 0x18);
      if (iVar2 != 0) {
        FUN_0c9574e0(iRam200eb904);
        FUN_0c92afec(iVar19 + -0x3c,iVar19);
        if (*(int *)(iRam200eb8e4 + 0x78) != 0) {
          FUN_0ca545cc(*(int *)(iRam200eb8e4 + 0x78) * 1000);
        }
        FUN_0c92afec(0x200eb8b0);
        FUN_0c92afec(0x200eb8b0);
        if (*(int *)(iRam200eb8e4 + 0x70) != 0) {
          FUN_0ca545cc(*(int *)(iRam200eb8e4 + 0x70) * 1000);
        }
        FUN_0c95747c(iRam200eb904);
        if (*(int *)(iRam200eb8e4 + 0x68) != 0) {
          FUN_0ca545cc(*(int *)(iRam200eb8e4 + 0x68) * 1000);
        }
        FUN_0c9574e0(iRam200eb904);
        if (*(int *)(iRam200eb8e4 + 0x80) != 0) {
          FUN_0ca545cc(*(int *)(iRam200eb8e4 + 0x80) * 1000);
        }
        iVar19 = FUN_0c95747c(iRam200eb904);
        if (*(int *)(iRam200eb8e4 + 0x68) != 0) {
          iVar19 = FUN_0ca545cc(*(int *)(iRam200eb8e4 + 0x68) * 1000);
        }
        iVar10 = iRam200eb8e0;
        if (iRam200eb8e0 == 0) goto LAB_0c92c942;
        bVar24 = uRam200eba58 == 0x7fffffff;
        if (bVar24) {
          bVar1 = (bool)hasExclusiveAccess(0x200eba58);
          iVar19 = 1;
          if (bVar1) {
            iVar19 = 0;
            uRam200eba58 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
        if (bVar24) {
          bVar24 = iVar19 == 0;
        }
        while (((!bVar24 && (iVar19 = FUN_0ca67ca8(0x200eba58), iVar19 < 0)) &&
               ((iVar19 == -4 || (iVar19 == -0x7d))))) {
          bVar24 = uRam200eba58 == 0x7fffffff;
          if ((bVar24) && (bVar24 = (bool)hasExclusiveAccess(0x200eba58), bVar24)) {
            uRam200eba58 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
        uRam200eba68 = 0;
        iVar19 = (**(code **)(iVar10 + 0x18))(iVar10,1);
        ExclusiveAccess(0x200eba58);
        bVar24 = uRam200eba58 != (uRam200eba58 & 0x7fffffff);
        if (!bVar24) {
          uRam200eba58 = 0x7fffffff;
          iVar19 = 0;
        }
        if (bVar24 || iVar19 != 0) {
          FUN_0ca67ffc(0x200eba58);
        }
        do {
          FUN_0c92ae9c(iRam200eb8e0,iVar2,uVar18);
          if (uVar18 == 0) {
LAB_0c92c8d4:
            FUN_0ca4ef40(0x1404,0,0x2ccdf9e8,0x2ce0b754,0x2ccdf080);
            uVar17 = extraout_r1;
            goto LAB_0c92c3ca;
          }
          uVar16 = 0;
          pbVar4 = (byte *)0xffffffff;
          pbVar20 = (byte *)0xffffffff;
          do {
            while( true ) {
              uVar9 = (uint)*(byte *)(iVar2 + uVar16 + 2);
              if (*(char *)(iVar2 + uVar16) != *(char *)(iRam200eb8e4 + 0x67)) break;
              uVar16 = uVar16 + 3 + uVar9;
              pbVar20 = pbVar4;
              if (uVar18 <= uVar16) goto LAB_0c92c34e;
            }
            if ((*(char *)(iRam200eb8e4 + 100) == *(char *)(iVar2 + uVar16)) && (uVar9 != 0)) {
              pbVar4 = (byte *)(uint)*(byte *)(iVar2 + uVar16 + 3);
            }
            uVar16 = uVar16 + 3 + uVar9;
          } while (uVar16 < uVar18);
LAB_0c92c34e:
          if ((int)pbVar20 < 0) goto LAB_0c92c8d4;
          if (*(int *)(iRam200eb8e4 + 0x8c) == 0) goto LAB_0c92c95c;
          piVar14 = *(int **)(*(int *)(iRam200eb8e4 + 0x8c) + 0x14);
          if (piVar14 != (int *)0x0) {
            iVar2 = *piVar14;
            puVar7 = (ushort *)piVar14[1];
            if (iVar2 < 1) goto LAB_0c92c8cc;
            iVar19 = 0;
            goto LAB_0c92c37e;
          }
          FUN_0ca3dfe4(0x2ccdf2d0,0x233);
LAB_0c92c942:
          FUN_0ca4ef40(0x1403,0,0x2ccdf0c4,0x2ce0b778,0x2ccdf080);
        } while( true );
      }
      FUN_0ca4ef40(0x1403,0,0x2ccdf9c4,0x2ce0b78c,0x2ccdf080);
    }
  }
  uRam200eb988 = 0xff;
  return 0;
}


