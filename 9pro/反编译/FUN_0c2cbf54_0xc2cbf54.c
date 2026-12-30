// FUN_0c2cbf54 @ 0xc2cbf54  (thumb)

void FUN_0c2cbf54(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r4;
  int unaff_r7;
  int unaff_r8;
  int iVar5;
  int unaff_r10;
  int unaff_r11;
  undefined4 uVar6;
  
  while( true ) {
    *(int *)(unaff_r7 + 0x20) = param_4;
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(param_1 + 0xc);
    iVar4 = *(int *)(param_1 + 8);
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r11 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x34) = unaff_r4;
    FUN_0c0712b4(unaff_r7 + 0x30);
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r8 + 8);
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r8 + 4);
    FUN_0c06b0e8(6,0x2c6db959,0x2c6e44b8,0x2c6dc8e5);
    iVar1 = iRam200d00b0;
    uVar3 = FUN_0c1bf09c();
    iVar2 = iRam200d00b0;
    iVar5 = unaff_r10 + 10;
    *(undefined4 *)(iVar1 + iVar5 * 4) = uVar3;
    FUN_0c1baf58(*(undefined4 *)(iVar2 + iVar5 * 4),0x130,0x27d1);
    uVar6 = *(undefined4 *)(iRam200d00b0 + iVar5 * 4);
    uVar3 = FUN_0c1c13a8();
    FUN_0c1c2f3a(uVar6,uVar3,unaff_r4);
    render_categories_list_item(*(undefined4 *)(iRam200d00b0 + iVar5 * 4),unaff_r4);
    FUN_0c1c2f3a(*(undefined4 *)(iRam200d00b0 + iVar5 * 4),0xff000000,unaff_r4);
    uVar6 = *(undefined4 *)(iRam200d00b0 + iVar5 * 4);
    uVar3 = FUN_0c1c13a8();
    FUN_0c1c2f9a(uVar6,uVar3,unaff_r4);
    FUN_0c1c2faa(*(undefined4 *)(iRam200d00b0 + iVar5 * 4),unaff_r4,unaff_r4);
    FUN_0c1f0074(*(undefined4 *)(iRam200d00b0 + iVar5 * 4),unaff_r4,unaff_r4);
    FUN_0c1bbaba(*(undefined4 *)(iRam200d00b0 + iVar5 * 4),0x10);
    uVar3 = FUN_0c1f0224(*(undefined4 *)(iRam200d00b0 + iVar5 * 4));
    FUN_0c1b913a(uVar3,0x130);
    uVar6 = FUN_0c2f3b20(0x200c9088);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar6;
    uVar6 = async_cb();
    FUN_0c1f1e9c(uVar3,*(undefined4 *)(unaff_r7 + 0x14),uVar6,0x2c7af0ac);
    uVar6 = FUN_0c2f3b20(0x200ca520);
    FUN_0c0645fa(0x2c6d79dc,0x2c6d79d2,unaff_r4);
    FUN_0c1f1e9c(uVar3,uVar6,0xff999999,0x2c6db979);
    watch_sport_swim_outdoor(uVar3,*(undefined4 *)(iRam200d00b0 + iVar5 * 4),1,unaff_r4);
    uVar3 = FUN_0c1debbc(*(undefined4 *)(iRam200d00b0 + iVar5 * 4));
    FUN_0c1b913a(uVar3,0x130);
    uVar6 = FUN_0c2f3b20(0x200ca8d0);
    FUN_0c1c305a(uVar3,uVar6,unaff_r4);
    FUN_0c1c308a(uVar3,1,unaff_r4);
    get_connect_state(uVar3,unaff_r4);
    FUN_0c1c303a(uVar3,0xffff2750,unaff_r4);
    FUN_0c2ea340(unaff_r7 + 0x38,9);
    if (*(char *)(unaff_r7 + 0x38) == '\x01') {
      if (iVar4 < 0xc) {
        if (*(int *)(unaff_r7 + 0x2c) < 0xc) {
          uVar6 = FUN_0c0645e0(0x2c6d474a);
          *(undefined4 *)(unaff_r7 + 0x20) = uVar6;
          FUN_0c0645e0(0x2c6d474a);
        }
        else {
          uVar6 = FUN_0c0645e0(0x2c6d474a);
          *(undefined4 *)(unaff_r7 + 0x20) = uVar6;
          uVar6 = FUN_0c0645e0(0x2c6d4760);
          FUN_0c2c48cc(*(undefined4 *)(unaff_r7 + 0x2c),uVar6);
        }
      }
      else {
        uVar6 = FUN_0c2c48cc(iVar4);
        *(undefined4 *)(unaff_r7 + 0x18) = uVar6;
        if (*(int *)(unaff_r7 + 0x2c) < 0xc) {
          uVar6 = FUN_0c0645e0(0x2c6d4760);
          *(undefined4 *)(unaff_r7 + 0x20) = uVar6;
          FUN_0c0645e0(0x2c6d474a);
        }
        else {
          uVar6 = FUN_0c0645e0(0x2c6d4760);
          *(undefined4 *)(unaff_r7 + 0x20) = uVar6;
          uVar6 = FUN_0c0645e0(0x2c6d4760);
          FUN_0c2c48cc(*(undefined4 *)(unaff_r7 + 0x2c),uVar6);
        }
        iVar4 = *(int *)(unaff_r7 + 0x18);
      }
      check_support_language(uVar3,0x2c6db982,*(undefined4 *)(unaff_r7 + 0x20),iVar4);
    }
    else {
      check_support_language(uVar3,0x2c6956f1,iVar4,*(undefined4 *)(unaff_r7 + 0x28));
    }
    watch_sport_swim_outdoor(uVar3,*(undefined4 *)(iRam200d00b0 + iVar5 * 4),1,0);
    if (unaff_r10 == 0) {
      FUN_0c1bafe2(*(undefined4 *)(iRam200d00b0 + 0x28),2,0,0x14);
    }
    else {
      watch_sport_swim_outdoor
                (*(undefined4 *)(iRam200d00b0 + iVar5 * 4),
                 *(undefined4 *)(iRam200d00b0 + (unaff_r10 + 9) * 4),0xe,0);
    }
    iVar1 = iRam200d00b0;
    unaff_r10 = unaff_r10 + 1;
    if ((iRam200cff0c <= unaff_r10) || (unaff_r10 == 3)) break;
    unaff_r4 = 0;
    unaff_r11 = unaff_r10 * 0x15c + iRam200cff10;
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r11 + 0x14);
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
    param_1 = FUN_0c0712b4(unaff_r7 + 0x30);
    param_4 = *(int *)(param_1 + 0x10) + 1;
    unaff_r8 = param_1;
  }
  uVar3 = FUN_0c1debbc();
  iVar2 = iRam200d00b0;
  *(undefined4 *)(iVar1 + 0x34) = uVar3;
  uVar6 = *(undefined4 *)(iVar2 + 0x34);
  uVar3 = FUN_0c2f3b20(0x200ca520);
  FUN_0c1c305a(uVar6,uVar3,0);
  FUN_0c1c303a(*(undefined4 *)(iRam200d00b0 + 0x34),0xff999999,0);
  FUN_0c1c308a(*(undefined4 *)(iRam200d00b0 + 0x34),1,0);
  FUN_0c1b913a(*(undefined4 *)(iRam200d00b0 + 0x34),0x130);
  uVar6 = *(undefined4 *)(iRam200d00b0 + 0x34);
  uVar3 = FUN_0c0645e0(0x2c6da257);
  vibrate_custom_timer_cb(uVar6,uVar3);
  watch_sport_swim_outdoor
            (*(undefined4 *)(iRam200d00b0 + 0x34),
             *(undefined4 *)(iRam200d00b0 + (iRam200cff0c + 9) * 4),0xe,0);
  iVar1 = iRam200d00b0;
  uVar3 = FUN_0c1deba0();
  iVar2 = iRam200d00b0;
  *(undefined4 *)(iVar1 + 0x3c) = uVar3;
  FUN_0c1bba44(*(undefined4 *)(iVar2 + 0x3c),2);
  ingore_call_or_msg(*(undefined4 *)(iRam200d00b0 + 0x3c),0x2c6ad2b3);
  close_sync_timer(*(undefined4 *)(iRam200d00b0 + 0x3c),&UNK_0c3448ed,7,
                   *(undefined4 *)(unaff_r7 + 0x1c));
  watch_sport_swim_outdoor
            (*(undefined4 *)(iRam200d00b0 + 0x3c),*(undefined4 *)(iRam200d00b0 + 0x34),0xe,0);
  return;
}


