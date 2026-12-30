// cur_page @ 0xc17f364  (thumb)

uint cur_page(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  ushort uVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  byte bVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  ushort *puVar14;
  ushort *puVar15;
  undefined4 *puVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  byte *pbStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined *puStack_ac;
  byte abStack_a8 [64];
  byte abStack_68 [68];
  
  pbVar10 = (byte *)*param_3;
  uVar12 = (uint)*pbVar10;
  pbStack_d4 = pbVar10;
  if (uVar12 == 0) {
    uVar13 = uVar12;
    if (*(byte **)(param_1 + 0x1c) <= pbVar10) {
LAB_0c17fa5e:
      uVar6 = 0x2c66597f;
      pbStack_d4 = pbVar10;
      goto LAB_0c17f47e;
    }
LAB_0c17fa62:
    pbStack_d4 = pbStack_d4 + 1;
    goto LAB_0c17f494;
  }
  if (uVar12 != 0x5c) {
LAB_0c17fa30:
    uVar13 = uVar12;
    if (0x7f < uVar12) {
      uVar13 = switch_watchface_position(pbStack_d4,6,&pbStack_d4);
      if ((0xffff < uVar13) && (*(int *)(param_1 + 0x28) == 0)) {
        uVar6 = 0x2c66598e;
        goto LAB_0c17f47e;
      }
      goto LAB_0c17f494;
    }
    goto LAB_0c17fa62;
  }
  pbStack_d4 = pbVar10 + 1;
  if (*(byte **)(param_1 + 0x1c) <= pbStack_d4) goto LAB_0c17fa5e;
  uVar12 = (uint)pbVar10[1];
  pbVar2 = pbVar10 + 2;
  if (uVar12 == 99) {
    uVar13 = (uint)pbVar10[2];
    if (0x19 < (uVar13 & 0xffffffdf) - 0x41) {
      if (((uVar13 - 0x30 < 10) || (uVar13 == 0x5f)) && (param_4 != 0)) {
        if (*(int *)(param_1 + 0x28) == 0) goto LAB_0c17f48c;
      }
      else if (*(int *)(param_1 + 0x28) == 0) {
        uVar13 = 0x5c;
        goto LAB_0c17f494;
      }
LAB_0c17f47c:
      pbStack_d4 = pbVar2;
      uVar6 = 0x2c665879;
LAB_0c17f47e:
      uVar12 = FUN_0c17f318(param_1,uVar6);
      return uVar12;
    }
LAB_0c17f48c:
    pbStack_d4 = pbVar10 + 3;
    uVar13 = uVar13 & 0x1f;
    goto LAB_0c17f494;
  }
  if (99 < uVar12) {
    if (uVar12 == 0x73) {
      uVar12 = 2;
    }
    else if (uVar12 < 0x74) {
      if (uVar12 != 100) {
        bVar17 = uVar12 == 0x70;
        goto LAB_0c17f3a6;
      }
      uVar12 = 0;
    }
    else {
      if (uVar12 != 0x77) goto LAB_0c17f3c4;
      uVar12 = 4;
    }
LAB_0c17f3f2:
    puVar14 = *(ushort **)((uVar12 >> 1) * 4 + 0x2c665a18);
    uVar6 = *(undefined4 *)(param_1 + 0x40);
    uVar1 = *puVar14;
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = uVar6;
    puVar15 = puVar14 + (uint)uVar1 * 2;
    param_2[4] = &UNK_0c1f0727;
    pbStack_d4 = pbVar2;
    do {
      if (puVar14 == puVar15) {
        if ((-1 < (int)(uVar12 << 0x1f)) || (iVar3 = app_widget_on_click_event(param_2), iVar3 == 0)
           ) goto LAB_0c17f41c;
        break;
      }
      puVar14 = puVar14 + 1;
      iVar3 = FUN_0c17d81c(param_2,*puVar14);
    } while (iVar3 == 0);
    goto LAB_0c17f444;
  }
  if (uVar12 == 0x53) {
    uVar12 = 3;
    goto LAB_0c17f3f2;
  }
  if (0x53 < uVar12) {
    if (uVar12 != 0x57) {
LAB_0c17f3c4:
      iVar3 = *(int *)(param_1 + 0x28);
      uVar13 = FUN_0c17d984(&pbStack_d4,iVar3 << 1);
      if (-1 < (int)uVar13) goto LAB_0c17f494;
      if ((((uVar13 != 0xfffffffe) || (*pbStack_d4 == 0)) ||
          (iVar5 = FUN_0c0667a4(0x2c66596f), iVar5 == 0)) && (pbVar2 = pbStack_d4, iVar3 != 0))
      goto LAB_0c17f47c;
      goto LAB_0c17fa30;
    }
    uVar12 = 5;
    goto LAB_0c17f3f2;
  }
  if (uVar12 == 0x44) {
    uVar12 = 1;
    goto LAB_0c17f3f2;
  }
  bVar17 = uVar12 == 0x50;
LAB_0c17f3a6:
  if ((!bVar17) || (*(int *)(param_1 + 0x28) == 0)) goto LAB_0c17f3c4;
  if (pbVar10[2] != 0x7b) {
    uVar6 = 0x2c6658a7;
    pbStack_d4 = pbVar2;
    goto LAB_0c17f3b6;
  }
  pbVar11 = abStack_a8;
  pbVar10 = pbVar10 + 3;
  pbStack_d4 = pbVar2;
  while( true ) {
    pbVar2 = pbVar10 + 1;
    bVar9 = *pbVar10;
    uVar18 = FUN_0c17801e(bVar9,pbVar11);
    pbVar7 = (byte *)((ulonglong)uVar18 >> 0x20);
    if ((int)uVar18 == 0) break;
    if (0x3e < (uint)((int)pbVar7 - (int)abStack_a8)) goto LAB_0c17f4fc;
    pbVar11 = pbVar7 + 1;
    *pbVar7 = bVar9;
    pbVar10 = pbVar2;
  }
  *pbVar7 = 0;
  pbVar11 = abStack_68;
  if (*pbVar10 == 0x3d) {
    while( true ) {
      bVar9 = *pbVar2;
      uVar18 = FUN_0c17801e(bVar9,pbVar2 + 1);
      pbVar10 = pbVar2;
      if ((int)uVar18 == 0) break;
      if (0x3e < (uint)((int)pbVar11 - (int)abStack_68)) {
        uVar6 = 0x2c6658dc;
        goto LAB_0c17f3b6;
      }
      *pbVar11 = bVar9;
      pbVar2 = (byte *)((ulonglong)uVar18 >> 0x20);
      pbVar11 = pbVar11 + 1;
    }
  }
  *pbVar11 = 0;
  if (*pbVar10 != 0x7d) {
    uVar6 = 0x2c6658fb;
    goto LAB_0c17f3b6;
  }
  iVar3 = func_0x0c434c78(abStack_a8,0x2c665909);
  bVar17 = false;
  if ((iVar3 == 0) || (iVar3 = func_0x0c434c78(abStack_a8,0x2c76a829), iVar3 == 0)) {
LAB_0c17f53e:
    uVar6 = *(undefined4 *)(param_1 + 0x40);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = uVar6;
    param_2[4] = &UNK_0c1f0727;
    iVar3 = load_dial_slot_from_file(0x2c666218,abStack_68);
    if (iVar3 < 0) {
      sleep_mode_reminder_lvx_event_cb(param_2);
      uVar6 = 0x2c665926;
      goto LAB_0c17f3b6;
    }
    uVar13 = iVar3 + 1;
    puVar16 = param_2;
    if (bVar17) {
      puStack_c0 = (undefined *)param_2[4];
      uStack_d0 = 0;
      uStack_cc = 0;
      if (puStack_c0 == (undefined *)0x0) {
        puStack_c0 = &UNK_0c1fffef;
      }
      uStack_c8 = 0;
      uStack_c4 = param_2[3];
      uStack_bc = 0;
      uStack_b8 = 0;
      uStack_b4 = 0;
      uStack_b0 = param_2[3];
      puStack_ac = puStack_c0;
      puVar16 = &uStack_d0;
    }
    pbVar2 = (byte *)0x2c666afd;
    do {
      uVar4 = (uint)(*pbVar2 >> 7);
      bVar9 = *pbVar2 & 0x7f;
      if (bVar9 < 0x60) {
        pbVar11 = pbVar2 + 1;
      }
      else if (bVar9 < 0x70) {
        pbVar11 = pbVar2 + 2;
      }
      else {
        pbVar11 = pbVar2 + 3;
      }
      pbVar2 = pbVar11;
      if (uVar4 != 0) {
        pbVar2 = pbVar11 + 1;
        uVar4 = (uint)*pbVar11;
      }
      if ((uVar13 == uVar4) && (iVar5 = set_first_edit_flag(puVar16), iVar5 != 0))
      goto LAB_0c17f6fa;
    } while (pbVar2 < (byte *)0x2c66752e);
    if (bVar17) {
      pbVar2 = (byte *)0x2c665ef9;
      do {
        if (*pbVar2 < 0x80) {
          pbVar2 = pbVar2 + 1;
        }
        else if (*pbVar2 < 0xc0) {
          pbVar2 = pbVar2 + 2;
        }
        else {
          pbVar2 = pbVar2 + 3;
        }
        uVar4 = (uint)*pbVar2;
        if (iVar3 == 0x18 || uVar13 == 0x37) {
          if (uVar4 != 0) goto LAB_0c17f5fe;
        }
        else {
          pbVar11 = pbVar2;
          do {
            if (pbVar11 == pbVar2 + uVar4) goto LAB_0c17f738;
            pbVar11 = pbVar11 + 1;
          } while (uVar13 != *pbVar11);
LAB_0c17f5fe:
          iVar5 = set_first_edit_flag(&uStack_bc);
          if (iVar5 != 0) goto LAB_0c17f6fa;
        }
LAB_0c17f738:
        pbVar2 = pbVar2 + uVar4 + 1;
      } while (pbVar2 < (byte *)0x2c666218);
      if (iVar3 == 0x18 || uVar13 == 0x37) {
        iVar3 = app_widget_on_click_event(&uStack_bc);
        if (iVar3 != 0) goto LAB_0c17f6fa;
        uVar6 = 1;
      }
      else {
        uVar6 = 0;
      }
      iVar3 = FUN_0c181cfc(param_2,puVar16[2],*puVar16,uStack_b4,uStack_bc,uVar6);
      if (iVar3 != 0) {
LAB_0c17f6fa:
        do {
          sleep_mode_reminder_lvx_event_cb(puVar16);
          sleep_mode_reminder_lvx_event_cb(&uStack_bc);
        } while( true );
      }
      sleep_mode_reminder_lvx_event_cb(puVar16);
      sleep_mode_reminder_lvx_event_cb(&uStack_bc);
    }
    goto LAB_0c17f77e;
  }
  iVar3 = func_0x0c434c78(abStack_a8,0x2c665910);
  if ((iVar3 == 0) || (iVar3 = func_0x0c434c78(abStack_a8,0x2c665922), iVar3 == 0)) {
    bVar17 = true;
    goto LAB_0c17f53e;
  }
  iVar3 = func_0x0c434c78(abStack_a8,0x2c66593d);
  if ((iVar3 == 0) || (iVar3 = func_0x0c434c78(abStack_a8,0x2c64aa20), iVar3 == 0)) {
    uVar6 = *(undefined4 *)(param_1 + 0x40);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = uVar6;
    param_2[4] = &UNK_0c1f0727;
    iVar3 = switch_theme_common_slot_info(param_2,abStack_68);
    if (iVar3 == 0) goto LAB_0c17f77e;
    sleep_mode_reminder_lvx_event_cb(param_2);
    if (iVar3 == -2) {
      uVar6 = 0x2c66594e;
      goto LAB_0c17f3b6;
    }
    goto LAB_0c17f7e0;
  }
  if (abStack_68[0] != 0) goto LAB_0c17f4fc;
  uVar6 = *(undefined4 *)(param_1 + 0x40);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = uVar6;
  param_2[4] = &UNK_0c1f0727;
  iVar3 = switch_theme_common_slot_info(param_2,abStack_a8);
  if (iVar3 == -1) {
    sleep_mode_reminder_lvx_event_cb(param_2);
    goto LAB_0c17f7e0;
  }
  if (-1 < iVar3) goto LAB_0c17f77e;
  iVar3 = load_dial_slot_from_file(0x2c665ae7,abStack_a8);
  if (iVar3 < 0) {
LAB_0c17f9f2:
    iVar3 = -2;
    goto LAB_0c17f82c;
  }
  switch(iVar3) {
  case 0x22:
    uVar6 = 0x80;
    goto code_r0x0c17f81c;
  case 0x23:
    iVar3 = FUN_0c1827a0(param_2,0,0x43e,1,4,3,1,3,3,1,2,3,7);
    break;
  case 0x24:
    uVar6 = 0x110000;
code_r0x0c17f81c:
    iVar3 = set_first_edit_flag(param_2,0,uVar6);
    if (iVar3 != 0) {
      iVar3 = -1;
      goto LAB_0c17f82c;
    }
    goto LAB_0c17f77e;
  case 0x25:
    iVar3 = FUN_0c1827a0(param_2,0,1,6,7);
    break;
  case 0x26:
    iVar3 = FUN_0c1827a0(param_2,0,0xe,1,4,3,1,3,3,7);
    break;
  case 0x27:
    uVar19 = 0xe;
    goto code_r0x0c17f9be;
  case 0x28:
    uVar6 = 7;
    goto code_r0x0c17f990;
  case 0x29:
    uVar6 = 2;
    goto code_r0x0c17f990;
  case 0x2a:
    uVar19 = 0xf;
code_r0x0c17f9be:
    uVar6 = 4;
code_r0x0c17f9b0:
    uVar20 = 5;
    uVar8 = 2;
    goto code_r0x0c17f86a;
  case 0x2b:
    uVar19 = 0xd;
    uVar6 = 1;
    goto code_r0x0c17f9b0;
  case 0x2c:
    uVar6 = 1;
code_r0x0c17f990:
    iVar3 = delete_btn_event_cb(param_2,uVar6);
    break;
  case 0x2d:
    iVar3 = FUN_0c1827a0(param_2,0,0x3f000141,1,5,3,6,7);
    break;
  case 0x2e:
    uVar6 = 0x140;
    uVar19 = 5;
    goto code_r0x0c17f868;
  case 0x2f:
    uVar20 = 5;
    uVar19 = 10;
    uVar8 = 1;
    uVar6 = 0x30;
    goto code_r0x0c17f86a;
  case 0x30:
    uVar19 = 3;
    uVar6 = 4;
    goto code_r0x0c17f868;
  case 0x31:
    uVar6 = 0x1000;
    uVar19 = 1;
    goto code_r0x0c17f868;
  case 0x32:
    uVar6 = 2;
    uVar19 = 4;
code_r0x0c17f868:
    uVar20 = 3;
    uVar8 = 0;
code_r0x0c17f86a:
    iVar3 = FUN_0c1827a0(param_2,uVar8,uVar6,1,uVar19,uVar20,7);
    break;
  case 0x33:
    iVar3 = FUN_0c1827a0(param_2,0,0x106fe,1,7,3,1,8,3,1,0x1d,1,0x1e,3,1,0xc,3,6,4,7);
    break;
  case 0x34:
    iVar3 = FUN_0c1827a0(param_2,0,0x43e,1,7,3,1,0x1d,1,0x1e,3,1,0xb,3,6,4,7);
    break;
  default:
    if (0x31 < iVar3 + 0x10) goto LAB_0c17f9f2;
    iVar3 = edit_request_take_snapshot(param_2);
  }
  if (iVar3 == 0) {
LAB_0c17f77e:
    if ((uVar12 == 0x50) && (iVar3 = app_widget_on_click_event(param_2), iVar3 != 0)) {
LAB_0c17f444:
      sleep_mode_reminder_lvx_event_cb(param_2);
      return 0xffffffff;
    }
    pbStack_d4 = pbVar10 + 1;
  }
  else {
LAB_0c17f82c:
    sleep_mode_reminder_lvx_event_cb(param_2);
    if (iVar3 == -2) {
LAB_0c17f4fc:
      uVar6 = 0x2c6658be;
    }
    else {
LAB_0c17f7e0:
      uVar6 = 0x2c67df9c;
    }
LAB_0c17f3b6:
    iVar3 = FUN_0c17f318(param_1,uVar6);
    if (iVar3 != 0) {
      return 0xffffffff;
    }
  }
LAB_0c17f41c:
  uVar13 = 0x40000000;
LAB_0c17f494:
  *param_3 = pbStack_d4;
  return uVar13;
}


