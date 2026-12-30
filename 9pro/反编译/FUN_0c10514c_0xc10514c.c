// FUN_0c10514c @ 0xc10514c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c10514c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_2a4 [4];
  undefined4 uStack_2a0;
  char *pcStack_29c;
  char *pcStack_298;
  int iStack_28c;
  undefined4 uStack_288;
  char cStack_27d;
  char acStack_278 [64];
  undefined1 *puStack_238;
  uint uStack_234;
  uint uStack_230;
  undefined4 uStack_22c;
  undefined1 auStack_228 [516];
  
  iVar1 = 1;
  iVar7 = 1;
  while (iVar2 = iVar1, iVar1 = FUN_0c0f7e52(param_2,iVar2,&puStack_238), iVar1 != 0) {
    iVar1 = iVar2 << 1;
    iVar7 = iVar2;
  }
  while (iVar1 = iVar2, iVar7 < iVar1) {
    iVar2 = iVar7 + iVar1 >> 1;
    iVar6 = FUN_0c0f7e52(param_2,iVar2,&puStack_238);
    if (iVar6 != 0) {
      iVar7 = iVar2 + 1;
      iVar2 = iVar1;
    }
  }
  puStack_238 = auStack_228;
  if ((iVar1 + -1) - param_4 < 0x16) {
    iVar7 = -1;
  }
  else {
    iVar7 = 10;
  }
  uStack_234 = 0x200;
  uStack_230 = 0;
  uStack_22c = param_1;
  if (param_3 != 0) {
    FUN_0c100b90(&puStack_238,param_3);
    if (uStack_234 <= uStack_230) {
      FUN_0c100b5c(&puStack_238,1);
    }
    puStack_238[uStack_230] = 10;
    uStack_230 = uStack_230 + 1;
  }
  FUN_0c100b90(&puStack_238,_calendars_page_show_sync_refresh);
  do {
    while( true ) {
      iVar6 = param_4 + 1;
      iVar2 = FUN_0c0f7e52(param_2,param_4,auStack_2a4);
      if (iVar2 == 0) {
        FUN_0c0ffd6e(&puStack_238);
        return;
      }
      iVar2 = iVar7 + -1;
      if (iVar7 != 0) break;
      iVar7 = ((iVar1 + -1) - iVar6) + -10;
      FUN_0c108702(param_1,_FUN_0c10530c,iVar7);
      FUN_0c100c32(&puStack_238);
      param_4 = iVar6 + iVar7;
      iVar7 = -1;
    }
    alipay_rx_data(param_2,_FUN_0c105310,auStack_2a4);
    if (iStack_28c < 1) {
      FUN_0c108702(param_1,0x2c64b600,acStack_278);
    }
    else {
      FUN_0c108702(param_1,0x2c64b60a,acStack_278);
    }
    FUN_0c100c32(&puStack_238);
    iVar7 = FUN_0c1050ac(param_1,auStack_2a4);
    if (iVar7 == 0) {
      if (*pcStack_29c == '\0') {
        if (*pcStack_298 == 'm') {
          uVar3 = 0x2c64b62d;
        }
        else {
          uVar3 = 0x2c742470;
          if (*pcStack_298 != 'C') {
            uVar4 = 0x2c64b638;
            pcVar5 = acStack_278;
            uVar3 = uStack_288;
            goto LAB_0c1052dc;
          }
        }
        update_bar_color(param_1,uVar3);
      }
      else {
        uVar4 = 0x2c64b625;
        pcVar5 = pcStack_29c;
        uVar3 = uStack_2a0;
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
    FUN_0c100c32(&puStack_238);
    param_4 = iVar6;
    iVar7 = iVar2;
    if (cStack_27d != '\0') {
      FUN_0c100b90(&puStack_238,0x2c64b649);
    }
  } while( true );
}


