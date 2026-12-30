// FUN_0c0fce04 @ 0xc0fce04  (thumb)

uint FUN_0c0fce04(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *unaff_r4;
  uint uVar5;
  uint unaff_r5;
  undefined4 uVar6;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar7;
  uint *puVar8;
  int unaff_r11;
  int iStack00000000;
  uint uStack00000010;
  
  iStack00000000 = param_3;
  uStack00000010 = unaff_r5;
  do {
    FUN_0c104ae2(unaff_r6);
LAB_0c0fca74:
    do {
      uVar5 = *(uint *)(unaff_r7 + 0xc);
      if ((uVar5 == 0x15) || ((int)(uint)*(byte *)(unaff_r11 + uVar5 * 2) <= *(int *)(unaff_r7 + 8))
         ) {
        *(int *)(*(int *)(unaff_r8 + 0x34) + 0x60) = *(int *)(*(int *)(unaff_r8 + 0x34) + 0x60) + 1;
        return uVar5;
      }
      iVar7 = *(int *)(unaff_r8 + 4);
      draw_bind_success();
      uVar6 = *(undefined4 *)(unaff_r8 + 0x30);
      FUN_0c0ff86c(uVar6);
      switch(uVar5) {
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
        goto LAB_0c0fcc56;
      case 0xc:
        FUN_0c1049e6(uVar6);
        break;
      case 0xd:
      case 0x10:
        iVar1 = FUN_0c0ff52a();
        if (iVar1 == 0) {
          calendar_page_main_language_update(uVar6);
        }
        break;
      case 0xe:
      case 0xf:
      case 0x11:
      case 0x12:
        iVar1 = FUN_0c0ff9a8();
LAB_0c0fcc56:
        if (iVar1 == 0) {
          remove_future_calendars_info(uVar6);
        }
        break;
      case 0x13:
        FUN_0c104d3c(uVar6);
        break;
      case 0x14:
        FUN_0c104d92(uVar6);
      }
      uVar6 = FUN_0c0fc804();
      unaff_r6 = *(int **)(unaff_r8 + 0x30);
      *(undefined4 *)(unaff_r7 + 0xc) = uVar6;
      FUN_0c0ff86c(unaff_r6,unaff_r7 + 0x18);
    } while ((uVar5 < 0xc) && (iVar1 = FUN_0c0ffa06(unaff_r6,uVar5), iVar1 != 0));
    switch(uVar5) {
    case 0:
    case 2:
      iVar7 = FUN_0c0ff52a();
      if (iVar7 != 0) {
        FUN_0c0ffb06();
        iVar7 = 1;
      }
      if ((uVar5 != 0) || (iVar1 = FUN_0c0ff978(unaff_r7 + 0x18), iVar1 == 0)) goto LAB_0c0fcda2;
      uStack00000010 = 6;
      iStack00000000 = *(int *)(unaff_r7 + 0x20) + 0x7f;
      break;
    case 1:
      iStack00000000 = iVar7;
      iVar7 = update_calendar_info(unaff_r6);
      if (iVar7 != 0) goto LAB_0c0fca74;
    case 3:
    case 4:
    case 5:
    case 6:
      iStack00000000 = 0;
      iVar7 = iStack00000000;
LAB_0c0fcda2:
      iStack00000000 = iVar7;
      FUN_0c104e62(unaff_r6,uVar5);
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
        uVar5 = uVar5 + 0x22 & 0xff;
        goto LAB_0c0fce22;
      }
      iStack00000000 = *(int *)(unaff_r7 + 0x20);
      uStack00000010 = uVar5 + 6 & 0xff;
      break;
    case 10:
      iVar1 = FUN_0c0ff978();
      if (iVar1 == 0) {
        iStack00000000 = iVar7;
        iVar1 = update_calendar_info(unaff_r6);
        if (iVar1 == 0) {
          uVar5 = 0x2c;
          goto LAB_0c0fce22;
        }
        goto LAB_0c0fca74;
      }
      FUN_0c0ffb06();
      uStack00000010 = 0x10;
      iStack00000000 = *(int *)(unaff_r7 + 0x20) + 0x7f;
      break;
    case 0xb:
      iVar1 = FUN_0c0ff978(unaff_r7 + 0x18);
      if (iVar1 != 0) {
        uStack00000010 = 0x11;
        iStack00000000 = *(int *)(unaff_r7 + 0x20) + 0x7f;
        break;
      }
      uVar5 = 0x2d;
LAB_0c0fce22:
      iStack00000000 = iVar7;
      draw_detail_page(unaff_r6,uVar5);
      goto LAB_0c0fca74;
    case 0xc:
      FUN_0c1049e6(unaff_r6,unaff_r7 + 0x18);
      if (unaff_r6[5] < unaff_r6[4]) {
        puVar8 = (uint *)(*(int *)(*unaff_r6 + 0x34) + (unaff_r6[4] + 0x3fffffff) * 4);
      }
      else {
        puVar8 = (uint *)0x2c64afcc;
      }
      uVar5 = *puVar8;
      if ((uVar5 & 0x7f) == 0x35) {
        FUN_0c0ff7bc(unaff_r6,unaff_r7 + 0x18);
        *puVar8 = *puVar8 & 0xff00807f | (*(uint *)(unaff_r4 + 8) & 0xff) << 7 |
                  (uVar5 & 0xff0000) + 0x10000 & 0xff0000;
      }
      else {
        iStack00000000 = 0;
        FUN_0c0ff6c0(unaff_r6,0x35,*(undefined4 *)(unaff_r4 + 8),2);
        FUN_0c0ff7bc(unaff_r6,unaff_r7 + 0x18);
        FUN_0c0ffb44(unaff_r6,iVar7);
      }
      goto LAB_0c0fca74;
    case 0xd:
    case 0x10:
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      if (*unaff_r4 != '\b') {
        FUN_0c0ffb06();
      }
      uVar6 = remove_future_calendars_info(unaff_r6);
      iVar7 = FUN_0c0ff9a8(unaff_r7 + 0x18,unaff_r7 + 0x10,unaff_r7 + 0x14);
      if (iVar7 == 0) {
        iVar7 = calendar_page_main_language_update(unaff_r6,unaff_r7 + 0x18);
        if (iVar7 == 0) {
          uVar4 = remove_future_calendars_info(unaff_r6,unaff_r7 + 0x18);
          uVar3 = 0x39;
        }
        else {
          uVar3 = 0x3c;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x20);
        }
      }
      else {
        uVar3 = 0x3d;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x10);
      }
      *(undefined4 *)(unaff_r7 + 4) = uVar4;
      FUN_0c0ff7ce(unaff_r6);
      iStack00000000 = *(int *)(unaff_r7 + 0x14);
      FUN_0c0ff6c0(unaff_r6,uVar3,uVar6,*(undefined4 *)(unaff_r7 + 4));
      uVar6 = FUN_0c0ff6b0(unaff_r6);
      *(undefined4 *)(unaff_r4 + 8) = uVar6;
      *unaff_r4 = '\x10';
      goto LAB_0c0fca74;
    case 0xe:
    case 0xf:
      cVar2 = (char)uVar5 + ',';
      goto code_r0x0c0fcf58;
    case 0x11:
    case 0x12:
      FUN_0c0ffb06();
      cVar2 = (char)uVar5 + ')';
