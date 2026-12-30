// draw_detail_solar_festiva @ 0xc0fcdfc  (thumb)

uint draw_detail_solar_festiva(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *unaff_r4;
  uint uVar6;
  uint unaff_r5;
  undefined4 uVar7;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint *puVar8;
  int unaff_r11;
  int iStack00000000;
  int iStack00000008;
  undefined4 uStack0000000c;
  uint uStack00000010;
  
code_r0x0c0fcdfc:
  iStack00000000 = *(int *)(unaff_r7 + 0x20);
  uStack00000010 = unaff_r5 & 0xff;
  iStack00000008 = unaff_r9;
  uStack0000000c = param_2;
  do {
    FUN_0c104ae2(unaff_r6);
LAB_0c0fca74:
    do {
      uVar6 = *(uint *)(unaff_r7 + 0xc);
      if ((uVar6 == 0x15) || ((int)(uint)*(byte *)(unaff_r11 + uVar6 * 2) <= *(int *)(unaff_r7 + 8))
         ) {
        *(int *)(*(int *)(unaff_r8 + 0x34) + 0x60) = *(int *)(*(int *)(unaff_r8 + 0x34) + 0x60) + 1;
        return uVar6;
      }
      unaff_r9 = *(int *)(unaff_r8 + 4);
      draw_bind_success();
      uVar7 = *(undefined4 *)(unaff_r8 + 0x30);
      FUN_0c0ff86c(uVar7);
      switch(uVar6) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
        iVar1 = FUN_0c0ff52a();
        goto code_r0x0c0fcc56;
      case 0xc:
        FUN_0c1049e6(uVar7);
        break;
      case 0xd:
      case 0x10:
        iVar1 = FUN_0c0ff52a();
        if (iVar1 == 0) {
          calendar_page_main_language_update(uVar7);
        }
        break;
      case 0xe:
      case 0xf:
      case 0x11:
      case 0x12:
        iVar1 = FUN_0c0ff9a8();
code_r0x0c0fcc56:
        if (iVar1 == 0) {
          remove_future_calendars_info(uVar7);
        }
        break;
      case 0x13:
        FUN_0c104d3c(uVar7);
        break;
      case 0x14:
        FUN_0c104d92(uVar7);
      }
      uVar7 = FUN_0c0fc804();
      unaff_r6 = *(int **)(unaff_r8 + 0x30);
      *(undefined4 *)(unaff_r7 + 0xc) = uVar7;
      FUN_0c0ff86c(unaff_r6,unaff_r7 + 0x18);
    } while ((uVar6 < 0xc) && (iVar1 = FUN_0c0ffa06(unaff_r6,uVar6), iVar1 != 0));
    switch(uVar6) {
    case 0:
    case 2:
      iVar1 = FUN_0c0ff52a();
      if (iVar1 != 0) {
        FUN_0c0ffb06();
        iVar1 = 1;
      }
      if ((uVar6 != 0) || (iVar2 = FUN_0c0ff978(unaff_r7 + 0x18), iVar2 == 0))
      goto code_r0x0c0fcda2;
      uStack0000000c = 0x2f;
      uStack00000010 = 6;
      iStack00000000 = *(int *)(unaff_r7 + 0x20) + 0x7f;
      iStack00000008 = unaff_r9;
      break;
    case 1:
      iStack00000000 = unaff_r9;
      iVar1 = update_calendar_info(unaff_r6);
      if (iVar1 != 0) goto LAB_0c0fca74;
    case 3:
    case 4:
    case 5:
    case 6:
      iStack00000000 = 0;
      iVar1 = iStack00000000;
code_r0x0c0fcda2:
      iStack00000000 = iVar1;
      FUN_0c104e62(unaff_r6,uVar6);
      goto LAB_0c0fca74;
    case 7:
    case 8:
    case 9:
      if ((*unaff_r4 == '\x06') &&
         (iVar1 = calendar_page_main_language_update(unaff_r6), iVar1 != 0)) {
        FUN_0c0ffb06();
      }
      else if ((*(char *)(unaff_r7 + 0x18) != '\x06') ||
              (iVar1 = calendar_page_main_language_update(unaff_r6,unaff_r7 + 0x18), iVar1 == 0)) {
        uVar6 = uVar6 + 0x22 & 0xff;
        goto code_r0x0c0fce22;
      }
      param_2 = 0x30;
      unaff_r5 = uVar6 + 6;
      goto code_r0x0c0fcdfc;
    case 10:
      iVar1 = FUN_0c0ff978();
      if (iVar1 == 0) {
        iStack00000000 = unaff_r9;
        iVar1 = update_calendar_info(unaff_r6);
        if (iVar1 == 0) {
          uVar6 = 0x2c;
          goto code_r0x0c0fce22;
        }
        goto LAB_0c0fca74;
      }
      FUN_0c0ffb06();
      uStack0000000c = 0x2f;
      uStack00000010 = 0x10;
      iStack00000000 = *(int *)(unaff_r7 + 0x20) + 0x7f;
      iStack00000008 = unaff_r9;
      break;
    case 0xb:
      iVar1 = FUN_0c0ff978(unaff_r7 + 0x18);
      if (iVar1 != 0) {
        uStack0000000c = 0x2f;
        uStack00000010 = 0x11;
        iStack00000000 = *(int *)(unaff_r7 + 0x20) + 0x7f;
        iStack00000008 = unaff_r9;
        break;
      }
      uVar6 = 0x2d;
code_r0x0c0fce22:
      iStack00000000 = unaff_r9;
      draw_detail_page(unaff_r6,uVar6);
      goto LAB_0c0fca74;
    case 0xc:
      FUN_0c1049e6(unaff_r6,unaff_r7 + 0x18);
      if (unaff_r6[5] < unaff_r6[4]) {
        puVar8 = (uint *)(*(int *)(*unaff_r6 + 0x34) + (unaff_r6[4] + 0x3fffffff) * 4);
      }
      else {
        puVar8 = (uint *)0x2c64afcc;
      }
      uVar6 = *puVar8;
      if ((uVar6 & 0x7f) == 0x35) {
        FUN_0c0ff7bc(unaff_r6,unaff_r7 + 0x18);
        *puVar8 = *puVar8 & 0xff00807f | (*(uint *)(unaff_r4 + 8) & 0xff) << 7 |
                  (uVar6 & 0xff0000) + 0x10000 & 0xff0000;
      }
      else {
        iStack00000000 = 0;
        FUN_0c0ff6c0(unaff_r6,0x35,*(undefined4 *)(unaff_r4 + 8),2);
        FUN_0c0ff7bc(unaff_r6,unaff_r7 + 0x18);
        FUN_0c0ffb44(unaff_r6,unaff_r9);
      }
      goto LAB_0c0fca74;
    case 0xd:
    case 0x10:
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      if (*unaff_r4 != '\b') {
        FUN_0c0ffb06();
      }
      uVar7 = remove_future_calendars_info(unaff_r6);
      iVar1 = FUN_0c0ff9a8(unaff_r7 + 0x18,unaff_r7 + 0x10,unaff_r7 + 0x14);
      if (iVar1 == 0) {
        iVar1 = calendar_page_main_language_update(unaff_r6,unaff_r7 + 0x18);
        if (iVar1 == 0) {
          uVar5 = remove_future_calendars_info(unaff_r6,unaff_r7 + 0x18);
          uVar4 = 0x39;
        }
        else {
          uVar4 = 0x3c;
          uVar5 = *(undefined4 *)(unaff_r7 + 0x20);
        }
      }
      else {
        uVar4 = 0x3d;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x10);
      }
      *(undefined4 *)(unaff_r7 + 4) = uVar5;
      FUN_0c0ff7ce(unaff_r6);
      iStack00000000 = *(int *)(unaff_r7 + 0x14);
      FUN_0c0ff6c0(unaff_r6,uVar4,uVar7,*(undefined4 *)(unaff_r7 + 4));
      uVar7 = FUN_0c0ff6b0(unaff_r6);
      *(undefined4 *)(unaff_r4 + 8) = uVar7;
      *unaff_r4 = '\x10';
      goto LAB_0c0fca74;
    case 0xe:
    case 0xf:
      cVar3 = (char)uVar6 + ',';
      goto code_r0x0c0fcf58;
    case 0x11:
    case 0x12:
      FUN_0c0ffb06();
      cVar3 = (char)uVar6 + ')';
code_r0x0c0fcf58:
      calendar_table_refresh(unaff_r6,cVar3);
      goto LAB_0c0fca74;
    case 0x13:
      uVar7 = *(undefined4 *)(unaff_r4 + 0x14);
      iVar1 = unaff_r7 + 0x2c;
      goto code_r0x0c0fcca6;
    case 0x14:
      uVar7 = *(undefined4 *)(unaff_r4 + 0x10);
      iVar1 = unaff_r7 + 0x28;
code_r0x0c0fcca6:
      FUN_0c0ff5e2(unaff_r6,iVar1,uVar7);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x1c);
      uVar4 = *(undefined4 *)(unaff_r7 + 0x20);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x24);
      *(undefined4 *)unaff_r4 = *(undefined4 *)(unaff_r7 + 0x18);
      *(undefined4 *)(unaff_r4 + 4) = uVar7;
      *(undefined4 *)(unaff_r4 + 8) = uVar4;
      *(undefined4 *)(unaff_r4 + 0xc) = uVar5;
      uVar7 = *(undefined4 *)(unaff_r7 + 0x2c);
      *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r7 + 0x28);
      *(undefined4 *)(unaff_r4 + 0x14) = uVar7;
    default:
      goto LAB_0c0fca74;
    }
  } while( true );
}


