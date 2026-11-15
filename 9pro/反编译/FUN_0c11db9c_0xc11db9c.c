//  @ 0xc11db9c  (thumb)

void FUN_0c11db9c(void)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  ushort uVar6;
  char cVar7;
  byte bVar8;
  undefined1 uVar9;
  short in_r3;
  uint uVar10;
  uint uVar11;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  ushort unaff_r8;
  int unaff_r9;
  int iVar12;
  
code_r0x0c11db9c:
  *(short *)(unaff_r4 + 0x9e) = in_r3;
  if (*(char *)(unaff_r4 + 0x5a) == '\x03') {
    *(short *)(unaff_r4 + 0xa8) = in_r3;
  }
  else if (*(char *)(unaff_r4 + 0x5a) == -3) {
    *(short *)(unaff_r4 + 0xb0) = in_r3;
  }
LAB_0c11db28:
  uVar9 = 8;
LAB_0c11db1c:
  *(undefined1 *)(unaff_r4 + 1) = uVar9;
LAB_0c11db04:
  unaff_r6 = unaff_r6 + 1 & 0xffff;
LAB_0c11dac2:
  if (unaff_r6 == 0x10) {
    cVar7 = '\0';
LAB_0c11dacc:
    iVar5 = 0;
LAB_0c11da34:
    uVar6 = *(short *)(unaff_r4 + 0xa2) + 0x10;
    *(ushort *)(unaff_r4 + 0xa2) = uVar6;
    if (cVar7 == '\0') {
      if (iVar5 != 0) {
take_snapshot:
        iVar5 = 1;
        goto LAB_0c11da4a;
      }
      if ((int)((uint)uVar6 + (uint)*(byte *)(unaff_r4 + 0x13) * -8) < 0 !=
          SBORROW4((uint)uVar6,(uint)*(byte *)(unaff_r4 + 0x13) * 8)) {
        iVar5 = FUN_0c11d5b0((uVar6 >> 2) + 4);
        if (iVar5 == 0) {
          return;
        }
        goto take_snapshot;
      }
      if (unaff_r5 != 1) {
        if (unaff_r5 != 2) {
          if (unaff_r5 != 3) goto LAB_0c11ddc4;
          iVar5 = 1;
          goto LAB_0c11da56;
        }
        if (*(char *)(unaff_r4 + 100) != '\0') goto LAB_0c11ddb2;
        goto LAB_0c11ddc4;
      }
LAB_0c11dd9e:
      home_to_notify_stats_event();
    }
    else {
LAB_0c11da4a:
      if (unaff_r5 == 1) goto LAB_0c11dd9e;
      if (unaff_r5 != 3) {
        if (iVar5 == 0) goto LAB_0c11ddb2;
LAB_0c11ddc4:
        iVar5 = 3;
        goto LAB_0c11ddb2;
      }
LAB_0c11da56:
      *(int *)(unaff_r7 + 4) = iVar5;
      home_to_notify_stats_event();
      if (*(int *)(unaff_r7 + 4) != 0) goto LAB_0c11ddc4;
    }
    iVar5 = media_protocol_find_songlist();
    if (iVar5 == 0xe5) {
      return;
    }
    FUN_0c11c3a0();
LAB_0c11ddb2:
    notify_calendar_icon_with_num(iVar5);
    return;
  }