code_r0x0c0fcf58:
      calendar_table_refresh(unaff_r6,cVar2);
      goto LAB_0c0fca74;
    case 0x13:
      uVar6 = *(undefined4 *)(unaff_r4 + 0x14);
      iVar7 = unaff_r7 + 0x2c;
      goto LAB_0c0fcca6;
    case 0x14:
      uVar6 = *(undefined4 *)(unaff_r4 + 0x10);
      iVar7 = unaff_r7 + 0x28;
LAB_0c0fcca6:
      FUN_0c0ff5e2(unaff_r6,iVar7,uVar6);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x1c);
      uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
      uVar4 = *(undefined4 *)(unaff_r7 + 0x24);
      *(undefined4 *)unaff_r4 = *(undefined4 *)(unaff_r7 + 0x18);
      *(undefined4 *)(unaff_r4 + 4) = uVar6;
      *(undefined4 *)(unaff_r4 + 8) = uVar3;
      *(undefined4 *)(unaff_r4 + 0xc) = uVar4;
      uVar6 = *(undefined4 *)(unaff_r7 + 0x2c);
      *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r7 + 0x28);
      *(undefined4 *)(unaff_r4 + 0x14) = uVar6;
    default:
      goto LAB_0c0fca74;
    }
  } while( true );
}


