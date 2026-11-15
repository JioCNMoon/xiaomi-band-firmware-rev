// media_protocol_parse_song_add_request @ 0xc11e9b8  (thumb)

void media_protocol_parse_song_add_request(int param_1,int param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  ushort uVar11;
  int iVar12;
  undefined1 *puVar13;
  byte bVar14;
  ushort uVar15;
  byte *pbVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined1 *puVar23;
  char acStack_40 [4];
  int iStack_3c;
  undefined2 auStack_38 [2];
  int iStack_34;
  uint uStack_30;
  undefined1 auStack_2c [8];
  
  if (param_1 != 0) {
    return;
  }
  if (param_2 == 0x6003) {
    if (param_3 != (char *)0x0) {
      iVar10 = *(int *)(param_3 + 4);
      if ((*param_3 == '\0') || (*param_3 == -0x1b)) {
        media_data_update_player_data(0x200bcf0c);
        if (cRam200bcf04 != '\x02') {
          iStack_34 = *(int *)(param_3 + 4);
          uVar4 = 99;
          auStack_38[0] = CONCAT11(auStack_38[0]._1_1_,*param_3);
          goto LAB_0c11ea42;
        }
        if (*(ushort *)(iVar10 + 2) < 0xb) {
          FUN_0c11e52c(2);
          goto LAB_0c11ea54;
        }
        iVar12 = *(ushort *)(iVar10 + 4) + 8;
        if (*(char *)(iVar10 + iVar12 + (uint)*(byte *)(iVar10 + iVar12)) != '\0') {
          FUN_0c10e620(iVar10);
          FUN_0c11e52c(2);
          return;
        }
        uVar19 = *(ushort *)(iVar10 + 4) + 1;
        uVar20 = uVar19 & 0xffff;
        *(short *)(iVar10 + 4) = (short)uVar19;
        *(ushort *)(iVar10 + 2) = *(ushort *)(iVar10 + 2) - 1;
        if (cRam200bcf06 != '\x01') {
          if (cRam200bcf06 == '\x02') {
            iVar12 = iVar10 + uVar20 + 8;
            if (((*(char *)(iVar12 + 9) == '\0') &&
                (iVar12 = func_0x0c06674e(0x200bcf86,iVar12 + 1,8), uVar2 = uRam200bcf54,
                uVar19 = uRam200bcf50, iVar12 == 0)) && (*(char *)(iVar10 + uVar20 + 8) == '\t')) {
              bVar14 = bRam200bcf8f & 1;
              if ((bRam200bcf8f & 1) == 0) {
                if (uRam200bcf54 < uRam200bcf50) {
                  uVar20 = ((uRam200bcf50 + 0xf) - uRam200bcf54) * 0x1000 >> 0x10;
                  uVar21 = (uRam200bcf54 >> 4) + 1 & 0xffff;
                  if (uVar21 < 0xf3) {
                    uVar17 = 0xd;
                  }
                  else {
                    uVar17 = 0xc;
                  }
                  uVar22 = (uint)bRam200bcf47;
                  if (uVar17 <= bRam200bcf47) {
                    uVar22 = uVar17;
                  }
                  uVar17 = uVar20;
                  if (uVar22 <= uVar20) {
                    uVar17 = uVar22;
                  }
                  iVar12 = parsing_protobuf(uVar17 * 0x13 + 0xd & 0xffff);
                  if (iVar12 == 0) {
                    iVar12 = 0xe9;
                    goto LAB_0c11ec5c;
                  }
                  iVar5 = *(ushort *)(iVar12 + 4) + 8;
                  puVar23 = (undefined1 *)(iVar12 + iVar5);
                  *(undefined1 *)(iVar12 + iVar5) = 8;
                  puVar6 = (undefined1 *)0x200bcf85;
                  puVar9 = puVar23;
                  do {
                    puVar6 = puVar6 + 1;
                    puVar9 = puVar9 + 1;
                    *puVar9 = *puVar6;
                  } while (puVar23 + 8 != puVar9);
                  puVar23[9] = 1;
                  puVar23[10] = 9;
                  puVar23[0xb] = 0;
                  puVar23[0xc] = (char)uVar17;
                  uVar7 = (iRam200bcf00 * uVar17 + iRam200bcefc) * 100;
                  uVar8 = uVar21 + uVar17;
                  puVar6 = puVar23 + 0xd;
                  for (; uVar21 < uVar8; uVar21 = uVar21 + 1 & 0xffff) {
                    if (uVar21 < 0x100) {
                      puVar9 = puVar6 + 2;
                      *puVar6 = 0x80;
                      puVar6[1] = (char)uVar21;
                    }
                    else {
                      *puVar6 = 0;
                      puVar6[1] = (char)uVar21;
                      puVar6[2] = (char)(uVar21 >> 8);
                      puVar9 = puVar6 + 3;
                    }
                    puVar6 = puVar9;
                  }
                  if (uVar22 < uVar20) {
                    uVar19 = 0;
                  }
                  else {
                    uVar19 = uVar2 - uVar19 & 0xf;
                    if (uVar19 != 0) {
                      uVar17 = uVar17 - 1 & 0xffff;
                      bVar14 = 1;
                    }
                  }
                  puVar13 = puVar6 + uVar17 * 0x10;
                  puVar9 = (undefined1 *)(uRam200bcf54 + iRam200bcf58);
                  for (; puVar6 != puVar13; puVar6 = puVar6 + 1) {
                    *puVar6 = *puVar9;
                    puVar9 = puVar9 + 1;
                  }
                  uRam200bcf54 = uRam200bcf54 + uVar17 * 0x10;
                  if (bVar14 != 0) {
                    iVar18 = 0x10 - uVar19;
                    iVar5 = 0;
                    puVar6 = (undefined1 *)(uRam200bcf54 + iRam200bcf58);
                    do {
                      puVar13[iVar5] = *puVar6;
                      iVar5 = iVar5 + 1;
                      puVar6 = puVar6 + 1;
                    } while (iVar5 < iVar18);
                    if (iVar18 < 1) {
                      iVar18 = 1;
                    }
                    uRam200bcf54 = (uRam200bcf54 + 0x10) - uVar19;
                    func_0x0c4349c0(puVar13 + iVar18,0,uVar19);
                    puVar13 = puVar13 + iVar18 + uVar19;
                  }
                  *(short *)(iVar12 + 2) = (short)puVar13 - (short)puVar23;
                  iVar12 = func_0x0c44e07c(2,iVar12,uVar7 / 1000000 + uVar7 / 10000000 + 10);
                }
                else {
                  bRam200bcf8f = bRam200bcf8f | 1;
                  iVar12 = func_0x0c44e1dc(0);
                }
                if (iVar12 == 0) goto LAB_0c11ea54;
              }
              else {
                uRam200bcf4c = uRam200bcf50;
                iVar12 = 0;
              }
            }
            else {
              iVar12 = 3;
            }
LAB_0c11ec5c:
            uVar4 = 0x61;
            cRam200bcf04 = '\x01';
            auStack_38[0] = CONCAT11(auStack_38[0]._1_1_,(char)iVar12);
          }
          else {
            if (cRam200bcf06 != '\0') goto LAB_0c11ea54;
            auStack_38[0] = CONCAT11(auStack_38[0]._1_1_,3);
            auStack_2c[0] = 8;
            iVar12 = iVar10 + uVar20 + 8;
            if (((*(char *)(iVar10 + uVar20 + 8) == '\a') && (*(char *)(iVar12 + 9) == '\0')) &&
               (iVar5 = func_0x0c06674e(0x200bcf86,iVar12 + 1), iVar5 == 0)) {
              pbVar16 = (byte *)(iVar12 + 0xb);
              sVar3 = 0;
              do {
                pbVar16 = pbVar16 + 1;
                sVar3 = sVar3 + (ushort)*pbVar16;
              } while ((byte *)(iVar12 + 0x19) != pbVar16);
              if ((ushort)((ushort)*(byte *)(iVar12 + 0x1b) +
                          (ushort)*(byte *)(iVar12 + 0x1a) * 0x100) == sVar3) {
                uRam200bcf44 = 0;
                bRam200bcf45 = *(byte *)(iVar12 + 0xc);
                if (bRam200bcf45 < 0x20) {
                  uRam200bcf46 = *(undefined1 *)(iVar12 + 0xd);
                  bRam200bcf47 = *(byte *)(iVar12 + 0xe);
                  uRam200bcf48 = (ushort)*(byte *)(iVar12 + 0x10) +
                                 (ushort)*(byte *)(iVar12 + 0xf) * 0x100;
                  uRam200bcf4a = *(undefined1 *)(iVar12 + 0x15);
                  iStack_34 = (uint)uRam200bcf48 << 4;
                  cRam200bcf4b = *(char *)(iVar12 + 0x16);
                  uRam200bcf4c = (uint)*(byte *)(iVar12 + 0x17) * 0x10000 +
                                 ((uint)*(byte *)(iVar12 + 0x19) +
                                  (uint)*(byte *)(iVar12 + 0x18) * 0x100 & 0xffff);
                  auStack_38[0] = 0x300;
                  uStack_30 = uRam200bcf4c;
                  if (cRam200bcf4b == '\0') {
                    auStack_2c[0] = 7;
                  }
                  else {
                    auStack_2c[0] = 6;
                  }
                }
                else {
                  uRam200bcf44 = 3;
                  auStack_38[0] = CONCAT11(auStack_38[0]._1_1_,0xe7);
                }
              }
              else {
                uRam200bcf44 = 3;
              }
            }
            cRam200bcf04 = '\x01';
            reset_swipe_line(auStack_2c);
            uVar4 = 100;
          }
          (*pcRam200bd0b4)(uVar4,auStack_38);
          goto LAB_0c11ea54;
        }
        iVar12 = iVar10 + uVar20 + 8;
        cVar1 = *(char *)(iVar12 + 9);
        if (cVar1 == '\0') {
          iVar5 = func_0x0c06674e(0x200bcf86,iVar12 + 1,8);
          if (((iVar5 != 0) || ((uint)*(byte *)(iVar12 + 0xb) != iRam200bcf5c + 0xfU >> 4)) ||
             (*(char *)(iVar10 + uVar20 + 8) != '\a')) goto LAB_0c11eb9a;
          uVar19 = (uint)*(byte *)(iVar12 + 0xb) << 4;
          iRam200bcf60 = iRam200bcf60 + iRam200bcf5c;
          uVar11 = (ushort)uVar19 & 0xff;
          *(short *)(iVar10 + 4) = *(short *)(iVar10 + 4) + 0xc;
          uVar15 = *(short *)(iVar10 + 2) - 0xc;
          *(ushort *)(iVar10 + 2) = uVar15;
          acStack_40[0] = cVar1;
          if ((uint)uVar15 < (uVar19 & 0xf0)) goto LAB_0c11eb9a;
          if (((int)((uint)bRam200bcf8f << 0x1f) < 0) && ((uRam200bcf4c & 0xf) != 0)) {
            uVar11 = (ushort)(byte)((char)(uRam200bcf4c & 0xf) + -0x10 + (char)uVar19);
          }
          *(ushort *)(iVar10 + 2) = uVar11;
          iStack_3c = iVar10;
          (*pcRam200bd0b4)(0x62,acStack_40);
          iVar10 = 0;
          if ((-1 < (int)((uint)bRam200bcf8f << 0x1f)) && (iVar10 = func_0x0c44e0d0(), iVar10 == 0))
          {
            return;
          }
        }
        else {
LAB_0c11eb9a:
          FUN_0c10e620(iVar10);
          iVar10 = 3;
        }
        uVar4 = 0x60;
        auStack_38[0] = CONCAT11(auStack_38[0]._1_1_,(char)iVar10);
LAB_0c11ea42:
        cRam200bcf04 = 1;
        (*pcRam200bd0b4)(uVar4,auStack_38);
        return;
      }
      if (iVar10 != 0) {
        FUN_0c10e620(iVar10);
        param_3[4] = '\0';
        param_3[5] = '\0';
        param_3[6] = '\0';
        param_3[7] = '\0';
      }
    }
  }
  else if (param_2 != 0x6004) {
    if (param_2 != 0x6002) {
      return;
    }
    media_data_update_player_data(0x200bcf0c);
    if (iRam200bcf08 != 0) {
      FUN_0c10e620();
      iRam200bcf08 = 0;
    }
    cRam200bcf04 = 0;
    FUN_0c117b74();
    return;
  }
  media_data_update_player_data(0x200bcf0c);
  if (param_2 == 0x6004) {
    FUN_0c11e52c(0xb2);
    if (param_3 == (char *)0x0) {
      return;
    }
  }
  else {
    if (param_3 == (char *)0x0) {
      return;
    }
    FUN_0c11e52c(*param_3);
  }
  iVar10 = *(int *)(param_3 + 4);
  if (iVar10 == 0) {
    return;
  }
LAB_0c11ea54:
  FUN_0c10e620(iVar10);
  return;
}


