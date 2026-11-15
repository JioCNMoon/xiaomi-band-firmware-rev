//  @ 0xc11d0f8  (thumb)

void FUN_0c11d0f8(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  undefined2 uStack_30;
  int iStack_2c;
  uint uStack_28;
  undefined1 uStack_24;
  
  media_data_update_player_data(0x200bcef4);
  switch(param_2) {
  case 0x6002:
    FUN_0c117b74(0);
    uRam200bcef0 = uRam200bcef0 & 0xffffff00;
    return;
  case 0x6003:
    iVar10 = *(int *)(param_3 + 4);
    bVar5 = uRam200bcef0._1_1_;
    iVar11 = iVar10;
    switch(uRam200bcef0 & 0xff) {
    case 1:
      if (pcRam200bd0b4 == (code *)0x0) goto code_r0x0c11d212;
      uVar1 = 0x89;
      uStack_30 = CONCAT11(uStack_30._1_1_,*param_3);
      iStack_2c = iVar10;
      goto code_r0x0c11d154;
    case 2:
      iVar8 = *(ushort *)(iVar10 + 4) + 8;
      iVar7 = (*(ushort *)(iVar10 + 2) - 2) + iVar8;
      pbVar2 = (byte *)(iVar10 + iVar7);
      if ((ushort)((ushort)pbVar2[1] + (ushort)*(byte *)(iVar10 + iVar7) * 0x100) == -0x7000) {
        switch(bVar5) {
        case 0:
          iVar8 = media_wgt_12_dark_refresh(0xe103);
          if (iVar8 != 0) {
            uVar6 = 1;
code_r0x0c11d210:
            uRam200bcef0._0_2_ = CONCAT11(uVar6,(char)uRam200bcef0);
            goto code_r0x0c11d212;
          }
          break;
        case 1:
          iVar8 = FUN_0c11c6b4(0,0xf);
          if (iVar8 != 0) {
            uVar6 = 2;
            goto code_r0x0c11d210;
          }
          break;
        case 2:
          if (0x10 < *(ushort *)(iVar10 + 2)) {
            iVar7 = iVar10 + iVar8;
            uRam200bcf20 = (ushort)*(byte *)(iVar7 + 1) + (ushort)*(byte *)(iVar10 + iVar8) * 0x100;
            bRam200bcf22 = *(byte *)(iVar7 + 2);
            uRam200bcf24 = (ushort)*(byte *)(iVar7 + 4) + (ushort)*(byte *)(iVar7 + 3) * 0x100;
            uRam200bcf26 = (ushort)*(byte *)(iVar7 + 6) + (ushort)*(byte *)(iVar7 + 5) * 0x100;
            if ((*(char *)(iVar7 + 7) == '\x04') && (*(char *)(iVar7 + 8) == '\x06')) {
              sRam200bcf28 = (ushort)*(byte *)(iVar7 + 10) + (ushort)*(byte *)(iVar7 + 9) * 0x100;
              uRam200bcf2a = (ushort)*(byte *)(iVar7 + 0xc) + (ushort)*(byte *)(iVar7 + 0xb) * 0x100
              ;
              cRam200bcf2c = *(char *)(iVar7 + 0xd);
              cRam200bcf2d = *(char *)(iVar7 + 0xe);
              if ((0xe < uRam200bcf20) &&
                 ((((uRam200bcef0._2_1_ >> 4 == bRam200bcf22 >> 4 && (0xe < uRam200bcf24)) &&
                   (uRam200bcf26 != 0)) && (1 < (ushort)(sRam200bcf28 + 0x1efeU))))) {
                if (sRam200bcf28 == 0) {
                  bVar12 = bRam200bcf22 == 0x20;
                }
                else {
                  if ((sRam200bcf28 == 0x3f00) || (sRam200bcf28 == 0x3fff)) goto code_r0x0c11d304;
                  bVar12 = sRam200bcf28 == -1;
                }
                if (((!bVar12) && ((ushort)(uRam200bcf2a - 5) < 0xfffa)) &&
                   ((cRam200bcf2c == '\0' && (cRam200bcf2d < '\x01')))) {
                  iVar8 = media_wgt_12_dark_refresh();
                  if (iVar8 != 0) {
                    uVar6 = 3;
                    goto code_r0x0c11d210;
                  }
                  break;
                }
              }
            }
          }
code_r0x0c11d304:
          bRam200bcf2e = bRam200bcf2e & 0xfe;
          goto code_r0x0c11d312;
        case 3:
          if (cRam200bcf2d == '\0') {
            bVar5 = 1;
          }
          uRam200bcf30 = uRam200bcf24;
          if (0xfe < uRam200bcf24) {
            uRam200bcf30 = 0xff;
          }
          uRam200bcf10 = 0;
          uRam200bcf32 = uRam200bcf26;
          if (0xfe < uRam200bcf26) {
            uRam200bcf32 = 0xff;
          }
          uRam200bcef0 = CONCAT31(uRam200bcef0._1_3_,1);
          bRam200bcf2e = bVar5;
          if (pcRam200bd0b4 != (code *)0x0) {
            uStack_30 = 0x400;
            iStack_2c = uRam200bcf2a - 2;
            uStack_28 = 0;
            if (cRam200bcf2d == '\0') {
              uStack_24 = 6;
            }
            else {
              uStack_24 = 7;
            }
            (*pcRam200bd0b4)(0x80,&uStack_30);
          }
          goto code_r0x0c11d212;
        }
      }
      else {
        if ((uRam200bcef0 & 0xffff00) != 0x200000) {
          bRam200bcf2e = bRam200bcf2e & 0xfe;
          uVar4 = (uint)pbVar2[1];
          uVar3 = (uint)*pbVar2;
          goto code_r0x0c11d1f0;
        }
        uRam200bcef0._0_3_ = CONCAT12(0x10,(undefined2)uRam200bcef0);
        iVar8 = lvx_inputmanager_trigger_downkey_shortclick();
        if (iVar8 != 0) goto code_r0x0c11d212;
      }
code_r0x0c11d1dc:
      uVar3 = 0;
code_r0x0c11d3fa:
      uVar1 = 3;
      uVar4 = uVar3;
      break;
    case 3:
      iVar8 = *(ushort *)(iVar10 + 4) + 8;
      uVar9 = *(ushort *)(iVar10 + 2) - 2;
      uVar3 = (uint)*(byte *)(iVar10 + uVar9 + iVar8);
      uVar4 = (uint)*(byte *)(iVar10 + uVar9 + iVar8 + 1);
      if ((uVar4 + uVar3 * 0x100 & 0xffff) != 0x9000) goto code_r0x0c11d1f0;
      if (bVar5 != 4) {
        if (bVar5 != 5) goto code_r0x0c11d1dc;
        uVar3 = uVar9 & 0xffff;
        *(short *)(iVar10 + 2) = (short)uVar9;
        if ((uVar3 == 0) || (uRam200bcf18 < uVar3)) goto code_r0x0c11d312;
        uVar3 = uRam200bcf18 - uVar3;
        uRam200bcf18 = (ushort)uVar3;
        sRam200bcf1a = sRam200bcf1a + *(short *)(iVar10 + 2);
        if (pcRam200bd0b4 == (code *)0x0) {
          uRam200bcf18 = 0;
          uRam200bcef0 = CONCAT31(uRam200bcef0._1_3_,1);
          goto code_r0x0c11d212;
        }
        iVar11 = 0;
        uStack_30 = (ushort)uStack_30._1_1_ << 8;
        if ((uVar3 & 0xffff) == 0) {
          uRam200bcef0 = CONCAT31(uRam200bcef0._1_3_,1);
          iStack_2c = iVar10;
          (*pcRam200bd0b4)(0x83,&uStack_30);
          iVar11 = 0;
          goto code_r0x0c11d212;
        }
        iStack_2c = iVar10;
        (*pcRam200bd0b4)(0x82,&uStack_30);
        iVar10 = FUN_0c11c6b4(sRam200bcf1a,uRam200bcf18,1);
        if (iVar10 != 0) goto code_r0x0c11d212;
        uVar3 = 0;
        iVar10 = 0;
        goto code_r0x0c11d3fa;
      }
      if (*(ushort *)(iVar10 + 2) == 4) {
        iStack_2c = 0;
        uVar3 = (uint)*(byte *)(iVar10 + iVar8 + 1) + (uint)*(byte *)(iVar10 + iVar8) * 0x100 &
                0xffff;
        uStack_30 = (ushort)uStack_30._1_1_ << 8;
        uStack_28 = uVar3;
        if (uVar3 == 0) {
          uRam200bcef0 = CONCAT31(uRam200bcef0._1_3_,1);
          if (pcRam200bd0b4 == (code *)0x0) goto code_r0x0c11d212;
          uVar1 = 0x83;
code_r0x0c11d42c:
          uRam200bcef0 = CONCAT31(uRam200bcef0._1_3_,1);
          (*pcRam200bd0b4)(uVar1,&uStack_30);
          goto code_r0x0c11d212;
        }
        if ((int)uVar3 < (int)(uRam200bcf2a - 1)) {
          if (pcRam200bd0b4 != (code *)0x0) {
            (*pcRam200bd0b4)(0x81,&uStack_30);
            if ((char)uStack_30 != '\0') goto code_r0x0c11d1dc;
          }
          iVar8 = FUN_0c11c6b4(2,uVar3,0);
          if (iVar8 != 0) {
            uVar6 = 5;
            goto code_r0x0c11d210;
          }
          goto code_r0x0c11d1dc;
        }
      }
code_r0x0c11d312:
      uVar3 = 0;
      uVar1 = 0xe7;
      uVar4 = uVar3;
      break;
    case 4:
      iVar8 = (uint)*(ushort *)(iVar10 + 4) + (uint)*(ushort *)(iVar10 + 2) + 6;
      uVar3 = (uint)*(byte *)(iVar10 + iVar8);
      uVar4 = (uint)*(byte *)(iVar10 + iVar8 + 1);
      uVar9 = uVar4 + uVar3 * 0x100 & 0xffff;
      if ((uVar9 == 0x9000) || (uVar9 == 0x6381)) {
        if (bVar5 == 6) {
          if (uRam200bcf18 == 0) {
            uRam200bcf14 = (uint)uRam200bcf18;
            uVar3 = notify_create_warning_page(uRam200bcf10);
            if (uVar3 == 0) goto code_r0x0c11d3fa;
            uVar6 = 7;
            goto code_r0x0c11d210;
          }
        }
        else {
          if (bVar5 != 7) goto code_r0x0c11d1dc;
          if (uRam200bcf14 == 0) {
            uRam200bcef0 = CONCAT31(uRam200bcef0._1_3_,1);
            if (pcRam200bd0b4 == (code *)0x0) goto code_r0x0c11d212;
            uVar1 = 0x85;
            uStack_30 = (ushort)uStack_30._1_1_ << 8;
            goto code_r0x0c11d42c;
          }
          uRam200bcef0._0_2_ = CONCAT11(6,(char)uRam200bcef0);
        }
        iVar10 = parse_uorb();
        if (iVar10 == 0) {
          media_protocol_parse_remove_list(3,0);
          uRam200bcf14 = 0;
        }
        goto code_r0x0c11d212;
      }
code_r0x0c11d1f0:
      uVar1 = 0xe8;
      break;
    default:
      goto code_r0x0c11d212;
    }
    media_protocol_parse_remove_list(uVar1,uVar3,uVar4);
    iVar11 = iVar10;
code_r0x0c11d212:
    FUN_0c10e620(iVar11);
    return;
  case 0x6004:
    uStack_30 = CONCAT11(uStack_30._1_1_,*param_3);
    if ((char)uRam200bcef0 != '\x01') {
      media_protocol_parse_remove_list(*param_3,0);
      return;
    }
    if (pcRam200bd0b4 == (code *)0x0) {
      return;
    }
    uVar1 = 0x8a;
    break;
  default:
    goto LAB_0c11d12a;
  case 0x6006:
    if ((uRam200bcef0 & 0xff) != 1) {
      judge_top_hide_icon(0x200bcef4,0x6b,100);
      return;
    }
    if (pcRam200bd0b4 == (code *)0x0) {
      return;
    }
    uVar1 = 0x8c;
  }
code_r0x0c11d154:
  (*pcRam200bd0b4)(uVar1,&uStack_30);
LAB_0c11d12a:
  return;
}


