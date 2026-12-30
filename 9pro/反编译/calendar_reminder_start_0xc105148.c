// calendar_reminder_start @ 0xc105148  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void calendar_reminder_start(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_2bc [4];
  undefined4 uStack_2b8;
  char *pcStack_2b4;
  char *pcStack_2b0;
  int iStack_2a4;
  undefined4 uStack_2a0;
  char cStack_295;
  char acStack_290 [64];
  undefined1 *puStack_250;
  uint uStack_24c;
  uint uStack_248;
  undefined4 uStack_244;
  undefined1 auStack_240 [516];
  
  iVar1 = 1;
  iVar7 = 1;
  while (iVar2 = iVar1, iVar1 = FUN_0c0f7e52(param_2,iVar2,&puStack_250), iVar1 != 0) {
    iVar1 = iVar2 << 1;
    iVar7 = iVar2;
  }
  while (iVar1 = iVar2, iVar7 < iVar1) {
    iVar2 = iVar7 + iVar1 >> 1;
    iVar6 = FUN_0c0f7e52(param_2,iVar2,&puStack_250);
    if (iVar6 != 0) {
      iVar7 = iVar2 + 1;
      iVar2 = iVar1;
    }
  }
  puStack_250 = auStack_240;
  if ((iVar1 + -1) - param_4 < 0x16) {
    iVar7 = -1;
  }
  else {
    iVar7 = 10;
  }
  uStack_24c = 0x200;
  uStack_248 = 0;
  uStack_244 = param_1;
  if (param_3 != 0) {
    FUN_0c100b90(&puStack_250,param_3);
    if (uStack_24c <= uStack_248) {
      FUN_0c100b5c(&puStack_250,1);
    }
    puStack_250[uStack_248] = 10;
    uStack_248 = uStack_248 + 1;
  }
  FUN_0c100b90(&puStack_250,_calendars_page_show_sync_refresh);
  do {
    while( true ) {
      iVar6 = param_4 + 1;
      iVar2 = FUN_0c0f7e52(param_2,param_4,auStack_2bc);
      if (iVar2 == 0) {
        FUN_0c0ffd6e(&puStack_250);
        return;
      }
      iVar2 = iVar7 + -1;
      if (iVar7 != 0) break;
      iVar7 = ((iVar1 + -1) - iVar6) + -10;
      FUN_0c108702(param_1,_FUN_0c10530c,iVar7);
      FUN_0c100c32(&puStack_250);
      param_4 = iVar6 + iVar7;
      iVar7 = -1;
    }
    alipay_rx_data(param_2,_FUN_0c105310,auStack_2bc);
    if (iStack_2a4 < 1) {
      FUN_0c108702(param_1,0x2c64b600,acStack_290);
    }
    else {
      FUN_0c108702(param_1,0x2c64b60a,acStack_290);
    }
    FUN_0c100c32(&puStack_250);
    iVar7 = FUN_0c1050ac(param_1,auStack_2bc);
    if (iVar7 == 0) {
      if (*pcStack_2b4 == '\0') {
        if (*pcStack_2b0 == 'm') {
          uVar3 = 0x2c64b62d;
        }
        else {
          uVar3 = 0x2c742470;
          if (*pcStack_2b0 != 'C') {
            uVar4 = 0x2c64b638;
            pcVar5 = acStack_290;
            uVar3 = uStack_2a0;
            goto LAB_0c1052dc;
          }
        }
        update_bar_color(param_1,uVar3);
      }
      else {
        uVar4 = 0x2c64b625;
        pcVar5 = pcStack_2b4;
        uVar3 = uStack_2b8;
LAB_0c1052dc:
        FUN_0c108702(param_1,uVar4,pcVar5,uVar3);
      }
    }
    else {
      uVar3 = FUN_0c0fff38(param_1,0xffffffff,0);
      FUN_0c108702(param_1,0x2c64b617,uVar3);
      FUN_0c0ffd9e(param_1,0xfffffffe,0xffffffff);
      FUN_0c0ffd16(param_1,0xfffffffe);
    }
    FUN_0c100c32(&puStack_250);
    param_4 = iVar6;
    iVar7 = iVar2;
    if (cStack_295 != '\0') {
      FUN_0c100b90(&puStack_250,0x2c64b649);
    }
  } while( true );
}


