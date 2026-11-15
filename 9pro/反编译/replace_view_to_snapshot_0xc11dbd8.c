// replace_view_to_snapshot @ 0xc11dbd8  (thumb)

void replace_view_to_snapshot(void)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  ushort uVar5;
  undefined1 uVar6;
  char cVar7;
  byte bVar8;
  short sVar9;
  uint uVar10;
  uint in_r3;
  int iVar11;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  ushort unaff_r8;
  int unaff_r9;
  int iVar12;
  undefined1 in_ZR;
  undefined1 in_CY;
  
code_r0x0c11dbd8:
  *(short *)(unaff_r4 + 0x9e) = (short)in_r3;
  if ((bool)in_CY && !(bool)in_ZR) goto LAB_0c11ddf4;
  if (2 < in_r3) goto LAB_0c11db48;
  *(undefined1 *)((unaff_r4 - in_r3) + 0x88) = *(undefined1 *)(unaff_r9 + unaff_r6);
  if (in_r3 != 0) goto LAB_0c11db48;
  bVar1 = *(byte *)(unaff_r4 + 100);
  cVar7 = '\0';
  if (4 < bVar1) goto LAB_0c11db8c;
  iVar12 = 1;
  for (iVar11 = 0; iVar11 < (int)(*(byte *)(unaff_r4 + 0x88) & 0xf); iVar11 = iVar11 + 1) {
    iVar12 = iVar12 << 1;
  }
  iVar11 = unaff_r4 + (bVar1 + 0x58) * 4;
  *(ushort *)(iVar11 + 6) =
       ((ushort)iVar12 & 0xff) * (ushort)(*(byte *)(unaff_r4 + 0x86) >> 4) +
       (*(byte *)(unaff_r4 + 0x86) & 0xf);
  *(undefined1 *)(iVar11 + 8) = *(undefined1 *)(unaff_r4 + 0x87);
  *(byte *)(unaff_r4 + 100) = bVar1 + 1;
LAB_0c11dd48:
  updata_notification_reply_sms_cb();
LAB_0c11ddfa:
  uVar6 = 4;
LAB_0c11db5a:
  *(undefined1 *)(unaff_r4 + 1) = uVar6;
LAB_0c11db48:
  cVar7 = '\0';
LAB_0c11dc7c:
  iVar11 = 0;
LAB_0c11dc7e:
  unaff_r6 = unaff_r6 + 1 & 0xffff;
