// FUN_0c09d95c @ 0xc09d95c  (thumb)

/* WARNING: Instruction at (ram,0x0c11da22) overlaps instruction at (ram,0x0c11da20)
    */

undefined4 * FUN_0c09d95c(int param_1,int param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  byte bVar9;
  byte *pbVar10;
  byte bVar11;
  undefined1 uVar12;
  short sVar13;
  ushort uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  ushort uVar19;
  uint uVar20;
  bool bVar21;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined8 uVar22;
  longlong lVar23;
  
  if ((param_1 == 0) || (puVar4 = (undefined4 *)FUN_0c071170(0xa8), puVar4 == (undefined4 *)0x0)) {
    return (undefined4 *)0x0;
  }
  puVar4[7] = 0;
  puVar4[8] = 0x2000;
  puVar4[0x1a] = 0;
  puVar4[0x12] = 0xffffffff;
  puVar4[0x13] = 0;
  puVar4[4] = 0;
  puVar4[0xb] = 0;
  uVar19 = 0;
  uVar5 = 2;
  pbVar10 = (byte *)(param_3 + -1);
LAB_0c09d9ae:
  pbVar10 = pbVar10 + 1;
  uVar17 = (uint)*pbVar10;
  if (uVar17 == 0) {
    if (puVar4[4] != 0) {
      if (puVar4[4] == 0x1c4f) {
        if (puVar4[0xb] != 0) goto LAB_0c09d9be;
        puVar4[0xb] = 1;
      }
      iVar6 = func_0x0c434888(param_1);
      iVar7 = FUN_0c071170(iVar6 + 1);
      puVar4[6] = iVar7;
      if (iVar7 != 0) {
        FUN_0c068350(iVar7,iVar6 + 1,0x2c64bb12,param_1);
        if (puVar4[4] == 0x1c4f) {
          uVar5 = 1;
        }
        else {
          if (uVar19 == 0) {
            uVar5 = 6;
          }
          else {
            uVar5 = 0xe;
          }
          if (puVar4[4] == 0x79b1) {
            uVar17 = 0x20;
          }
          else {
            uVar17 = 0x10;
          }
          uVar5 = uVar5 | uVar17;
        }
        if (param_2 < 0) {
          uVar22 = clearExcept(param_1,uVar5,0x1b6);
          uVar5 = (uint)((ulonglong)uVar22 >> 0x20);
          param_2 = (int)uVar22;
        }
        puVar4[5] = param_2;
        if (param_2 != -1) {
          if (puVar4[4] == 1) {
            FUN_0c2fe1f4(param_2,uVar5,0,0,2);
            puVar4[4] = 0x79b1;
          }
          else if (puVar4[4] == 0x1c4f) {
            lVar23 = FUN_0c2fe1f4(param_2);
            if (lVar23 == -1) {
              puVar4[0xe] = 0;
              puVar4[0xf] = 0;
            }
            else {
              *(longlong *)(puVar4 + 0xe) = lVar23;
            }
          }
          bVar21 = puVar4[4] == 0x1c4f;
          if (bVar21) {
            puVar4[0x10] = 0;
            puVar4[0x11] = 0;
          }
          *puVar4 = 0;
          if (bVar21) {
            puVar4[0xc] = 0;
          }
          if (!bVar21) {
            puVar4[0x14] = 0;
          }
          puVar4[0x18] = 0;
          FUN_0c099744(puVar4,0);
          puVar4[0x1c] = 0;
          puVar4[2] = 0;
          puVar4[3] = 0;
          return puVar4;
        }
        FUN_0c070790(puVar4[6]);
      }
    }
LAB_0c09d9be:
    FUN_0c070790(puVar4);
    return (undefined4 *)0x0;
  }
  uVar20 = uVar17 - 0x30 & 0xff;
  if (uVar20 < 10) {
    puVar4[0x12] = uVar17 - 0x30;
    goto LAB_0c09d9ae;
  }
  if (0x68 < uVar17) {
    if (uVar17 == 0x77) {
      uVar8 = 0x79b1;
    }
    else {
      if (uVar17 == 0x78) {
        uVar19 = 1;
        goto LAB_0c09d9ae;
      }
      if (uVar17 != 0x72) goto LAB_0c09d9ae;
      uVar8 = 0x1c4f;
    }
    puVar4[4] = uVar8;
    goto LAB_0c09d9ae;
  }
  if (uVar17 < 0x61) {
    if (uVar17 == 0x52) {
      puVar4[0x13] = 3;
    }
    else if (uVar17 < 0x53) {
      if (uVar17 == 0x2b) goto LAB_0c09d9be;
      if (uVar17 == 0x46) {
        puVar4[0x13] = 4;
      }
    }
    else if (uVar17 == 0x54) {
      puVar4[0xb] = 1;
    }
    goto LAB_0c09d9ae;
  }
  uVar18 = uVar17 - 0x61;
  bVar21 = uVar18 == 7;
  if (7 < uVar18) goto LAB_0c09d9ae;
  switch(uVar18) {
  case 0:
    goto FUN_0c11da48;
  default:
    coprocessor_moveto(8,5,4,*(uint *)(&UNK_0c09da00 + uVar18 * 4) & 0xfffffffe,in_cr4,in_cr8);
    puVar4 = (undefined4 *)0x67;
    if (param_2 == 1) {
      FUN_0c11c3a0(0x67);
      puVar4 = (undefined4 *)notify_calendar_icon_with_num(0);
    }
    return puVar4;
  case 4:
FUN_0c11da20:
    uVar5 = (uint)((ulonglong)((longlong)(int)uVar20 * (longlong)(int)uVar5) >> 0x20);
    uVar15 = uVar5;
code_r0x0c11da26:
    if (uVar20 != 0x10) {
      if (uVar5 != 0) goto code_r0x0c11da32;
      if (uVar15 == 0) {
code_r0x0c11dd8e:
        uVar5 = media_data_read_song_file(*(ushort *)((int)puVar4 + 0xa2) + uVar20 & 0xffff);
        if (uVar5 == 1) {
          uVar20 = uVar20 + 1 & 0xffff;
          goto FUN_0c11da20;
        }
        switch(*(undefined1 *)((int)puVar4 + 1)) {
        case 4:
          pbVar10 = (byte *)(param_1 + uVar20);
          uVar5 = (uint)*pbVar10;
          uVar15 = uVar20 + 1;
          uVar20 = uVar15 & 0xffff;
          *(byte *)((int)puVar4 + 0x5a) = *pbVar10;
          if (uVar5 == 3) {
            if (uVar18 == 3) {
              func_0x0c4349f0(0,(uVar15 & 0xfffc) + param_1,uVar15 & 3);
            }
            else if (uVar18 != 0xfd) goto code_r0x0c11dad4;
          }
          else {
            if (uVar5 < 4) {
              if (uVar5 == 0) {
                uVar5 = 0;
                uVar15 = 0;
                goto code_r0x0c11da26;
              }
              *(undefined1 *)((int)puVar4 + 1) = 6;
              goto FUN_0c11da20;
            }
            if (uVar5 != 0xfd) goto code_r0x0c11daa0;
          }
          *(undefined1 *)((int)puVar4 + 1) = 5;
          goto code_r0x0c11dac2;
        case 5:
          uVar19 = (ushort)*(byte *)(param_1 + uVar20);
          uVar14 = (ushort)*(byte *)(param_1 + uVar20);
          if (*(char *)((int)puVar4 + 0x5a) == '\x03') {
            *(short *)(puVar4 + 0x29) = *(short *)((int)puVar4 + 0xa2) + (short)uVar20;
            if (uVar19 != 0xff) {
              *(ushort *)(puVar4 + 0x2a) = uVar14;
              goto code_r0x0c11db24;
            }
code_r0x0c11db1a:
            uVar12 = 6;
            goto code_r0x0c11db1c;
          }
          if (*(char *)((int)puVar4 + 0x5a) == -3) {
            if (uVar19 == 0xff) goto code_r0x0c11db1a;
            *(ushort *)(puVar4 + 0x2c) = uVar14;
code_r0x0c11db24:
            *(ushort *)((int)puVar4 + 0x9e) = uVar14;
            goto code_r0x0c11db28;
          }
          break;
        case 6:
          uVar5 = (uint)*(byte *)((int)puVar4 + 0x5a);
          if (uVar5 != 3) {
            if (uVar5 < 4) {
              if (1 < uVar5 - 1) goto code_r0x0c11db48;
              uVar19 = (ushort)*(byte *)(param_1 + uVar20);
              if (uVar19 == 3) {
                *(ushort *)((int)puVar4 + 0x9e) = (ushort)*(byte *)(param_1 + uVar20);
                *(undefined1 *)((int)puVar4 + 1) = 8;
                goto code_r0x0c11db48;
              }
              if (uVar18 == 1) {
                bVar9 = *(byte *)((int)puVar4 + 0x65);
code_r0x0c11db7a:
                uVar15 = (uint)bVar9;
                if (uVar15 != 0) goto code_r0x0c11db7c;
              }
              else {
                if (uVar18 == 2) {
                  bVar9 = *(byte *)(puVar4 + 0x19);
                  goto code_r0x0c11db7a;
                }
                uVar15 = 0;
              }
code_r0x0c11db8c:
              uVar5 = 1;
              goto code_r0x0c11dc7e;
            }
            if (uVar5 != 0xfd) goto code_r0x0c11db48;
          }
          *(ushort *)((int)puVar4 + 0x9e) = (ushort)*(byte *)(param_1 + uVar20);
          uVar12 = 7;
          goto code_r0x0c11db5a;
        case 7:
          sVar13 = (ushort)*(byte *)(param_1 + uVar20) + *(short *)((int)puVar4 + 0x9e) * 0x100;
          *(short *)((int)puVar4 + 0x9e) = sVar13;
          if (*(char *)((int)puVar4 + 0x5a) == '\x03') {
            *(short *)(puVar4 + 0x2a) = sVar13;
          }
          else if (*(char *)((int)puVar4 + 0x5a) == -3) {
            *(short *)(puVar4 + 0x2c) = sVar13;
          }
code_r0x0c11db28:
          uVar12 = 8;
code_r0x0c11db1c:
          *(undefined1 *)((int)puVar4 + 1) = uVar12;
          break;
        case 8:
          goto code_r0x0c11dbba;
        default:
          goto FUN_0c11da20;
        }
        uVar20 = uVar20 + 1 & 0xffff;
code_r0x0c11dac2:
        if (uVar20 == 0x10) {
          uVar15 = 0;
          goto code_r0x0c11dacc;
        }
        goto code_r0x0c11dd8e;
      }
      goto code_r0x0c11dacc;
    }
    goto code_r0x0c11da34;
  case 5:
    goto notify_set_icon;
  case 7:
    goto media_protocol_parse_songlist_request;
  }
code_r0x0c11dbba:
  bVar9 = *(byte *)((int)puVar4 + 0x5a);
  if (bVar9 == 3) {
    uVar5 = (uint)*(ushort *)((int)puVar4 + 0x9e);
    if (*(ushort *)(puVar4 + 0x2a) == uVar5) {
      if (uVar18 == 3) {
        *(short *)((int)puVar4 + 0xa6) = *(short *)((int)puVar4 + 0xa2) + (short)uVar20;
        if (uVar5 == 0) goto code_r0x0c11dc76;
      }
      else if (uVar5 == 0) goto code_r0x0c11ddfa;
code_r0x0c11dde6:
      uVar15 = uVar5 - 1 & 0xffff;
      *(short *)((int)puVar4 + 0x9e) = (short)(uVar5 - 1);
      if (uVar18 != 3) goto code_r0x0c11ddf4;
    }
    else {
      if (uVar5 != 0) goto code_r0x0c11dde6;
      if (uVar18 != 3) goto code_r0x0c11ddfa;
    }
code_r0x0c11dc76:
    uVar15 = 1;
    *(undefined1 *)((int)puVar4 + 0x25) = 1;
    goto code_r0x0c11dc7c;
  }
  if (bVar9 < 4) {
    if (bVar9 == 1) {
      uVar14 = *(short *)((int)puVar4 + 0x9e) - 1;
      uVar15 = (uint)uVar14;
      *(ushort *)((int)puVar4 + 0x9e) = uVar14;
      if ((uVar18 & 0xfd) != 1) goto code_r0x0c11ddf4;
      if ((2 < uVar15) ||
         (*(undefined1 *)((int)puVar4 + (0x88 - uVar15)) = *(undefined1 *)(param_1 + uVar20),
         uVar15 != 0)) goto code_r0x0c11db48;
      bVar9 = *(byte *)(puVar4 + 0x22);
      bVar1 = *(byte *)(puVar4 + 0x17);
      iVar6 = 1;
      for (iVar7 = 0; iVar7 < (int)(bVar9 & 0xf); iVar7 = iVar7 + 1) {
        iVar6 = iVar6 << 1;
      }
      iVar16 = bVar1 + 0x2e;
      *(ushort *)(puVar4 + bVar1 + 0x2f) =
           ((ushort)iVar6 & 0xff) * (ushort)(*(byte *)((int)puVar4 + 0x86) >> 4) +
           (*(byte *)((int)puVar4 + 0x86) & 0xf);
      iVar7 = 1;
      for (iVar6 = 0; iVar6 < (int)(uint)(bVar9 >> 4); iVar6 = iVar6 + 1) {
        iVar7 = iVar7 << 1;
      }
      bVar3 = 0;
      *(char *)((int)puVar4 + iVar16 * 4 + 7) = (char)iVar7;
      bVar9 = *(byte *)((int)puVar4 + 0x87);
      bVar21 = false;
      *(byte *)((int)puVar4 + iVar16 * 4 + 6) = bVar9;
      bVar11 = bVar9 & 7;
      if ((bVar9 & 7) != 0) {
        bVar11 = 1;
      }
      cVar2 = *(char *)((int)puVar4 + 0x65);
      bVar11 = bVar11 + (bVar9 >> 3);
      for (; bVar9 = cVar2 + bVar3, bVar3 < bVar11; bVar3 = bVar3 + 1) {
        *(undefined1 *)((int)puVar4 + (uint)bVar9 * 5 + 0xd4) = 0;
        *(byte *)((int)puVar4 + (uint)bVar9 * 5 + 0xd0) = bVar1;
        bVar21 = true;
        *(byte *)((int)puVar4 + (uint)bVar9 * 5 + 0xd1) = bVar3;
      }
      if (bVar21) {
        *(byte *)((int)puVar4 + 0x65) = bVar11 + cVar2;
      }
      *(byte *)(puVar4 + 0x17) = bVar1 + 1;
code_r0x0c11dd48:
      updata_notification_reply_sms_cb();
code_r0x0c11ddfa:
      uVar12 = 4;
code_r0x0c11db5a:
      *(undefined1 *)((int)puVar4 + 1) = uVar12;
    }
    else {
      if (bVar9 != 2) goto code_r0x0c11db48;
      uVar14 = *(short *)((int)puVar4 + 0x9e) - 1;
      uVar15 = (uint)uVar14;
      *(ushort *)((int)puVar4 + 0x9e) = uVar14;
      if (uVar17 - 99 < 2) {
        if ((uVar15 < 3) &&
           (*(undefined1 *)((int)puVar4 + (0x88 - uVar15)) = *(undefined1 *)(param_1 + uVar20),
           uVar15 == 0)) {
          bVar9 = *(byte *)(puVar4 + 0x19);
          uVar5 = (uint)bVar9;
          uVar15 = 0;
          if (4 < uVar5) goto code_r0x0c11db8c;
          iVar7 = 1;
          for (iVar6 = 0; iVar6 < (int)(*(byte *)(puVar4 + 0x22) & 0xf); iVar6 = iVar6 + 1) {
            iVar7 = iVar7 << 1;
          }
          *(ushort *)((int)puVar4 + (uVar5 + 0x58) * 4 + 6) =
               ((ushort)iVar7 & 0xff) * (ushort)(*(byte *)((int)puVar4 + 0x86) >> 4) +
               (*(byte *)((int)puVar4 + 0x86) & 0xf);
          *(undefined1 *)(puVar4 + uVar5 + 0x5a) = *(undefined1 *)((int)puVar4 + 0x87);
          *(byte *)(puVar4 + 0x19) = bVar9 + 1;
          goto code_r0x0c11dd48;
        }
        goto code_r0x0c11db48;
      }
code_r0x0c11ddf4:
      if (uVar15 == 0) goto code_r0x0c11ddfa;
    }
code_r0x0c11db48:
    uVar15 = 0;
  }
  else {
    if (bVar9 != 0xfd) goto code_r0x0c11db48;
    uVar14 = *(short *)((int)puVar4 + 0x9e) - 1;
    uVar15 = (uint)uVar14;
    *(ushort *)((int)puVar4 + 0x9e) = uVar14;
    if (uVar18 != 0xfd) goto code_r0x0c11ddf4;
    *(ushort *)(puVar4 + 0x2c) = uVar19;
code_r0x0c11db7c:
    uVar15 = 1;
  }
code_r0x0c11dc7c:
  uVar5 = 0;
code_r0x0c11dc7e:
  uVar20 = uVar20 + 1 & 0xffff;
  goto code_r0x0c11da26;
code_r0x0c11daa0:
  if (uVar5 != 0xfe) {
    uVar15 = 0;
    uVar5 = 1;
    goto code_r0x0c11da26;
  }
code_r0x0c11dad4:
  if (uVar18 == 1) {
    cVar2 = *(char *)((int)puVar4 + 0x65);
code_r0x0c11dadc:
    if (cVar2 != '\0') {
      uVar15 = 1;
code_r0x0c11dacc:
      uVar5 = 0;
      goto code_r0x0c11da34;
    }
  }
  else if (uVar18 == 2) {
    cVar2 = *(char *)(puVar4 + 0x19);
    goto code_r0x0c11dadc;
  }
  uVar15 = 0;
code_r0x0c11da32:
  uVar5 = 1;
code_r0x0c11da34:
  uVar19 = *(short *)((int)puVar4 + 0xa2) + 0x10;
  *(ushort *)((int)puVar4 + 0xa2) = uVar19;
  if (uVar15 != 0) goto code_r0x0c11da4a;
  if (uVar5 != 0) goto FUN_0c11da48;
  if ((int)((uint)uVar19 + (uint)*(byte *)((int)puVar4 + 0x13) * -8) < 0 !=
      SBORROW4((uint)uVar19,(uint)*(byte *)((int)puVar4 + 0x13) * 8)) {
    iVar6 = FUN_0c11d5b0((uVar19 >> 2) + 4);
    if (iVar6 == 0) {
      return (undefined4 *)0x0;
    }
    goto FUN_0c11da48;
  }
  if (uVar18 == 1) goto code_r0x0c11dd9e;
  if (uVar18 == 2) {
    if (*(char *)(puVar4 + 0x19) == '\0') goto code_r0x0c11ddc4;
    goto code_r0x0c11ddb2;
  }
  if (uVar18 != 3) goto code_r0x0c11ddc4;
  uVar5 = 1;
  goto code_r0x0c11da56;
FUN_0c11da48:
  uVar5 = 1;
code_r0x0c11da4a:
  bVar21 = uVar18 == 1;
notify_set_icon:
  if (bVar21) {
code_r0x0c11dd9e:
    home_to_notify_stats_event();
code_r0x0c11dda2:
    uVar5 = media_protocol_find_songlist();
    if (uVar5 == 0xe5) {
      return (undefined4 *)0xe5;
    }
    FUN_0c11c3a0();
  }
  else {
media_protocol_parse_songlist_request:
    if (uVar18 == 3) {
code_r0x0c11da56:
      home_to_notify_stats_event();
      if (uVar5 == 0) goto code_r0x0c11dda2;
    }
    else if (uVar5 == 0) goto code_r0x0c11ddb2;
code_r0x0c11ddc4:
    uVar5 = 3;
  }
code_r0x0c11ddb2:
  puVar4 = (undefined4 *)notify_calendar_icon_with_num(uVar5);
  return puVar4;
}


