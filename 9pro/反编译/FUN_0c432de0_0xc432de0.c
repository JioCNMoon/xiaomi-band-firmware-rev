// FUN_0c432de0 @ 0xc432de0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c432de0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_r4;
  ushort uVar5;
  int unaff_r7;
  uint uVar6;
  ushort uVar7;
  
  FUN_0c1c2f4a();
  uRam200ce720 = 0;
  uRam200ce638 = 0;
  if (iRam200ce730 != 0) {
    FUN_0c1bba44(iRam200ce730,1);
  }
  if (*_FUN_0c433074 != 0) {
    FUN_0c1bba44(*_FUN_0c433074,1);
  }
  FUN_0c1bbaba(*unaff_r4,1);
  uRam200ce620 = FUN_0c1deba0(*unaff_r4);
  watch_sport_swim_outdoor(uRam200ce620,*unaff_r4,1,0x34);
  uRam200ce624 = FUN_0c1deba0(*unaff_r4);
  watch_sport_swim_outdoor(uRam200ce624,*unaff_r4,1,0x5c);
  uRam200ce628 = FUN_0c1deba0(*unaff_r4);
  watch_sport_swim_outdoor(uRam200ce628,*unaff_r4,1,0x84);
  uRam200ce62c = FUN_0c1deba0(*unaff_r4);
  watch_sport_swim_outdoor(uRam200ce62c,*unaff_r4,1,0xac);
  uRam200ce630 = FUN_0c1deba0(*unaff_r4);
  watch_sport_swim_outdoor(uRam200ce630,*unaff_r4,1,0xd4);
  uRam200ce634 = FUN_0c1deba0(*unaff_r4);
  watch_sport_swim_outdoor(uRam200ce634,*unaff_r4,1,0xfc);
  uRam200ce6a0 = FUN_0c1debbc(*unaff_r4);
  FUN_0c1c308a(uRam200ce6a0,2,0);
  FUN_0c2eee14(uRam200ce6a0,0x200ca520,0xff,0);
  FUN_0c1baf58(uRam200ce6a0,0x130,0x27d1);
  uVar2 = uRam200ce6a0;
  uRam200ce6a4 = _pmu_led_pwm_set;
  uVar1 = FUN_0c0645e0();
  vibrate_custom_timer_cb(uVar2,uVar1);
  get_connect_state(uRam200ce6a0,3);
  watch_sport_swim_outdoor(uRam200ce6a0,*unaff_r4,2,0);
  FUN_0c1baf58(*unaff_r4,0x150,0x1e0);
  uVar2 = FUN_0c1c13a8();
  FUN_0c42f2d8(*unaff_r4,uVar2);
  uRam200ce148 = lv_led(*unaff_r4);
  FUN_0c1baf58(uRam200ce148,0x40);
  uVar2 = FUN_0c1c13a8();
  uVar5 = 0;
  FUN_0c3bdaba(uRam200ce148,uVar2);
  uVar6 = 1;
  uVar7 = 0;
  watch_sport_swim_outdoor(uRam200ce148,*unaff_r4,1,0xf6);
  FUN_0c3bda96(uRam200ce148,0x2c6ae183);
  close_sync_timer(uRam200ce148,0xc302575,7,0);
  FUN_0c28250c();
  FUN_0c282624();
  uVar2 = *unaff_r4;
  *(undefined4 *)(unaff_r7 + 4) = 0x2c6aff78;
  while( true ) {
    uVar1 = FUN_0c1d8e0c(uVar2);
    FUN_0c1ba638();
    *(int *)(unaff_r7 + 8) = (int)(short)(uVar7 * 0x66 + 0x4b);
    *(uint *)(unaff_r7 + 0xc) = uVar6 & 0xff;
    if (uVar6 == 10) {
      close_sync_timer(uVar1,&UNK_0c3092ed,1,0);
      close_sync_timer(uVar1,&UNK_0c3092ed,8,0);
      iVar4 = 0x74;
    }
    else {
      close_sync_timer(uVar1,&UNK_0c3092ed,1,0);
      close_sync_timer(uVar1,&UNK_0c3092ed,8,uVar6);
      iVar4 = (int)(short)(uVar5 * 0x6e + 6);
    }
    watch_sport_swim_outdoor(uVar1,uVar2,1,iVar4);
    FUN_0c1baf58(uVar1,0x68,0x60);
    FUN_0c282684(uVar1);
    uVar1 = FUN_0c1debbc(uVar1);
    FUN_0c1c305a(uVar1,uRam200ce75c,0);
    uVar3 = **(undefined4 **)(unaff_r7 + 4);
    *(undefined4 **)(unaff_r7 + 4) = *(undefined4 **)(unaff_r7 + 4) + 1;
    vibrate_custom_timer_cb(uVar1,uVar3);
    FUN_0c1efff6(uVar1);
    if (uVar6 == 10) break;
    uVar6 = uVar6 + 1;
    if (*(uint *)(unaff_r7 + 0xc) % 3 == 0) {
      uVar7 = uVar7 + 1 & 0xff;
      uVar5 = 0;
    }
    else {
      uVar5 = uVar5 + 1 & 0xff;
    }
  }
  FUN_0c1bc880(*unaff_r4);
  return;
}


