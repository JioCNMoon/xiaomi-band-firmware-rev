// FUN_0c11d9d0 @ 0xc11d9d0  (thumb)

void FUN_0c11d9d0(int param_1)

{
  bool bVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  byte bVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ushort uVar14;
  int iVar15;
  
  uVar12 = (uint)bRam200bcf4b;
  if (uRam200bcf92 == 0) {
    uRam200bcf92 = 0x10;
    uRam200bcf45 = 1;
    func_0x0c4349f0(0x200bcf05,param_1);
  }
  uVar14 = 0;
  uVar13 = 0;
  uRam200bcf4f = 0;
LAB_0c11da0a:
  do {
    iVar6 = media_data_read_song_file(uRam200bcf92 + uVar13 & 0xffff);
    if (iVar6 == 1) {
      uVar13 = uVar13 + 1 & 0xffff;
LAB_0c11da22:
      bVar7 = 0;
      iVar6 = 0;
      goto code_r0x0c11da26;
    }
    uVar4 = uRam200bcfa0;
    switch(uRam200bcef1) {
    case 4:
      bRam200bcf4a = *(byte *)(param_1 + uVar13);
      uVar11 = uVar13 + 1;
      uVar13 = uVar11 & 0xffff;
      if (bRam200bcf4a != 3) {
        if (bRam200bcf4a < 4) {
          if (bRam200bcf4a != 0) {
            uRam200bcef1 = 6;
            goto LAB_0c11da22;
          }
          iVar6 = 0;
          bVar7 = 0;
        }
        else {
          if (bRam200bcf4a == 0xfd) goto code_r0x0c11dabe;
          if (bRam200bcf4a == 0xfe) goto code_r0x0c11dad4;
          bVar7 = 0;
          iVar6 = 1;
        }
        goto code_r0x0c11da26;
      }
      if (uVar12 == 3) {
        func_0x0c4349f0(0x200bcf79,(uVar11 & 0xfffc) + param_1,uVar11 & 3);
code_r0x0c11dabe:
        uRam200bcef1 = 5;
        goto code_r0x0c11dac2;
      }
      if (uVar12 == 0xfd) goto code_r0x0c11dabe;
code_r0x0c11dad4:
      bVar7 = bRam200bcf55;
      if (((uVar12 != 1) && (bVar7 = bRam200bcf54, uVar12 != 2)) || (bVar7 == 0)) {
        bVar7 = 0;
        goto code_r0x0c11da32;
      }
      bVar7 = 1;
      goto LAB_0c11dacc;
    case 5:
      uVar14 = (ushort)*(byte *)(param_1 + uVar13);
      uVar9 = (ushort)*(byte *)(param_1 + uVar13);
      if (bRam200bcf4a == 3) {
        sRam200bcf94 = uRam200bcf92 + (short)uVar13;
        uVar3 = uVar9;
        if (uVar14 != 0xff) goto code_r0x0c11db28;
code_r0x0c11db1a:
        uRam200bcef1 = 6;
      }
      else if (bRam200bcf4a == 0xfd) {
        uVar3 = uRam200bcf98;
        uVar4 = uVar9;
        if (uVar14 == 0xff) goto code_r0x0c11db1a;
        goto code_r0x0c11db28;
      }
      break;
    case 6:
      uVar11 = (uint)bRam200bcf4a;
      if (uVar11 == 3) {
code_r0x0c11db50:
        uRam200bcf8e = (ushort)*(byte *)(param_1 + uVar13);
        uRam200bcef1 = 7;
code_r0x0c11db48:
        bVar7 = 0;
        goto code_r0x0c11dc7c;
      }
      if (3 < uVar11) {
        if (uVar11 == 0xfd) goto code_r0x0c11db50;
        goto code_r0x0c11db48;
      }
      if (1 < uVar11 - 1) goto code_r0x0c11db48;
      uVar14 = (ushort)*(byte *)(param_1 + uVar13);
      if (uVar14 == 3) {
        uRam200bcf8e = (ushort)*(byte *)(param_1 + uVar13);
        uRam200bcef1 = 8;
        goto code_r0x0c11db48;
      }
      bVar7 = bRam200bcf55;
      if ((uVar12 == 1) || (bVar7 = bRam200bcf54, uVar12 == 2)) {
        if (bVar7 != 0) goto code_r0x0c11db7c;
      }
      else {
        bVar7 = 0;
      }
code_r0x0c11db8c:
      iVar6 = 1;
      goto code_r0x0c11dc7e;
    case 7:
      uVar9 = (ushort)*(byte *)(param_1 + uVar13) + uRam200bcf8e * 0x100;
      uVar3 = uVar9;
      if ((bRam200bcf4a != 3) && (uVar3 = uRam200bcf98, bRam200bcf4a == 0xfd)) {
        uVar4 = uVar9;
      }
code_r0x0c11db28:
      uRam200bcfa0 = uVar4;
      uRam200bcf98 = uVar3;
      uRam200bcf8e = uVar9;
      uRam200bcef1 = 8;
      break;
    case 8:
      if (bRam200bcf4a == 3) {
        uVar11 = (uint)uRam200bcf8e;
        if (uRam200bcf98 != uVar11) {
          if (uVar11 != 0) goto code_r0x0c11dde6;
          if (uVar12 == 3) goto code_r0x0c11dc76;
code_r0x0c11ddfa:
          uRam200bcef1 = 4;
          goto code_r0x0c11db48;
        }
        if (uVar12 == 3) {
          sRam200bcf96 = uRam200bcf92 + (short)uVar13;
          if (uVar11 != 0) goto code_r0x0c11dde6;
        }
        else {
          if (uVar11 == 0) goto code_r0x0c11ddfa;
code_r0x0c11dde6:
          uVar10 = uVar11 - 1 & 0xffff;
          uRam200bcf8e = (ushort)(uVar11 - 1);
          if (uVar12 != 3) goto code_r0x0c11ddf4;
        }
code_r0x0c11dc76:
        bVar7 = 1;
        uRam200bcf15 = 1;
      }
      else {
        if (bRam200bcf4a < 4) {
          if (bRam200bcf4a == 1) {
            uRam200bcf8e = uRam200bcf8e - 1;
            uVar10 = (uint)uRam200bcf8e;
            if ((uVar12 & 0xfd) == 1) {
              if ((uVar10 < 3) &&
                 (*(undefined1 *)(0x200bcf78 - uVar10) = *(undefined1 *)(param_1 + uVar13),
                 bVar7 = bRam200bcf78, uVar10 == 0)) {
                iVar6 = 1;
                for (iVar15 = 0; iVar15 < (int)(bRam200bcf78 & 0xf); iVar15 = iVar15 + 1) {
                  iVar6 = iVar6 << 1;
                }
                *(ushort *)((bRam200bcf4c + 0x2e) * 4 + 0x200bcef4) =
                     ((ushort)iVar6 & 0xff) * (ushort)(bRam200bcf76 >> 4) + (bRam200bcf76 & 0xf);
                iVar15 = 1;
                for (iVar6 = 0; iVar6 < (int)(uint)(bVar7 >> 4); iVar6 = iVar6 + 1) {
                  iVar15 = iVar15 << 1;
                }
                bVar5 = 0;
                iVar6 = (bRam200bcf4c + 0x2e) * 4;
                *(char *)(iVar6 + 0x200bcef7) = (char)iVar15;
                bVar2 = bRam200bcf77;
                bVar1 = false;
                *(byte *)(iVar6 + 0x200bcef6) = bRam200bcf77;
                bVar7 = bRam200bcf55;
                bVar8 = bVar2 & 7;
                if ((bVar2 & 7) != 0) {
                  bVar8 = 1;
                }
                bVar8 = bVar8 + (bVar2 >> 3);
                for (; bVar5 < bVar8; bVar5 = bVar5 + 1) {
                  iVar6 = (uint)(byte)(bVar7 + bVar5) * 5;
                  *(undefined1 *)(iVar6 + 0x200bcfc4) = 0;
                  *(byte *)(iVar6 + 0x200bcfc0) = bRam200bcf4c;
                  bVar1 = true;
                  *(byte *)(iVar6 + 0x200bcfc1) = bVar5;
                }
                if (bVar1) {
                  bRam200bcf55 = bVar8 + bVar7;
                }
                bRam200bcf4c = bRam200bcf4c + 1;
code_r0x0c11dd48:
                updata_notification_reply_sms_cb();
                goto code_r0x0c11ddfa;
              }
            }
            else {
code_r0x0c11ddf4:
              if (uVar10 == 0) goto code_r0x0c11ddfa;
            }
          }
          else if (bRam200bcf4a == 2) {
            uRam200bcf8e = uRam200bcf8e - 1;
            uVar10 = (uint)uRam200bcf8e;
            if (1 < uVar12 - 2) goto code_r0x0c11ddf4;
            if ((uVar10 < 3) &&
               (*(undefined1 *)(0x200bcf78 - uVar10) = *(undefined1 *)(param_1 + uVar13),
               uVar10 == 0)) {
              bVar7 = 0;
              if (4 < bRam200bcf54) goto code_r0x0c11db8c;
              iVar15 = 1;
              for (iVar6 = 0; iVar6 < (int)(bRam200bcf78 & 0xf); iVar6 = iVar6 + 1) {
                iVar15 = iVar15 << 1;
              }
              iVar6 = (bRam200bcf54 + 0x58) * 4;
              *(ushort *)(iVar6 + 0x200bcef6) =
                   ((ushort)iVar15 & 0xff) * (ushort)(bRam200bcf76 >> 4) + (bRam200bcf76 & 0xf);
              bRam200bcf54 = bRam200bcf54 + 1;
              *(byte *)(iVar6 + 0x200bcef8) = bRam200bcf77;
              goto code_r0x0c11dd48;
            }
          }
          goto code_r0x0c11db48;
        }
        if (bRam200bcf4a != 0xfd) goto code_r0x0c11db48;
        uRam200bcf8e = uRam200bcf8e - 1;
        uVar10 = (uint)uRam200bcf8e;
        uVar4 = uVar14;
        if (uVar12 != 0xfd) goto code_r0x0c11ddf4;
code_r0x0c11db7c:
        uRam200bcfa0 = uVar4;
        bVar7 = 1;
      }
code_r0x0c11dc7c:
      iVar6 = 0;
code_r0x0c11dc7e:
      uVar13 = uVar13 + 1 & 0xffff;
code_r0x0c11da26:
      if (uVar13 != 0x10) {
        if (iVar6 == 0) goto LAB_0c11dd88;
code_r0x0c11da32:
        iVar6 = 1;
      }
      goto LAB_0c11da34;
    default:
      goto LAB_0c11da22;
    }
    uVar13 = uVar13 + 1 & 0xffff;
code_r0x0c11dac2:
    if (uVar13 == 0x10) {
      bVar7 = 0;
      goto LAB_0c11dacc;
    }
  } while( true );
LAB_0c11dd88:
  if (bVar7 != 0) goto LAB_0c11dacc;
  goto LAB_0c11da0a;
LAB_0c11dacc:
  iVar6 = 0;
LAB_0c11da34:
  uRam200bcf92 = uRam200bcf92 + 0x10;
  if (bVar7 == 0) {
    if (iVar6 != 0) {
FUN_0c11da48:
      iVar6 = 1;
      goto LAB_0c11da4a;
    }
    if ((int)((uint)uRam200bcf92 + (uint)bRam200bcf03 * -8) < 0 !=
        SBORROW4((uint)uRam200bcf92,(uint)bRam200bcf03 * 8)) {
      iVar6 = FUN_0c11d5b0((uRam200bcf92 >> 2) + 4);
      if (iVar6 == 0) {
        return;
      }
      goto FUN_0c11da48;
    }
    if (uVar12 != 1) {
      if (uVar12 != 2) {
        if (uVar12 != 3) goto LAB_0c11ddc4;
        iVar6 = 1;
        goto LAB_0c11da56;
      }
      if (bRam200bcf54 != 0) goto LAB_0c11ddb2;
      goto LAB_0c11ddc4;
    }
LAB_0c11dd9e:
    home_to_notify_stats_event();
  }
  else {
LAB_0c11da4a:
    if (uVar12 == 1) goto LAB_0c11dd9e;
    if (uVar12 != 3) {
      if (iVar6 == 0) goto LAB_0c11ddb2;
LAB_0c11ddc4:
      iVar6 = 3;
      goto LAB_0c11ddb2;
    }
LAB_0c11da56:
    home_to_notify_stats_event();
    if (iVar6 != 0) goto LAB_0c11ddc4;
  }
  iVar6 = media_protocol_find_songlist();
  if (iVar6 == 0xe5) {
    return;
  }
  FUN_0c11c3a0();
LAB_0c11ddb2:
  notify_calendar_icon_with_num(iVar6);
  return;
}


