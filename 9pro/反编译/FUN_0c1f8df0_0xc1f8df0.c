// FUN_0c1f8df0 @ 0xc1f8df0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1f8df0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined *puVar7;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  puVar6 = &uStack_b0;
  FUN_0c06b0e8(6,0x2c68e46b,0x2c68e09b,0x2c6914c5,param_1);
  if (iRam200c9928 != 0) {
    FUN_0c3ce8bc(iRam200c9928,10000);
  }
  if (iRam200c9928 != 0) {
    FUN_0c3ce970();
  }
  if (iRam200c9d5c != 0) {
    FUN_0c1d8698();
    iRam200c9d5c = 0;
  }
  if (iRam200c9cd0 != 0) {
    FUN_0c1c2cf2();
  }
  uStack_80 = uRam2c690aac;
  uStack_7c = uRam2c690ab0;
  uStack_78 = uRam2c690ab4;
  uStack_74 = uRam2c690ab8;
  uStack_70 = uRam2c690abc;
  uStack_6c = uRam2c690ac0;
  uStack_68 = uRam2c690ac4;
  uStack_64 = uRam2c690ac8;
  uStack_60 = uRam2c690acc;
  uStack_5c = uRam2c690ad0;
  uStack_58 = uRam2c690ad4;
  uStack_54 = uRam2c690ad8;
  uStack_50 = uRam2c690adc;
  uStack_4c = uRam2c690ae0;
  uStack_48 = uRam2c690ae4;
  uStack_44 = uRam2c690ae8;
  uStack_40 = uRam2c690aec;
  uStack_3c = uRam2c690af0;
  uStack_38 = uRam2c690af4;
  uStack_34 = uRam2c690af8;
  uStack_b0 = 0xffe34a14;
  uStack_ac = 0xfff9ac1b;
  uStack_a0 = 0xfff9ac1b;
  uStack_a8 = 0xff01af42;
  uStack_a4 = 0xffe34a14;
  uStack_98 = uRam2c690aa0;
  uStack_94 = uRam2c690aa4;
  uStack_90 = uRam2c690aa8;
  uStack_9c = 0xff0997e9;
  uVar1 = FUN_0c1f79a4(iRam200c9cd0);
  if (cRam200a03b4 == '\0') {
    FUN_0c433e06(uVar1,&uStack_58,&uStack_98,10);
    puVar6 = &uStack_a4;
  }
  else {
    FUN_0c433e06(uVar1,&uStack_80,&uStack_98,10);
  }
  nuttx_audio_start(uVar1,puVar6,3);
  FUN_0c1f1f64();
  uRam200c9ea4 = (uint)uRam200ba45a;
  FUN_0c1f1f64();
  uRam200c9ea8 = (uint)uRam200ba45c;
  if (cRam200a03b4 == '\0') {
    FUN_0c1f1f64();
    uRam200c9eac = (uint)uRam200ba464;
  }
  else {
    FUN_0c1f1f64();
    uRam200c9eac = (uint)bRam200ba466;
  }
  uStack_8c = uRam200c9b50;
  uStack_88 = uRam200c9b54;
  uStack_84 = uRam200c9b5c;
  if (cRam200a03b4 != '\0') {
    uStack_84 = uRam200c9b58;
  }
  FUN_0c433fae(uVar1,0x200c9ea4,3);
  FUN_0c433fc4(uVar1,&uStack_8c,3);
  FUN_0c1bafe2(uVar1,2,0,0x18);
  uVar2 = FUN_0c1debbc(iRam200c9cd0);
  FUN_0c1b913a(uVar2,0x130);
  FUN_0c1c2faa(uVar2,0);
  FUN_0c1c308a(uVar2,2,0);
  FUN_0c2eee14(uVar2,0x200c90a8,0xff,0);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0,0x18);
  uVar3 = FUN_0c3beedc(iRam200c9cd0);
  FUN_0c1baf58(uVar3,0x138,0x27d1);
  uVar4 = FUN_0c1debbc(uVar3);
  FUN_0c2eee14(uVar4,0x200c90c0,0xff,0);
  FUN_0c1b913a(uVar4,0x138);
  switch(param_1) {
  case 1:
    uVar5 = 0x2c68e300;
    break;
  case 2:
    uVar5 = 0x2c68e339;
    break;
  default:
    FUN_0c06b0e8(4,0x2c68e3d0,0x2c68e09b,0x2c691469,param_1);
    return;
  case 4:
    uVar5 = 0x2c68e36f;
    break;
  case 7:
  case 0xb:
    uVar5 = FUN_0c0645e0(0x2c68e3b7);
    vibrate_custom_timer_cb(uVar4,uVar5);
    if (iRam200a2a78 == 2) {
      uVar5 = 0x2c68e3aa;
      break;
    }
    if (iRam200a2a78 == 3) {
      uVar5 = 0x2c68e3c3;
      break;
    }
    if (iRam200a2a78 == 1) {
      uVar5 = 0x2c68e397;
      break;
    }
    goto code_r0x0c1f8fec;
  case 8:
    uVar5 = 0x2c68e3a4;
  }
  uVar5 = FUN_0c0645e0(uVar5);
  vibrate_custom_timer_cb(uVar4,uVar5);
code_r0x0c1f8fec:
  get_connect_state(uVar4,0);
  watch_sport_swim_outdoor(uVar3,uVar2,0xe,0,8);
  uVar4 = lv_led(iRam200c9cd0);
  FUN_0c1baf58(uVar4,0xf0,0x60);
  FUN_0c3bdaba(uVar4,0xff222222);
  FUN_0c1c309a(uVar4,0x32,0);
  FUN_0c2eee14(uVar4,0x200ba28c,0xff,0);
  watch_sport_swim_outdoor(uVar4,uVar3,0xe,0,0x18);
  uVar5 = FUN_0c0645e0(0x2c689911);
  FUN_0c3bdb78(uVar4,uVar5);
  puVar7 = _netprocfs_opendir;
  if (param_2 == 0) {
    param_3 = 0;
    puVar7 = &UNK_0c277829;
  }
  close_sync_timer(uVar4,puVar7,7,param_3);
  iRam200c9984 = param_1;
  if ((param_1 == 7) || (param_1 == 0xb)) {
    uVar5 = 0x2c68e494;
  }
  else if (param_1 << 0x1f < 0) {
    uVar5 = 0x2c68e2df;
  }
  else if (param_1 << 0x1e < 0) {
    uVar5 = 0x2c68e312;
  }
  else if (param_1 << 0x1d < 0) {
    uVar5 = 0x2c68e34e;
  }
  else {
    if (-1 < param_1 << 0x1c) goto code_r0x0c1f9086;
    uVar5 = 0x2c68e381;
  }
  uVar5 = FUN_0c0645e0(uVar5);
  vibrate_custom_timer_cb(uVar2,uVar5);
code_r0x0c1f9086:
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0,0x18);
  watch_sport_swim_outdoor(uVar3,uVar2,0xe,0,8);
  watch_sport_swim_outdoor(uVar4,uVar3,0xe,0,0x18);
  if ((iRam200c9984 == 7) || (iRam200c9984 == 0xb)) {
    FUN_0c1bba44(iRam200c9cd0,0x10);
    FUN_0c1bea14(iRam200c9cd0,0xc);
  }
  return;
}


