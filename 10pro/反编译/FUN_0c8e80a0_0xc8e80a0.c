// FUN_0c8e80a0 @ 0xc8e80a0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c8e80a0(int param_1,byte *param_2)

{
  int *piVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  byte *pbVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 uVar11;
  char *pcVar12;
  char *pcVar13;
  short sVar14;
  byte *pbVar15;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  byte *pbStack_94;
  undefined4 uStack_8c;
  byte *pbStack_88;
  uint uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  byte bStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  char *pcStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  int *piStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  byte *pbStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  byte bStack_30;
  int iStack_2c;
  
  iStack_60 = 0;
  uStack_48 = 0;
  iStack_44 = 0;
  iStack_40 = 0;
  pbStack_3c = (byte *)0x0;
  piStack_50 = (int *)0x0;
  piStack_4c = (int *)0x0;
  uStack_38 = 0;
  uStack_34 = 0x400;
  uStack_5c = 0;
  pcStack_58 = (char *)0x0;
  bStack_30 = 0;
  iStack_2c = 0;
  uStack_54 = 0;
  piStack_50 = (int *)FUN_0c689664(0x14);
  if (piStack_50 != (int *)0x0) {
    piStack_50[2] = 0;
    piStack_50[3] = 0;
    *piStack_50 = 0;
    piStack_50[4] = 0;
    piStack_50[1] = 0x10000;
  }
  uStack_80 = uStack_48;
  iStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0x100;
  bStack_68 = 0;
  iStack_64 = 0;
  pbVar15 = param_2;
  do {
    uStack_98 = pbVar15;
    pbVar15 = uStack_98 + 1;
    uVar7 = (uint)(byte)(*uStack_98 - 9);
    pbStack_94 = param_2;
    uStack_8c = uStack_98;
    pbStack_88 = param_2;
    piStack_4c = piStack_50;
    if (0x17 < uVar7) {
      if (*uStack_98 == 0) {
        iStack_2c = (int)uStack_98 - (int)param_2;
        bStack_68 = 1;
        bStack_30 = 1;
        uStack_74 = 0;
        goto LAB_0c8e81d2;
      }
      break;
    }
  } while ((int)((0x800013U >> uVar7) << 0x1f) < 0);
  FUN_0c797140(&uStack_80,&uStack_98,&iStack_60);
  if (bStack_68 == 0) {
    pbStack_88 = pbStack_94;
    pbVar15 = uStack_98;
    do {
      uStack_98 = pbVar15;
      uVar7 = *uStack_98 - 9 & 0xff;
      if (0x17 < uVar7) break;
      pbVar15 = uStack_98 + 1;
    } while ((int)((0x800013U >> uVar7) << 0x1f) < 0);
    bStack_30 = *uStack_98;
    pbVar15 = uStack_98;
    uStack_8c = uStack_98;
    if (bStack_30 != 0) goto LAB_0c8e83e4;
    iStack_2c = iStack_64;
    uStack_74 = uStack_78;
    pcVar9 = (char *)0x0;
    pbVar15 = pbStack_3c;
    bVar2 = 0;
    if ((int)pbStack_3c - iStack_40 != 0x10) goto LAB_0c8e83d8;
    pbVar8 = pbStack_3c + -0x10;
    if (pbVar8 == (byte *)&iStack_60) {
      pbStack_3c = pbVar8;
      FUN_0c124180(0x2cc8eadc,0x2f5,0);
LAB_0c8e840a:
      iVar4 = FUN_0c124180(0x2cc8eadc,0x483,0);
      return iVar4 << 2;
    }
    iStack_60 = *(int *)pbVar8;
    uStack_5c = *(undefined4 *)(pbStack_3c + -0xc);
    pcStack_58 = *(char **)(pbStack_3c + -8);
    uStack_54 = *(undefined4 *)(pbStack_3c + -4);
    pbStack_3c[-0xffffffff00000002] = 0;
    pbStack_3c[-0xffffffff00000001] = 0;
    pbStack_3c = pbVar8;
  }
  else {
    bStack_30 = bStack_68;
    uStack_74 = uStack_78;
    iStack_2c = iStack_64;
  }
LAB_0c8e81d2:
  uStack_78 = uStack_74;
  iStack_64 = iStack_2c;
  aod_alarm_cb(iStack_40);
  iStack_40 = 0;
  pbStack_3c = (byte *)0x0;
  uStack_38 = 0;
  aod_alarm_cb(uStack_78);
  if (iStack_7c != 0) {
    FUN_0c688864(iStack_7c,1);
  }
  piVar1 = piStack_4c;
  if (bStack_30 == 0) {
    pcVar13 = (char *)0x2cc9bdb4;
    pcVar12 = (char *)0x2cc9bdb4;
    do {
      pcVar9 = pcVar12;
      pcVar12 = pcVar9 + 1;
    } while (*pcVar12 != '\0');
    if (uStack_54._2_2_ == 3) {
      pcVar12 = pcStack_58 + iStack_60 * 0x20;
      sVar14 = 3;
      if (pcStack_58 != pcVar12) {
        pcVar9 = pcVar9 + -0x2cc9bdb3;
        pcVar10 = pcStack_58;
        do {
          if (-1 < (int)((uint)*(ushort *)(pcVar10 + 0xe) << 0x15)) goto LAB_0c8e83cc;
          if ((int)((uint)*(ushort *)(pcVar10 + 0xe) << 0x13) < 0) {
            pcVar6 = pcVar10;
            if (pcVar9 == (char *)(0xd - (uint)(byte)pcVar10[0xd])) {
LAB_0c8e8366:
              if ((pcVar6 == (char *)0x2cc9bdb4) ||
                 (iVar4 = FUN_0c130b48(0x2cc9bdb4,pcVar6,pcVar9), iVar4 == 0)) {
                if (pcVar10 != pcVar12) {
                  if (-1 < (int)((uint)*(ushort *)(pcVar10 + 0x1e) << 0x15)) goto LAB_0c8e84a2;
                  if ((int)((uint)*(ushort *)(pcVar10 + 0x1e) << 0x13) < 0) {
                    pcVar10 = pcVar10 + 0x10;
                  }
                  else {
                    pcVar10 = *(char **)(pcVar10 + 0x18);
                  }
                  uStack_80 = FUN_0c9704d8(pcVar10);
                  uVar11 = *(undefined4 *)(param_1 + 4);
                  uVar7 = uStack_80 >> 0x18;
                  uVar5 = FUN_0c971878();
                  uStack_9c = CONCAT22(CONCAT11(uStack_9c._3_1_,(char)((uint)uVar5 >> 0x10)),
                                       (short)uVar5);
                  func_0x0ca000a0(uVar11,uStack_9c,0);
                  func_0x0ca00f90(*(undefined4 *)(param_1 + 4),uVar7,0);
                  sVar14 = uStack_54._2_2_;
                }
                break;
              }
            }
          }
          else if (pcVar9 == *(char **)pcVar10) {
            pcVar6 = *(char **)(pcVar10 + 8);
            goto LAB_0c8e8366;
          }
          pcVar10 = pcVar10 + 0x20;
        } while (pcVar10 != pcVar12);
      }
      pcVar13 = (char *)0x2cca7348;
      pcVar12 = (char *)0x2cca7348;
      do {
        pcVar9 = pcVar12;
        pcVar12 = pcVar9 + 1;
      } while (*pcVar12 != '\0');
      if (sVar14 == 3) {
        pcVar12 = pcStack_58 + iStack_60 * 0x20;
        sVar14 = 3;
        if (pcStack_58 != pcVar12) {
          pcVar9 = pcVar9 + -0x2cca7347;
          pcVar10 = pcStack_58;
          do {
            if (-1 < (int)((uint)*(ushort *)(pcVar10 + 0xe) << 0x15)) goto LAB_0c8e83cc;
            if ((int)((uint)*(ushort *)(pcVar10 + 0xe) << 0x13) < 0) {
              pcVar6 = pcVar10;
              if (pcVar9 == (char *)(0xd - (uint)(byte)pcVar10[0xd])) {
LAB_0c8e8436:
                if ((pcVar6 == (char *)0x2cca7348) ||
                   (iVar4 = FUN_0c130b48(0x2cca7348,pcVar6,pcVar9), iVar4 == 0)) {
                  if (pcVar12 != pcVar10) {
                    if (-1 < (int)((uint)*(ushort *)(pcVar10 + 0x1e) << 0x15)) goto LAB_0c8e84a2;
                    if ((int)((uint)*(ushort *)(pcVar10 + 0x1e) << 0x13) < 0) {
                      pcVar10 = pcVar10 + 0x10;
                    }
                    else {
                      pcVar10 = *(char **)(pcVar10 + 0x18);
                    }
                    uStack_80 = FUN_0c9704d8(pcVar10);
                    uVar11 = *(undefined4 *)(param_1 + 4);
                    uVar7 = uStack_80 >> 0x18;
                    uVar5 = FUN_0c971878();
                    uStack_98 = (byte *)CONCAT22(CONCAT11(uStack_98._3_1_,
                                                          (char)((uint)uVar5 >> 0x10)),(short)uVar5)
                    ;
                    func_0x0ca000a0(uVar11,uStack_98,0x50000);
                    func_0x0ca00f90(*(undefined4 *)(param_1 + 4),uVar7,0x50000);
                    sVar14 = uStack_54._2_2_;
                  }
                  break;
                }
              }
            }
            else if (pcVar9 == *(char **)pcVar10) {
              pcVar6 = *(char **)(pcVar10 + 8);
              goto LAB_0c8e8436;
            }
            pcVar10 = pcVar10 + 0x20;
          } while (pcVar10 != pcVar12);
        }
        pcVar13 = (char *)0x2cca7354;
        pcVar9 = (char *)0x2cca7354;
        do {
          pcVar10 = pcVar9;
          pcVar9 = pcVar10 + 1;
        } while (*pcVar9 != '\0');
        if (sVar14 == 3) {
          pcVar12 = pcStack_58 + iStack_60 * 0x20;
          sVar14 = 3;
          pcVar6 = _FUN_0c8e86d0;
          if (pcStack_58 == pcVar12) goto LAB_0c8e8522;
          pcVar10 = pcVar10 + -0x2cca7353;
          pcVar9 = pcStack_58;
          while ((int)((uint)*(ushort *)(pcVar9 + 0xe) << 0x15) < 0) {
            pcVar3 = pcVar9;
            if (-1 < (int)((uint)*(ushort *)(pcVar9 + 0xe) << 0x13)) goto LAB_0c8e84ae;
            if (pcVar10 == (char *)(0xd - (uint)(byte)pcVar9[0xd])) goto LAB_0c8e84b8;
LAB_0c8e82d0:
            pcVar9 = pcVar3 + 0x20;
            pcVar6 = _FUN_0c8e86d0;
            if (pcVar9 == pcVar12) {
LAB_0c8e8522:
              do {
                pcVar13 = _FUN_0c8e86d0;
                pcVar6 = pcVar6 + 1;
              } while (*pcVar6 != '\0');
              if (sVar14 == 3) {
                pcVar10 = pcVar6 + -(int)_FUN_0c8e86d0;
                pcVar12 = pcStack_58 + iStack_60 * 0x20;
                for (pcVar9 = pcStack_58; pcVar12 != pcVar9; pcVar9 = pcVar9 + 0x20) {
                  if (-1 < (int)((uint)*(ushort *)(pcVar9 + 0xe) << 0x15)) goto LAB_0c8e83cc;
                  if ((int)((uint)*(ushort *)(pcVar9 + 0xe) << 0x13) < 0) {
                    pcVar6 = pcVar9;
                    if (pcVar10 == (char *)(0xd - (uint)(byte)pcVar9[0xd])) {
LAB_0c8e8562:
                      if ((pcVar6 == pcVar13) ||
                         (iVar4 = FUN_0c130b48(_FUN_0c8e86d0,pcVar6,pcVar10), iVar4 == 0)) {
                        if (-1 < (int)((uint)*(ushort *)(pcVar9 + 0x1e) << 0x15)) goto LAB_0c8e84a2;
                        if ((int)((uint)*(ushort *)(pcVar9 + 0x1e) << 0x13) < 0) {
                          pcVar9 = pcVar9 + 0x10;
                        }
                        else {
                          pcVar9 = *(char **)(pcVar9 + 0x18);
                        }
                        FUN_0c15d974(param_1 + 0xc,pcVar9);
                        sVar14 = uStack_54._2_2_;
                        break;
                      }
                    }
                  }
                  else if (pcVar10 == *(char **)pcVar9) {
                    pcVar6 = *(char **)(pcVar9 + 8);
                    goto LAB_0c8e8562;
                  }
                }
                pcVar10 = (char *)0x2cca7374;
                pcVar9 = (char *)0x2cca7374;
                do {
                  pcVar13 = pcVar9;
                  pcVar9 = pcVar13 + 1;
                } while (*pcVar13 != '\0');
                if (sVar14 == 3) {
                  pcVar13 = pcVar13 + -0x2cca7374;
                  pcVar12 = pcStack_58 + iStack_60 * 0x20;
                  for (pcVar9 = pcStack_58; pcVar12 != pcVar9; pcVar9 = pcVar9 + 0x20) {
                    if (-1 < (int)((uint)*(ushort *)(pcVar9 + 0xe) << 0x15)) goto LAB_0c8e83cc;
                    if ((int)((uint)*(ushort *)(pcVar9 + 0xe) << 0x13) < 0) {
                      pcVar6 = pcVar9;
                      if (pcVar13 == (char *)(0xd - (uint)(byte)pcVar9[0xd])) {
LAB_0c8e85dc:
                        if ((pcVar6 == (char *)0x2cca7374) ||
                           (iVar4 = FUN_0c130b48(0x2cca7374,pcVar6,pcVar13), iVar4 == 0)) {
                          if (-1 < (int)((uint)*(ushort *)(pcVar9 + 0x1e) << 0x15))
                          goto LAB_0c8e84a2;
                          if ((int)((uint)*(ushort *)(pcVar9 + 0x1e) << 0x13) < 0) {
                            pcVar9 = pcVar9 + 0x10;
                          }
                          else {
                            pcVar9 = *(char **)(pcVar9 + 0x18);
                          }
                          uVar5 = FUN_0c9704d8(pcVar9);
                          *(undefined4 *)(param_1 + 0x18) = uVar5;
                          sVar14 = uStack_54._2_2_;
                          break;
                        }
                      }
                    }
                    else if (pcVar13 == *(char **)pcVar9) {
                      pcVar6 = *(char **)(pcVar9 + 8);
                      goto LAB_0c8e85dc;
                    }
                  }
                  pcVar12 = (char *)0x2cca7384;
                  pcVar9 = (char *)0x2cca7384;
                  do {
                    pcVar10 = pcVar9;
                    pcVar9 = pcVar10 + 1;
                  } while (*pcVar10 != '\0');
                  if (sVar14 == 3) {
                    pcVar10 = pcVar10 + -0x2cca7384;
                    pcVar13 = pcStack_58 + iStack_60 * 0x20;
                    pcVar9 = pcStack_58;
                    do {
                      if (pcVar13 == pcVar9) goto LAB_0c8e8684;
                      if (-1 < (int)((uint)*(ushort *)(pcVar9 + 0xe) << 0x15)) goto LAB_0c8e83cc;
                      if ((int)((uint)*(ushort *)(pcVar9 + 0xe) << 0x13) < 0) {
                        pcVar6 = pcVar9;
                        if (pcVar10 == (char *)(0xd - (uint)(byte)pcVar9[0xd])) {
LAB_0c8e865a:
                          if ((pcVar6 == (char *)0x2cca7384) ||
                             (iVar4 = FUN_0c130b48(0x2cca7384,pcVar6,pcVar10), iVar4 == 0))
                          goto LAB_0c8e866a;
                        }
                      }
                      else if (pcVar10 == *(char **)pcVar9) {
                        pcVar6 = *(char **)(pcVar9 + 8);
                        goto LAB_0c8e865a;
                      }
                      pcVar9 = pcVar9 + 0x20;
                    } while( true );
                  }
                }
              }
              goto LAB_0c8e840a;
            }
          }
          goto LAB_0c8e83cc;
        }
      }
    }
    goto LAB_0c8e840a;
  }
  if (piStack_4c == (int *)0x0) goto LAB_0c8e8332;
  iVar4 = *piStack_4c;
  goto joined_r0x0c8e8306;
LAB_0c8e866a:
  if ((int)((uint)*(ushort *)(pcVar9 + 0x1e) << 0x15) < 0) {
    if ((int)((uint)*(ushort *)(pcVar9 + 0x1e) << 0x13) < 0) {
      pcVar9 = pcVar9 + 0x10;
    }
    else {
      pcVar9 = *(char **)(pcVar9 + 0x18);
    }
    uVar5 = FUN_0c9704d8(pcVar9);
    *(undefined4 *)(param_1 + 0x1c) = uVar5;
LAB_0c8e8684:
    piVar1 = piStack_4c;
    if (piStack_4c != (int *)0x0) goto LAB_0c8e8698;
    goto LAB_0c8e8332;
  }
LAB_0c8e84a2:
  do {
    FUN_0c124180(0x2cc8eadc,0x692,0);
    pcVar3 = pcVar9;
LAB_0c8e84ae:
    if (pcVar10 != *(char **)pcVar3) goto LAB_0c8e82d0;
    pcVar9 = *(char **)(pcVar3 + 8);
LAB_0c8e84b8:
    if ((pcVar9 != pcVar13) && (iVar4 = FUN_0c130b48(0x2cca7354,pcVar9,pcVar10), iVar4 != 0))
    goto LAB_0c8e82d0;
    pcVar6 = _FUN_0c8e86d0;
    if (pcVar12 == pcVar3) goto LAB_0c8e8522;
    pcVar10 = (char *)((uint)*(ushort *)(pcVar3 + 0x1e) << 0x15);
    pcVar9 = pcVar3;
  } while (-1 < (int)pcVar10);
  if ((int)((uint)*(ushort *)(pcVar3 + 0x1e) << 0x13) < 0) {
    pcVar3 = pcVar3 + 0x10;
  }
  else {
    pcVar3 = *(char **)(pcVar3 + 0x18);
  }
  uStack_80 = FUN_0c9704d8(pcVar3);
  uVar11 = *(undefined4 *)(param_1 + 4);
  uVar7 = uStack_80 >> 0x18;
  uVar5 = FUN_0c971878();
  uStack_8c = (byte *)CONCAT22(CONCAT11(uStack_8c._3_1_,(char)((uint)uVar5 >> 0x10)),(short)uVar5);
  func_0x0ca010d0(uVar11,uStack_8c,0x50000);
  func_0x0ca000e0(*(undefined4 *)(param_1 + 4),uVar7,0x50000);
  pcVar6 = _FUN_0c8e86d0;
  sVar14 = uStack_54._2_2_;
  goto LAB_0c8e8522;
LAB_0c8e8698:
  iVar4 = *piVar1;
  if (iVar4 == 0) goto LAB_0c8e86ae;
  if (iVar4 == piVar1[2]) {
    *(undefined4 *)(iVar4 + 4) = 0;
    goto LAB_0c8e86ae;
  }
  iVar4 = *(int *)(iVar4 + 8);
  aod_alarm_cb();
  *piVar1 = iVar4;
  goto LAB_0c8e8698;
LAB_0c8e83cc:
  FUN_0c124180(0x2cc8eadc,0x7ca,0);
  bVar2 = bStack_30;
LAB_0c8e83d8:
  bStack_30 = bVar2;
  FUN_0c124180(0x2cc8eadc,0x872,pcVar9);
LAB_0c8e83e4:
  uStack_74 = uStack_78;
  iStack_2c = (int)pbVar15 - (int)pbStack_94;
  bStack_68 = 2;
  bStack_30 = 2;
  goto LAB_0c8e81d2;
joined_r0x0c8e8306:
  if (iVar4 == 0) goto LAB_0c8e8320;
  if (piVar1[2] == iVar4) {
    *(undefined4 *)(iVar4 + 4) = 0;
    goto LAB_0c8e8320;
  }
  iVar4 = *(int *)(iVar4 + 8);
  aod_alarm_cb();
  *piVar1 = iVar4;
  goto joined_r0x0c8e8306;
LAB_0c8e8320:
  if (piVar1[4] != 0) {
    FUN_0c688864(piVar1[4],1);
  }
  FUN_0c688864(piVar1,0x14);
  goto LAB_0c8e8332;
LAB_0c8e86ae:
  if (piVar1[4] != 0) {
    FUN_0c688864(piVar1[4],1);
  }
  FUN_0c688864(piVar1,0x14);
LAB_0c8e8332:
  aod_alarm_cb(iStack_40);
  if (iStack_44 != 0) {
    iStack_44 = FUN_0c688864(iStack_44,1);
  }
  return iStack_44;
}