LAB_0c11dd8e:
  iVar5 = media_data_read_song_file(*(ushort *)(unaff_r4 + 0xa2) + unaff_r6 & 0xffff);
  if (iVar5 == 1) {
    unaff_r6 = unaff_r6 + 1 & 0xffff;
LAB_0c11da22:
    cVar7 = '\0';
    iVar5 = 0;
    goto code_r0x0c11da26;
  }
  switch(*(undefined1 *)(unaff_r4 + 1)) {
  case 4:
    bVar1 = *(byte *)(unaff_r9 + unaff_r6);
    unaff_r6 = unaff_r6 + 1 & 0xffff;
    *(byte *)(unaff_r4 + 0x5a) = bVar1;
    if (bVar1 != 3) {
      if (bVar1 < 4) {
        if (bVar1 != 0) {
          *(undefined1 *)(unaff_r4 + 1) = 6;
          goto LAB_0c11da22;
        }
        iVar5 = 0;
        cVar7 = '\0';
        goto code_r0x0c11da26;
      }
      if (bVar1 == 0xfd) goto code_r0x0c11dabe;
      if (bVar1 == 0xfe) goto code_r0x0c11dad4;
      cVar7 = '\0';
      iVar5 = 1;
      goto code_r0x0c11da26;
    }
    if (unaff_r5 == 3) {
      func_0x0c4349f0();
    }
    else if (unaff_r5 != 0xfd) {
code_r0x0c11dad4:
      if (unaff_r5 == 1) {
        cVar7 = *(char *)(unaff_r4 + 0x65);
code_r0x0c11dadc:
        if (cVar7 != '\0') {
          cVar7 = '\x01';
          goto LAB_0c11dacc;
        }
      }
      else if (unaff_r5 == 2) {
        cVar7 = *(char *)(unaff_r4 + 100);
        goto code_r0x0c11dadc;
      }
      cVar7 = '\0';
      goto code_r0x0c11da32;
    }
code_r0x0c11dabe:
    *(undefined1 *)(unaff_r4 + 1) = 5;
    goto LAB_0c11dac2;
  case 5:
    goto code_r0x0c11daf0;
  case 6:
    uVar11 = (uint)*(byte *)(unaff_r4 + 0x5a);
    if (uVar11 == 3) {
code_r0x0c11db50:
      *(ushort *)(unaff_r4 + 0x9e) = (ushort)*(byte *)(unaff_r9 + unaff_r6);
      uVar9 = 7;
code_r0x0c11db5a:
      *(undefined1 *)(unaff_r4 + 1) = uVar9;
code_r0x0c11db48:
      cVar7 = '\0';
      goto code_r0x0c11dc7c;
    }
    if (3 < uVar11) {
      if (uVar11 == 0xfd) goto code_r0x0c11db50;
      goto code_r0x0c11db48;
    }
    if (1 < uVar11 - 1) goto code_r0x0c11db48;
    unaff_r8 = (ushort)*(byte *)(unaff_r9 + unaff_r6);
    if (unaff_r8 == 3) {
      *(ushort *)(unaff_r4 + 0x9e) = (ushort)*(byte *)(unaff_r9 + unaff_r6);
      *(undefined1 *)(unaff_r4 + 1) = 8;
      goto code_r0x0c11db48;
    }
    if (unaff_r5 == 1) {
      cVar7 = *(char *)(unaff_r4 + 0x65);
code_r0x0c11db7a:
      if (cVar7 != '\0') goto code_r0x0c11db7c;
    }
    else {
      if (unaff_r5 == 2) {
        cVar7 = *(char *)(unaff_r4 + 100);
        goto code_r0x0c11db7a;
      }
      cVar7 = '\0';
    }
code_r0x0c11db8c:
    iVar5 = 1;
    break;
  case 7:
    in_r3 = (ushort)*(byte *)(unaff_r9 + unaff_r6) + *(short *)(unaff_r4 + 0x9e) * 0x100;
    goto code_r0x0c11db9c;
  case 8:
    bVar1 = *(byte *)(unaff_r4 + 0x5a);
    if (bVar1 == 3) {
      uVar11 = (uint)*(ushort *)(unaff_r4 + 0x9e);
      if (*(ushort *)(unaff_r4 + 0xa8) != uVar11) {
        if (uVar11 != 0) goto code_r0x0c11dde6;
        if (unaff_r5 == 3) goto code_r0x0c11dc76;
code_r0x0c11ddfa:
        uVar9 = 4;
        goto code_r0x0c11db5a;
      }
      if (unaff_r5 == 3) {
        *(short *)(unaff_r4 + 0xa6) = *(short *)(unaff_r4 + 0xa2) + (short)unaff_r6;
        if (uVar11 != 0) goto code_r0x0c11dde6;
      }
      else {
        if (uVar11 == 0) goto code_r0x0c11ddfa;
code_r0x0c11dde6:
        uVar10 = uVar11 - 1 & 0xffff;
        *(short *)(unaff_r4 + 0x9e) = (short)(uVar11 - 1);
        if (unaff_r5 != 3) goto code_r0x0c11ddf4;
      }
code_r0x0c11dc76:
      cVar7 = '\x01';
      *(undefined1 *)(unaff_r4 + 0x25) = 1;
    }
    else {
      if (bVar1 < 4) {
        if (bVar1 == 1) {
          uVar6 = *(short *)(unaff_r4 + 0x9e) - 1;
          uVar10 = (uint)uVar6;
          *(ushort *)(unaff_r4 + 0x9e) = uVar6;
          if ((unaff_r5 & 0xfd) == 1) {
            if ((uVar10 < 3) &&
               (*(undefined1 *)((unaff_r4 - uVar10) + 0x88) = *(undefined1 *)(unaff_r9 + unaff_r6),
               uVar10 == 0)) {
              bVar1 = *(byte *)(unaff_r4 + 0x88);
              bVar2 = *(byte *)(unaff_r4 + 0x5c);
              iVar5 = 1;
              for (iVar12 = 0; iVar12 < (int)(bVar1 & 0xf); iVar12 = iVar12 + 1) {
                iVar5 = iVar5 << 1;
              }
              *(ushort *)(unaff_r4 + (bVar2 + 0x2e) * 4 + 4) =
                   ((ushort)iVar5 & 0xff) * (ushort)(*(byte *)(unaff_r4 + 0x86) >> 4) +
                   (*(byte *)(unaff_r4 + 0x86) & 0xf);
              iVar12 = 1;
              for (iVar5 = 0; iVar5 < (int)(uint)(bVar1 >> 4); iVar5 = iVar5 + 1) {
                iVar12 = iVar12 << 1;
              }
              bVar4 = 0;
              iVar5 = unaff_r4 + (bVar2 + 0x2e) * 4;
              *(char *)(iVar5 + 7) = (char)iVar12;
              bVar1 = *(byte *)(unaff_r4 + 0x87);
              bVar3 = false;
              *(byte *)(iVar5 + 6) = bVar1;
              bVar8 = bVar1 & 7;
              if ((bVar1 & 7) != 0) {
                bVar8 = 1;
              }
              cVar7 = *(char *)(unaff_r4 + 0x65);
              bVar8 = bVar8 + (bVar1 >> 3);
              for (; bVar4 < bVar8; bVar4 = bVar4 + 1) {
                iVar5 = (uint)(byte)(cVar7 + bVar4) * 5 + unaff_r4;
                *(undefined1 *)(iVar5 + 0xd4) = 0;
                *(byte *)(iVar5 + 0xd0) = bVar2;
                bVar3 = true;
                *(byte *)(iVar5 + 0xd1) = bVar4;
              }
              if (bVar3) {
                *(byte *)(unaff_r4 + 0x65) = bVar8 + cVar7;
              }
              *(byte *)(unaff_r4 + 0x5c) = bVar2 + 1;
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
        else if (bVar1 == 2) {
          uVar6 = *(short *)(unaff_r4 + 0x9e) - 1;
          uVar10 = (uint)uVar6;
          *(ushort *)(unaff_r4 + 0x9e) = uVar6;
          if (1 < unaff_r5 - 2) goto code_r0x0c11ddf4;
          if ((uVar10 < 3) &&
             (*(undefined1 *)((unaff_r4 - uVar10) + 0x88) = *(undefined1 *)(unaff_r9 + unaff_r6),
             uVar10 == 0)) {
            bVar1 = *(byte *)(unaff_r4 + 100);
            cVar7 = '\0';
            if (4 < bVar1) goto code_r0x0c11db8c;
            iVar12 = 1;
            for (iVar5 = 0; iVar5 < (int)(*(byte *)(unaff_r4 + 0x88) & 0xf); iVar5 = iVar5 + 1) {
              iVar12 = iVar12 << 1;
            }
            iVar5 = unaff_r4 + (bVar1 + 0x58) * 4;
            *(ushort *)(iVar5 + 6) =
                 ((ushort)iVar12 & 0xff) * (ushort)(*(byte *)(unaff_r4 + 0x86) >> 4) +
                 (*(byte *)(unaff_r4 + 0x86) & 0xf);
            *(undefined1 *)(iVar5 + 8) = *(undefined1 *)(unaff_r4 + 0x87);
            *(byte *)(unaff_r4 + 100) = bVar1 + 1;
            goto code_r0x0c11dd48;
          }
        }
        goto code_r0x0c11db48;
      }
      if (bVar1 != 0xfd) goto code_r0x0c11db48;
      uVar6 = *(short *)(unaff_r4 + 0x9e) - 1;
      uVar10 = (uint)uVar6;
      *(ushort *)(unaff_r4 + 0x9e) = uVar6;
      if (unaff_r5 != 0xfd) goto code_r0x0c11ddf4;
      *(ushort *)(unaff_r4 + 0xb0) = unaff_r8;
code_r0x0c11db7c:
      cVar7 = '\x01';
    }
code_r0x0c11dc7c:
    iVar5 = 0;
    break;
  default:
    goto LAB_0c11da22;
  }
  unaff_r6 = unaff_r6 + 1 & 0xffff;
code_r0x0c11da26:
  if (unaff_r6 == 0x10) goto LAB_0c11da34;
  if (iVar5 != 0) {
code_r0x0c11da32:
    iVar5 = 1;
    goto LAB_0c11da34;
  }
  if (cVar7 != '\0') goto LAB_0c11dacc;
  goto LAB_0c11dd8e;
code_r0x0c11daf0:
  unaff_r8 = (ushort)*(byte *)(unaff_r9 + unaff_r6);
  uVar6 = (ushort)*(byte *)(unaff_r9 + unaff_r6);
  if (*(char *)(unaff_r4 + 0x5a) == '\x03') {
    *(short *)(unaff_r4 + 0xa4) = *(short *)(unaff_r4 + 0xa2) + (short)unaff_r6;
    if (unaff_r8 == 0xff) goto code_r0x0c11db1a;
    *(ushort *)(unaff_r4 + 0xa8) = uVar6;
  }
  else {
    if (*(char *)(unaff_r4 + 0x5a) != -3) goto LAB_0c11db04;
    if (unaff_r8 == 0xff) {
code_r0x0c11db1a:
      uVar9 = 6;
      goto LAB_0c11db1c;
    }
    *(ushort *)(unaff_r4 + 0xb0) = uVar6;
  }
  *(ushort *)(unaff_r4 + 0x9e) = uVar6;
  goto LAB_0c11db28;
}


