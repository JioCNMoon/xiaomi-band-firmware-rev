// block_proxy @ 0xc1f889c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void block_proxy(undefined4 param_1,undefined4 param_2,byte param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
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
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar3 = &uStack_a0;
  FUN_0c06b0e8(6,0x2c68e445,0x2c68e09b,0x2c6913e9);
  if (iRam200c9928 == 0) {
    iRam200c9928 = FUN_0c3cce60(0x20000006,0x2c68e09b);
  }
  func_0x0c4349c0(0x200c9cd0,0,0x54);
  FUN_0c1f7b98(1);
  uRam200c9cd0 = FUN_0c1bf09c(param_2);
  FUN_0c1baf58(uRam200c9cd0,0x150,0x1e0);
  FUN_0c1bafe2(uRam200c9cd0,0,0);
  FUN_0c1bbaba(uRam200c9cd0,0x10);
  FUN_0c1c2f4a(uRam200c9cd0,0);
  FUN_0c1c2f3a(uRam200c9cd0,0xff000000,0);
  FUN_0c1c2faa(uRam200c9cd0,0);
  uVar4 = (uint)param_3;
  uRam200c9d58 = uRam200c9cd0;
  FUN_0c06b0e8(6,0x2c68e46b,0x2c68e09b,0x2c69130c,uVar4);
  if (iRam200c9928 != 0) {
    FUN_0c3ce8bc(iRam200c9928,10000);
  }
  if (iRam200c9928 != 0) {
    FUN_0c3ce970();
  }
  uStack_70 = uRam2c690a50;
  uStack_6c = uRam2c690a54;
  uStack_68 = uRam2c690a58;
  uStack_64 = uRam2c690a5c;
  uStack_60 = uRam2c690a60;
  uStack_5c = uRam2c690a64;
  uStack_58 = uRam2c690a68;
  uStack_54 = uRam2c690a6c;
  uStack_50 = uRam2c690a70;
  uStack_4c = uRam2c690a74;
  uStack_48 = uRam2c690a78;
  uStack_44 = uRam2c690a7c;
  uStack_40 = uRam2c690a80;
  uStack_3c = uRam2c690a84;
  uStack_38 = uRam2c690a88;
  uStack_34 = uRam2c690a8c;
  uStack_30 = uRam2c690a90;
  uStack_2c = uRam2c690a94;
  uStack_28 = uRam2c690a98;
  uStack_24 = uRam2c690a9c;
  uStack_a0 = 0xffe34a14;
  uStack_9c = 0xfff9ac1b;
  uStack_90 = 0xfff9ac1b;
  uStack_98 = 0xff01af42;
  uStack_94 = 0xffe34a14;
  uStack_88 = uRam2c690aa0;
  uStack_84 = uRam2c690aa4;
  uStack_80 = uRam2c690aa8;
  uStack_8c = _FUN_0c1f8b9c;
  uVar1 = FUN_0c1f79a4(uRam200c9cd0);
  arc_img_src(uVar1,0x130005,&UNK_0c2792cd,0);
  close_sync_timer(uVar1,&UNK_0c27778d,7,0);
  if (cRam200a03b4 == '\0') {
    FUN_0c433e06(uVar1,&uStack_48,&uStack_88,10);
    puVar3 = &uStack_94;
  }
  else {
    FUN_0c433e06(uVar1,&uStack_70,&uStack_88,10);
  }
  nuttx_audio_start(uVar1,puVar3,3);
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
  uStack_7c = uRam200c9b50;
  uStack_78 = uRam200c9b54;
  uStack_74 = uRam200c9b5c;
  if (cRam200a03b4 != '\0') {
    uStack_74 = uRam200c9b58;
  }
  FUN_0c433fae(uVar1,0x200c9ea4,3);
  FUN_0c433fc4(uVar1,&uStack_7c,3);
  FUN_0c1bafe2(uVar1,2,0,0x5e);
  uVar2 = FUN_0c1debbc(uRam200c9cd0);
  FUN_0c1b913a(uVar2,0x138);
  FUN_0c1baf42(uVar2,0xc,0x116);
  FUN_0c1c308a(uVar2,2,0);
  FUN_0c2eee14(uVar2,0x200c90b0,0xff,0);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0,8);
  uRam200c9980 = uVar4;
  uRam200c9984 = uVar4;
  if ((uVar4 == 7) || (uVar4 == 0xb)) {
    uVar1 = 0x2c68e494;
  }
  else if ((param_3 & 1) == 0) {
    if ((param_3 & 2) == 0) {
      if ((param_3 & 4) == 0) {
        if ((param_3 & 8) == 0) goto LAB_0c1f8abc;
        uVar1 = 0x2c68e381;
      }
      else {
        uVar1 = 0x2c68e34e;
      }
    }
    else {
      uVar1 = 0x2c68e312;
    }
  }
  else {
    uVar1 = 0x2c68e2df;
  }
  uVar1 = FUN_0c0645e0(uVar1);
  vibrate_custom_timer_cb(uVar2,uVar1);
LAB_0c1f8abc:
  uVar1 = FUN_0c1debbc(uRam200c9cd0);
  FUN_0c1b913a(uVar1,0x130);
  FUN_0c1c308a(uVar1,2,0);
  FUN_0c2eee14(uVar1,0x200c90a8,0x99,0);
  watch_sport_swim_outdoor(uVar1,uVar2,0xe,0,8);
  uVar2 = FUN_0c0645e0(0x2c68de95);
  vibrate_custom_timer_cb(uVar1,uVar2);
  iRam200c9d5c = FUN_0c1da288(&UNK_0c2777c5,0x514,uRam200c9cd0);
  *(undefined4 *)(iRam200c9d5c + 0x10) = 1;
  return;
}


