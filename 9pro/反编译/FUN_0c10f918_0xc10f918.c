//  @ 0xc10f918  (thumb)

undefined4 FUN_0c10f918(undefined4 param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  
  iVar3 = FUN_0c1006a4(param_1,1,0);
  puVar4 = (undefined4 *)edit_cb(param_1,2);
  iVar10 = 1;
  uVar9 = 0;
LAB_0c10f93a:
  pcVar7 = (char *)puVar4[iVar10];
  if ((pcVar7 == (char *)0x0) || (*pcVar7 != '-')) goto LAB_0c10f990;
  bVar1 = pcVar7[1];
  iVar8 = iVar10;
  if (bVar1 == 0x65) {
    uVar9 = uVar9 | 8;
LAB_0c10fa28:
    if (pcVar7[2] == '\0') {
      iVar8 = iVar10 + 1;
      if (((char *)puVar4[iVar10 + 1] == (char *)0x0) || (*(char *)puVar4[iVar10 + 1] == '-'))
      goto LAB_0c10f95c;
    }
LAB_0c10fa20:
    iVar10 = iVar8 + 1;
    goto LAB_0c10f93a;
  }
  if (0x65 < bVar1) {
    if (bVar1 == 0x6c) goto LAB_0c10fa28;
    if (bVar1 != 0x76) {
      if (bVar1 != 0x69) goto LAB_0c10f95c;
      uVar9 = uVar9 | 2;
    }
    if (pcVar7[2] != '\0') goto LAB_0c10f95c;
    uVar9 = uVar9 | 4;
    goto LAB_0c10fa20;
  }
  if (bVar1 == 0x45) {
    if (pcVar7[2] == '\0') {
      uVar9 = uVar9 | 0x10;
      goto LAB_0c10fa20;
    }
  }
  else if (bVar1 < 0x46) {
    if (bVar1 == 0) goto LAB_0c10f990;
    if ((bVar1 == 0x2d) && (pcVar7[2] == '\0')) {
      iVar10 = iVar10 + 1;
      goto LAB_0c10f990;
    }
  }
  else if ((bVar1 == 0x57) && (pcVar7[2] == '\0')) goto LAB_0c10fa20;
LAB_0c10f95c:
  uVar9 = 1;
LAB_0c10f990:
  func_0x0c44e9c0(param_1);
  pcVar7 = (char *)*puVar4;
  if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
    pcRam200a1990 = pcVar7;
  }
  if (uVar9 == 1) {
    iVar10 = puVar4[iVar10];
    iVar3 = func_0x0c06f4ac();
    func_0x0c06a0ec(iVar3 + 0x1ac,0x2c64cf6d,pcRam200a1990);
    iVar3 = func_0x0c06f4ac();
    func_0x0c06a2d0(iVar3 + 0x1ac);
    cVar2 = *(char *)(iVar10 + 1);
    if ((cVar2 == 'e') || (cVar2 == 'l')) {
      iVar3 = func_0x0c06f4ac();
      uVar6 = 0x2c64d067;
    }
    else {
      iVar3 = func_0x0c06f4ac();
      uVar6 = 0x2c64d07c;
    }
    func_0x0c06a0ec(iVar3 + 0x1ac,uVar6,iVar10);
    iVar3 = func_0x0c06f4ac();
    func_0x0c06a2d0(iVar3 + 0x1ac);
    iVar3 = func_0x0c06f4ac();
    func_0x0c06a0ec(iVar3 + 0x1ac,0x2c64d096,pcRam200a1990);
    iVar3 = func_0x0c06f4ac();
    func_0x0c06a2d0(iVar3 + 0x1ac);
    return 0;
  }
  if ((int)(uVar9 << 0x1d) < 0) {
    FUN_0c10f520();
  }
  if ((uVar9 & 0x10) != 0) {
    on_signal(param_1,1);
    control_btn_click_handler(param_1,0xfff0b9d8,0x2c64c4f1);
  }
  iVar8 = iVar10;
  if (iVar3 == iVar10) {
    iVar8 = 0;
  }
  list_create_view(param_1);
  FUN_0c109120(param_1,iVar3 - (iVar8 + 1));
  uVar11 = -iVar8;
  iVar8 = (int)uVar11 >> 0x1f;
  for (iVar12 = 0; iVar12 < iVar3; iVar12 = iVar12 + 1) {
    update_bar_color(param_1,puVar4[iVar12]);
    FUN_0c109cd2(param_1,0xfffffffe,uVar11,iVar8);
    bVar13 = 0xfffffffe < uVar11;
    uVar11 = uVar11 + 1;
    iVar8 = iVar8 + (uint)bVar13;
  }
  FUN_0c10979e(param_1,0x2c764c7b);
  stopwatch_screen_release(param_1,10,0);
  if ((uVar9 & 0x10) == 0) {
    pcVar7 = (char *)func_0x0c03e244(0x2c64d05a);
    if (pcVar7 == (char *)0x0) {
      pcVar7 = (char *)func_0x0c03e244(0x2c64d050);
      if (pcVar7 == (char *)0x0) goto LAB_0c10fab6;
      uVar6 = 0x2c64d04f;
    }
    else {
      uVar6 = 0x2c64d059;
    }
    if (*pcVar7 == '@') {
      iVar8 = FUN_0c100138(param_1,pcVar7 + 1,0);
      if ((iVar8 != 0) || (iVar8 = common_settings_ecb(param_1,0,0), iVar8 != 0)) goto LAB_0c10fbd4;
    }
    else {
      iVar8 = page_media(param_1,pcVar7,uVar6);
      if (iVar8 != 0) {
        return 0;
      }
    }
  }
