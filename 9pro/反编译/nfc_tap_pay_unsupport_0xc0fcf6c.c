// nfc_tap_pay_unsupport @ 0xc0fcf6c  (thumb)

uint nfc_tap_pay_unsupport(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char *unaff_r4;
  uint unaff_r5;
  undefined4 uVar4;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar5;
  uint *puVar6;
  int unaff_r11;
  
code_r0x0c0fcf6c:
  FUN_0c0ffb06();
  uVar2 = unaff_r5 + 0x29;
LAB_0c0fcf58:
  calendar_table_refresh(unaff_r6,uVar2 & 0xff);
LAB_0c0fcc9c:
  do {
    unaff_r5 = *(uint *)(unaff_r7 + 0xc);
    if ((unaff_r5 == 0x15) ||
       ((int)(uint)*(byte *)(unaff_r11 + unaff_r5 * 2) <= *(int *)(unaff_r7 + 8))) {
      *(int *)(*(int *)(unaff_r8 + 0x34) + 0x60) = *(int *)(*(int *)(unaff_r8 + 0x34) + 0x60) + 1;
      return unaff_r5;
    }
    uVar5 = *(undefined4 *)(unaff_r8 + 4);
    draw_bind_success();
    uVar4 = *(undefined4 *)(unaff_r8 + 0x30);
    FUN_0c0ff86c(uVar4);
    switch(unaff_r5) {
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
      FUN_0c1049e6(uVar4);
      break;
    case 0xd:
    case 0x10:
      iVar1 = FUN_0c0ff52a();
      if (iVar1 == 0) {
        calendar_page_main_language_update(uVar4);
      }
      break;
    case 0xe:
    case 0xf:
    case 0x11:
    case 0x12:
      iVar1 = FUN_0c0ff9a8();
LAB_0c0fcc56:
      if (iVar1 == 0) {
        remove_future_calendars_info(uVar4);
      }
      break;
    case 0x13:
      FUN_0c104d3c(uVar4);
      break;
    case 0x14:
      FUN_0c104d92(uVar4);
    }
    uVar4 = FUN_0c0fc804();
    unaff_r6 = *(int **)(unaff_r8 + 0x30);
    *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
    FUN_0c0ff86c(unaff_r6,unaff_r7 + 0x18);
  } while ((unaff_r5 < 0xc) && (iVar1 = FUN_0c0ffa06(unaff_r6,unaff_r5), iVar1 != 0));
  switch(unaff_r5) {
  case 0:
  case 2:
    iVar1 = FUN_0c0ff52a();
    if (iVar1 != 0) {
      FUN_0c0ffb06();
    }
    if ((unaff_r5 == 0) && (iVar1 = FUN_0c0ff978(unaff_r7 + 0x18), iVar1 != 0)) break;
    goto LAB_0c0fcda2;
  case 1:
    iVar1 = update_calendar_info(unaff_r6);
    if (iVar1 == 0) goto code_r0x0c0fcdcc;
    goto LAB_0c0fcc9c;
  case 3:
  case 4:
  case 5:
  case 6:
code_r0x0c0fcdcc:
LAB_0c0fcda2:
    FUN_0c104e62(unaff_r6,unaff_r5);
    goto LAB_0c0fcc9c;
  case 7:
  case 8:
  case 9:
    if ((*unaff_r4 == '\x06') && (iVar1 = calendar_page_main_language_update(unaff_r6), iVar1 != 0))
    {
      FUN_0c0ffb06();
    }
    else if ((*(char *)(unaff_r7 + 0x18) != '\x06') ||
            (iVar1 = calendar_page_main_language_update(unaff_r6,unaff_r7 + 0x18), iVar1 == 0)) {
      uVar2 = unaff_r5 + 0x22 & 0xff;
      goto LAB_0c0fce22;
    }
    break;
  case 10:
    iVar1 = FUN_0c0ff978();
    if (iVar1 == 0) {
      iVar1 = update_calendar_info(unaff_r6);
      if (iVar1 == 0) {
        uVar2 = 0x2c;
LAB_0c0fce22:
        draw_detail_page(unaff_r6,uVar2);
      }
      goto LAB_0c0fcc9c;
    }
    FUN_0c0ffb06();
    break;
  case 0xb:
    iVar1 = FUN_0c0ff978(unaff_r7 + 0x18);
    if (iVar1 == 0) {
      uVar2 = 0x2d;
      goto LAB_0c0fce22;
    }
    break;
  case 0xc:
    FUN_0c1049e6(unaff_r6,unaff_r7 + 0x18);
    if (unaff_r6[5] < unaff_r6[4]) {
      puVar6 = (uint *)(*(int *)(*unaff_r6 + 0x34) + (unaff_r6[4] + 0x3fffffff) * 4);
    }
    else {
      puVar6 = (uint *)0x2c64afcc;
    }
    uVar2 = *puVar6;
    if ((uVar2 & 0x7f) == 0x35) {
      FUN_0c0ff7bc(unaff_r6,unaff_r7 + 0x18);
      *puVar6 = *puVar6 & 0xff00807f | (*(uint *)(unaff_r4 + 8) & 0xff) << 7 |
                (uVar2 & 0xff0000) + 0x10000 & 0xff0000;
    }
    else {
      FUN_0c0ff6c0(unaff_r6,0x35,*(undefined4 *)(unaff_r4 + 8),2);
      FUN_0c0ff7bc(unaff_r6,unaff_r7 + 0x18);
      FUN_0c0ffb44(unaff_r6,uVar5);
    }
    goto LAB_0c0fcc9c;
  case 0xd:
  case 0x10:
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    if (*unaff_r4 != '\b') {
      FUN_0c0ffb06();
    }
    uVar4 = remove_future_calendars_info(unaff_r6);
    iVar1 = FUN_0c0ff9a8(unaff_r7 + 0x18,unaff_r7 + 0x10,unaff_r7 + 0x14);
    if (iVar1 == 0) {
      iVar1 = calendar_page_main_language_update(unaff_r6,unaff_r7 + 0x18);
      if (iVar1 == 0) {
        uVar3 = remove_future_calendars_info(unaff_r6,unaff_r7 + 0x18);
        uVar5 = 0x39;
      }
      else {
        uVar5 = 0x3c;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
      }
    }
    else {
      uVar5 = 0x3d;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x10);
    }
    *(undefined4 *)(unaff_r7 + 4) = uVar3;
    FUN_0c0ff7ce(unaff_r6);
    FUN_0c0ff6c0(unaff_r6,uVar5,uVar4,*(undefined4 *)(unaff_r7 + 4));
    uVar4 = FUN_0c0ff6b0(unaff_r6);
    *(undefined4 *)(unaff_r4 + 8) = uVar4;
    *unaff_r4 = '\x10';
    goto LAB_0c0fcc9c;
  case 0xe:
  case 0xf:
    goto code_r0x0c0fcf54;
  case 0x11:
  case 0x12:
    goto code_r0x0c0fcf6c;
  case 0x13:
    uVar4 = *(undefined4 *)(unaff_r4 + 0x14);
    iVar1 = unaff_r7 + 0x2c;
    goto LAB_0c0fcca6;
  case 0x14:
    uVar4 = *(undefined4 *)(unaff_r4 + 0x10);
    iVar1 = unaff_r7 + 0x28;
LAB_0c0fcca6:
    FUN_0c0ff5e2(unaff_r6,iVar1,uVar4);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x1c);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x20);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
    *(undefined4 *)unaff_r4 = *(undefined4 *)(unaff_r7 + 0x18);
    *(undefined4 *)(unaff_r4 + 4) = uVar4;
    *(undefined4 *)(unaff_r4 + 8) = uVar5;
    *(undefined4 *)(unaff_r4 + 0xc) = uVar3;
    uVar4 = *(undefined4 *)(unaff_r7 + 0x2c);
    *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r7 + 0x28);
    *(undefined4 *)(unaff_r4 + 0x14) = uVar4;
  default:
    goto LAB_0c0fcc9c;
  }
  FUN_0c104ae2(unaff_r6);
  goto LAB_0c0fcc9c;
code_r0x0c0fcf54:
  uVar2 = unaff_r5 + 0x2c;
  goto LAB_0c0fcf58;
}