LAB_0c11da26:
  if (unaff_r6 == 0x10) {
LAB_0c11da34:
    uVar5 = *(short *)(unaff_r4 + 0xa2) + 0x10;
    *(ushort *)(unaff_r4 + 0xa2) = uVar5;
    if (cVar7 == '\0') {
      if (iVar11 != 0) {
take_snapshot:
        iVar11 = 1;
        goto LAB_0c11da4a;
      }
      if ((int)((uint)uVar5 + (uint)*(byte *)(unaff_r4 + 0x13) * -8) < 0 !=
          SBORROW4((uint)uVar5,(uint)*(byte *)(unaff_r4 + 0x13) * 8)) {
        iVar11 = FUN_0c11d5b0((uVar5 >> 2) + 4);
        if (iVar11 == 0) {
          return;
        }
        goto take_snapshot;
      }
      if (unaff_r5 != 1) {
        if (unaff_r5 != 2) {
          if (unaff_r5 != 3) goto LAB_0c11ddc4;
          iVar11 = 1;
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
        if (iVar11 == 0) goto LAB_0c11ddb2;
LAB_0c11ddc4:
        iVar11 = 3;
        goto LAB_0c11ddb2;
      }
LAB_0c11da56:
      *(int *)(unaff_r7 + 4) = iVar11;
      home_to_notify_stats_event();
      if (*(int *)(unaff_r7 + 4) != 0) goto LAB_0c11ddc4;
    }
    iVar11 = media_protocol_find_songlist();
    if (iVar11 == 0xe5) {
      return;
    }
    FUN_0c11c3a0();
LAB_0c11ddb2:
    notify_calendar_icon_with_num(iVar11);
    return;
  }
  if (iVar11 != 0) {
code_r0x0c11da32:
    iVar11 = 1;
    goto LAB_0c11da34;
  }
  if (cVar7 != '\0') {
LAB_0c11dacc:
    iVar11 = 0;
    goto LAB_0c11da34;
  }
LAB_0c11dd8e:
  iVar11 = media_data_read_song_file(*(ushort *)(unaff_r4 + 0xa2) + unaff_r6 & 0xffff);
  if (iVar11 == 1) goto code_r0x0c11da1a;
  switch(*(undefined1 *)(unaff_r4 + 1)) {
  case 4:
    goto code_r0x0c11da7a;
  case 5:
    unaff_r8 = (ushort)*(byte *)(unaff_r9 + unaff_r6);
    uVar5 = (ushort)*(byte *)(unaff_r9 + unaff_r6);
    if (*(char *)(unaff_r4 + 0x5a) == '\x03') {
      *(short *)(unaff_r4 + 0xa4) = *(short *)(unaff_r4 + 0xa2) + (short)unaff_r6;
      if (unaff_r8 != 0xff) {
        *(ushort *)(unaff_r4 + 0xa8) = uVar5;
        goto code_r0x0c11db24;
      }
code_r0x0c11db1a:
      uVar6 = 6;
      goto LAB_0c11db1c;
    }
    if (*(char *)(unaff_r4 + 0x5a) == -3) {
      if (unaff_r8 == 0xff) goto code_r0x0c11db1a;
      *(ushort *)(unaff_r4 + 0xb0) = uVar5;
code_r0x0c11db24:
      *(ushort *)(unaff_r4 + 0x9e) = uVar5;
      goto LAB_0c11db28;
    }
    break;
  case 6:
    goto code_r0x0c11db38;
  case 7:
    sVar9 = (ushort)*(byte *)(unaff_r9 + unaff_r6) + *(short *)(unaff_r4 + 0x9e) * 0x100;
    *(short *)(unaff_r4 + 0x9e) = sVar9;
    if (*(char *)(unaff_r4 + 0x5a) == '\x03') {
      *(short *)(unaff_r4 + 0xa8) = sVar9;
    }
    else if (*(char *)(unaff_r4 + 0x5a) == -3) {
      *(short *)(unaff_r4 + 0xb0) = sVar9;
    }
LAB_0c11db28:
    uVar6 = 8;
LAB_0c11db1c:
    *(undefined1 *)(unaff_r4 + 1) = uVar6;
    break;
  case 8:
    goto code_r0x0c11dbba;
  default:
    goto LAB_0c11da22;
  }
  unaff_r6 = unaff_r6 + 1 & 0xffff;
LAB_0c11dac2:
  if (unaff_r6 == 0x10) {
    cVar7 = '\0';
    goto LAB_0c11dacc;
  }
  goto LAB_0c11dd8e;
code_r0x0c11da1a:
  unaff_r6 = unaff_r6 + 1 & 0xffff;
LAB_0c11da22:
  cVar7 = '\0';
  iVar11 = 0;
  goto LAB_0c11da26;
code_r0x0c11dbba:
  bVar1 = *(byte *)(unaff_r4 + 0x5a);
  if (bVar1 == 3) {
    sVar9 = *(short *)(unaff_r4 + 0x9e);
    if (*(short *)(unaff_r4 + 0xa8) == sVar9) {
      if (unaff_r5 == 3) {
        *(short *)(unaff_r4 + 0xa6) = *(short *)(unaff_r4 + 0xa2) + (short)unaff_r6;
        if (sVar9 == 0) goto code_r0x0c11dc76;
      }
      else if (sVar9 == 0) goto LAB_0c11ddfa;
code_r0x0c11dde6:
      in_r3 = (uint)(ushort)(sVar9 - 1U);
      *(ushort *)(unaff_r4 + 0x9e) = sVar9 - 1U;
      if (unaff_r5 != 3) goto LAB_0c11ddf4;
    }
    else {
      if (sVar9 != 0) goto code_r0x0c11dde6;
      if (unaff_r5 != 3) goto LAB_0c11ddfa;
    }
code_r0x0c11dc76:
    cVar7 = '\x01';
    *(undefined1 *)(unaff_r4 + 0x25) = 1;
    goto LAB_0c11dc7c;
  }
  if (3 < bVar1) {
    if (bVar1 != 0xfd) goto LAB_0c11db48;
    uVar5 = *(short *)(unaff_r4 + 0x9e) - 1;
    in_r3 = (uint)uVar5;
    *(ushort *)(unaff_r4 + 0x9e) = uVar5;
    if (unaff_r5 != 0xfd) goto LAB_0c11ddf4;
    *(ushort *)(unaff_r4 + 0xb0) = unaff_r8;
code_r0x0c11db7c:
    cVar7 = '\x01';
    goto LAB_0c11dc7c;
  }
  if (bVar1 != 1) {
    if (bVar1 != 2) goto LAB_0c11db48;
    in_r3 = *(ushort *)(unaff_r4 + 0x9e) - 1 & 0xffff;
    in_CY = unaff_r5 != 2;
    in_ZR = unaff_r5 == 3;
    goto code_r0x0c11dbd8;
  }
  uVar5 = *(short *)(unaff_r4 + 0x9e) - 1;
  in_r3 = (uint)uVar5;
  *(ushort *)(unaff_r4 + 0x9e) = uVar5;
  if ((unaff_r5 & 0xfd) != 1) goto LAB_0c11ddf4;
  if ((2 < in_r3) ||
     (*(undefined1 *)((unaff_r4 - in_r3) + 0x88) = *(undefined1 *)(unaff_r9 + unaff_r6), in_r3 != 0)
     ) goto LAB_0c11db48;
  bVar1 = *(byte *)(unaff_r4 + 0x88);
  bVar2 = *(byte *)(unaff_r4 + 0x5c);
  iVar11 = 1;
  for (iVar12 = 0; iVar12 < (int)(bVar1 & 0xf); iVar12 = iVar12 + 1) {
    iVar11 = iVar11 << 1;
  }
  *(ushort *)(unaff_r4 + (bVar2 + 0x2e) * 4 + 4) =
       ((ushort)iVar11 & 0xff) * (ushort)(*(byte *)(unaff_r4 + 0x86) >> 4) +
       (*(byte *)(unaff_r4 + 0x86) & 0xf);
  iVar12 = 1;
  for (iVar11 = 0; iVar11 < (int)(uint)(bVar1 >> 4); iVar11 = iVar11 + 1) {
    iVar12 = iVar12 << 1;
  }
  bVar4 = 0;
  iVar11 = unaff_r4 + (bVar2 + 0x2e) * 4;
  *(char *)(iVar11 + 7) = (char)iVar12;
  bVar1 = *(byte *)(unaff_r4 + 0x87);
  bVar3 = false;
  *(byte *)(iVar11 + 6) = bVar1;
  bVar8 = bVar1 & 7;
  if ((bVar1 & 7) != 0) {
    bVar8 = 1;
  }
  cVar7 = *(char *)(unaff_r4 + 0x65);
  bVar8 = bVar8 + (bVar1 >> 3);
  for (; bVar4 < bVar8; bVar4 = bVar4 + 1) {
    iVar11 = (uint)(byte)(cVar7 + bVar4) * 5 + unaff_r4;
    *(undefined1 *)(iVar11 + 0xd4) = 0;
    *(byte *)(iVar11 + 0xd0) = bVar2;
    bVar3 = true;
    *(byte *)(iVar11 + 0xd1) = bVar4;
  }
  if (bVar3) {
    *(byte *)(unaff_r4 + 0x65) = bVar8 + cVar7;
  }
  *(byte *)(unaff_r4 + 0x5c) = bVar2 + 1;
  goto LAB_0c11dd48;
LAB_0c11ddf4:
  if (in_r3 == 0) goto LAB_0c11ddfa;
  goto LAB_0c11db48;
code_r0x0c11db38:
  uVar10 = (uint)*(byte *)(unaff_r4 + 0x5a);
  if (uVar10 != 3) {
    if (uVar10 < 4) {
      if (1 < uVar10 - 1) goto LAB_0c11db48;
      unaff_r8 = (ushort)*(byte *)(unaff_r9 + unaff_r6);
      if (unaff_r8 == 3) {
        *(ushort *)(unaff_r4 + 0x9e) = (ushort)*(byte *)(unaff_r9 + unaff_r6);
        *(undefined1 *)(unaff_r4 + 1) = 8;
        goto LAB_0c11db48;
      }
      if (unaff_r5 == 1) {
        cVar7 = *(char *)(unaff_r4 + 0x65);
      }
      else {
        if (unaff_r5 != 2) {
          cVar7 = '\0';
          goto LAB_0c11db8c;
        }
        cVar7 = *(char *)(unaff_r4 + 100);
      }
      if (cVar7 != '\0') goto code_r0x0c11db7c;
LAB_0c11db8c:
      iVar11 = 1;
      goto LAB_0c11dc7e;
    }
    if (uVar10 != 0xfd) goto LAB_0c11db48;
  }
  *(ushort *)(unaff_r4 + 0x9e) = (ushort)*(byte *)(unaff_r9 + unaff_r6);
  uVar6 = 7;
  goto LAB_0c11db5a;
code_r0x0c11da7a:
  bVar1 = *(byte *)(unaff_r9 + unaff_r6);
  unaff_r6 = unaff_r6 + 1 & 0xffff;
  *(byte *)(unaff_r4 + 0x5a) = bVar1;
  if (bVar1 == 3) {
    if (unaff_r5 == 3) {
      func_0x0c4349f0();
    }
    else if (unaff_r5 != 0xfd) goto code_r0x0c11dad4;
code_r0x0c11dabe:
    *(undefined1 *)(unaff_r4 + 1) = 5;
    goto LAB_0c11dac2;
  }
  if (bVar1 < 4) {
    if (bVar1 != 0) {
      *(undefined1 *)(unaff_r4 + 1) = 6;
      goto LAB_0c11da22;
    }
    iVar11 = 0;
    cVar7 = '\0';
    goto LAB_0c11da26;
  }
  if (bVar1 == 0xfd) goto code_r0x0c11dabe;
  if (bVar1 != 0xfe) {
    cVar7 = '\0';
    iVar11 = 1;
    goto LAB_0c11da26;
  }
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


