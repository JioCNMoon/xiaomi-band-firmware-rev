// FUN_0c2a4e7c @ 0xc2a4e7c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2a4e7c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  
  while( true ) {
    close_sync_timer(unaff_r6,&UNK_0c3284dd,param_3,param_4);
    param_4 = unaff_r4 + 1;
    FUN_0c1f67f8(unaff_r6,2);
    if (param_4 == 4) break;
    unaff_r6 = FUN_0c1f02b4(*(undefined4 *)(*unaff_r5 + 0x50));
    uVar1 = **(undefined4 **)(unaff_r7 + 4);
    *(undefined4 **)(unaff_r7 + 4) = *(undefined4 **)(unaff_r7 + 4) + 1;
    system_network_init(unaff_r6,*unaff_r11,uVar1,0x2c6ba5dc);
    if (param_4 == 0) {
      uVar1 = *unaff_r9;
    }
    else if (param_4 == 1) {
      uVar1 = unaff_r9[1];
    }
    else if (param_4 == 2) {
      uVar1 = unaff_r9[2];
    }
    else {
      uVar1 = unaff_r9[3];
    }
    check_support_language(*(undefined4 *)(unaff_r6 + 0x54),uVar1);
    param_3 = 7;
    unaff_r4 = param_4;
    unaff_r11 = unaff_r11 + 1;
  }
  if (cRam200cf144 != '\0') {
    uVar1 = FUN_0c1debbc(*unaff_r10);
    FUN_0c1baf58(uVar1,0x130,0x27d1);
    FUN_0c1c308a(uVar1,2,0);
    uVar2 = FUN_0c2f3b20(_FUN_0c2a4f54);
    FUN_0c1c305a(uVar1,uVar2,0);
    FUN_0c1c303a(uVar1,0xff999999,0);
    uVar2 = FUN_0c0645e0(0x2c6d0091);
    vibrate_custom_timer_cb(uVar1,uVar2);
    FUN_0c1c2efa(uVar1,0x20,0);
    watch_sport_swim_outdoor(uVar1,*(undefined4 *)(*unaff_r5 + 0x50),0xd,0xc);
  }
  FUN_0c42e208(1,1,1,uRam200cf140);
  return;
}