LAB_0c10fab6:
  for (iVar8 = 1; iVar8 < iVar10; iVar8 = iVar8 + 1) {
    iVar12 = puVar4[iVar8];
    cVar2 = *(char *)(iVar12 + 1);
    if ((cVar2 == 'e') || (cVar2 == 'l')) {
      if (*(char *)(iVar12 + 2) == '\0') {
        iVar12 = puVar4[iVar8 + 1];
        iVar8 = iVar8 + 1;
      }
      else {
        iVar12 = iVar12 + 2;
      }
      if (cVar2 == 'e') {
        iVar12 = page_media(param_1,iVar12,0x2c64d21f);
        if (iVar12 != 0) {
          return 0;
        }
      }
      else {
        default_pause_btn_click_handler(param_1,0x2c64c7cf);
        update_bar_color(param_1,iVar12);
        iVar5 = common_settings_ecb(param_1,1);
        if (iVar5 != 0) goto LAB_0c10fbd4;
        FUN_0c10979e(param_1,iVar12);
      }
    }
    else if (cVar2 == 'W') {
      func_0x0c0f8032(param_1,0x2c64b44e,0);
    }
  }
  if (iVar10 < iVar3) {
    uVar6 = puVar4[iVar10];
    iVar8 = func_0x0c434c78(uVar6,0x2c62b0ac);
    if ((iVar8 == 0) && (iVar8 = func_0x0c434c78(puVar4[iVar10 + -1],0x2c65575d), iVar8 != 0)) {
      uVar6 = 0;
    }
    iVar8 = FUN_0c100138(param_1,uVar6,0);
    if (iVar8 != 0) {
LAB_0c10fbd4:
      FUN_0c10f428(param_1);
      return 0;
    }
    iVar8 = default_pause_btn_click_handler(param_1,0x2c764c7b);
    if (iVar8 != 5) {
      FUN_0c100968(param_1,0x2c64d22f);
    }
    iVar8 = FUN_0c100c78(param_1,0xffffffff);
    FUN_0c1009a8(param_1,iVar8 + 3,0x2c64d244);
    iVar12 = 0;
    for (uVar11 = 1; (int)uVar11 <= iVar8; uVar11 = uVar11 + 1) {
      FUN_0c108fc0(param_1,-uVar11,uVar11,iVar12);
      iVar12 = iVar12 + (uint)(0xfffffffe < uVar11);
    }
    FUN_0c0ffd9e(param_1,-uVar11,0xffffffff);
    FUN_0c0ffd16(param_1,0xfffffffe);
    iVar8 = common_settings_ecb(param_1,iVar8,0xffffffff);
    if (iVar8 != 0) goto LAB_0c10fbd4;
  }
  if (-1 < (int)(uVar9 << 0x1e)) {
    if ((iVar3 != iVar10) || ((uVar9 & 0xc) != 0)) goto LAB_0c10fb62;
    FUN_0c10f520();
  }
  FUN_0c10f714(param_1);
LAB_0c10fb62:
  on_signal(param_1,1);
  return 1;
}


