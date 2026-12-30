// FUN_0c1f88ac @ 0xc1f88ac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1f88ac(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *unaff_r4;
  byte unaff_r8;
  uint uVar5;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  
  puVar4 = &stack0x00000008;
  FUN_0c06b0e8(param_1,0x2c68e445,0x2c68e09b);
  if (*unaff_r4 == 0) {
    iVar1 = FUN_0c3cce60(0x20000006,0x2c68e09b);
    *unaff_r4 = iVar1;
  }
  func_0x0c4349c0(0x200c9cd0,0,0x54);
  FUN_0c1f7b98(1);
  uRam200c9cd0 = FUN_0c1bf09c();
  FUN_0c1baf58(uRam200c9cd0,0x150,0x1e0);
  FUN_0c1bafe2(uRam200c9cd0,0,0);
  FUN_0c1bbaba(uRam200c9cd0,0x10);
  FUN_0c1c2f4a(uRam200c9cd0,0);
  FUN_0c1c2f3a(uRam200c9cd0,0xff000000,0);
  FUN_0c1c2faa(uRam200c9cd0,0);
  uVar5 = (uint)unaff_r8;
  uRam200c9d58 = uRam200c9cd0;
  FUN_0c06b0e8(6,0x2c68e46b,0x2c68e09b,0x2c69130c);
  if (*unaff_r4 != 0) {
    FUN_0c3ce8bc(*unaff_r4,10000);
  }
  if (*unaff_r4 != 0) {
    FUN_0c3ce970();
  }
  in_stack_00000038 = uRam2c690a50;
  in_stack_0000003c = uRam2c690a54;
  in_stack_00000040 = uRam2c690a58;
  in_stack_00000044 = uRam2c690a5c;
  in_stack_00000048 = uRam2c690a60;
  in_stack_0000004c = uRam2c690a64;
  in_stack_00000050 = uRam2c690a68;
  in_stack_00000054 = uRam2c690a6c;
  in_stack_00000058 = uRam2c690a70;
  in_stack_0000005c = uRam2c690a74;
  in_stack_00000060 = uRam2c690a78;
  in_stack_00000064 = uRam2c690a7c;
  in_stack_00000068 = uRam2c690a80;
  in_stack_0000006c = uRam2c690a84;
  in_stack_00000070 = uRam2c690a88;
  in_stack_00000074 = uRam2c690a8c;
  in_stack_00000078 = uRam2c690a90;
  in_stack_0000007c = uRam2c690a94;
  in_stack_00000080 = uRam2c690a98;
  in_stack_00000084 = uRam2c690a9c;
  in_stack_00000008 = 0xffe34a14;
  in_stack_0000000c = 0xfff9ac1b;
  in_stack_00000018 = 0xfff9ac1b;
  in_stack_00000010 = 0xff01af42;
  in_stack_00000014 = 0xffe34a14;
  in_stack_00000020 = uRam2c690aa0;
  in_stack_00000024 = uRam2c690aa4;
  in_stack_00000028 = uRam2c690aa8;
  in_stack_0000001c = _FUN_0c1f8b9c;
  uVar2 = FUN_0c1f79a4(uRam200c9cd0);
  arc_img_src(uVar2,0x130005,&UNK_0c2792cd,0);
  close_sync_timer(uVar2,&UNK_0c27778d,7,0);
  if (cRam200a03b4 == '\0') {
    FUN_0c433e06(uVar2,&stack0x00000060,&stack0x00000020,10);
    puVar4 = &stack0x00000014;
  }
  else {
    FUN_0c433e06(uVar2,&stack0x00000038,&stack0x00000020,10);
  }
  nuttx_audio_start(uVar2,puVar4,3);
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
  in_stack_0000002c = uRam200c9b50;
  in_stack_00000030 = uRam200c9b54;
  in_stack_00000034 = uRam200c9b5c;
  if (cRam200a03b4 != '\0') {
    in_stack_00000034 = uRam200c9b58;
  }
  FUN_0c433fae(uVar2,0x200c9ea4,3);
  FUN_0c433fc4(uVar2,&stack0x0000002c,3);
  FUN_0c1bafe2(uVar2,2,0,0x5e);
  uVar3 = FUN_0c1debbc(uRam200c9cd0);
  FUN_0c1b913a(uVar3,0x138);
  FUN_0c1baf42(uVar3,0xc,0x116);
  FUN_0c1c308a(uVar3,2,0);
  FUN_0c2eee14(uVar3,0x200c90b0,0xff,0);
  watch_sport_swim_outdoor(uVar3,uVar2,0xe,0);
  uRam200c9980 = uVar5;
  uRam200c9984 = uVar5;
  if ((uVar5 == 7) || (uVar5 == 0xb)) {
    uVar2 = 0x2c68e494;
  }
  else if ((unaff_r8 & 1) == 0) {
    if ((unaff_r8 & 2) == 0) {
      if ((unaff_r8 & 4) == 0) {
        if ((unaff_r8 & 8) == 0) goto LAB_0c1f8abc;
        uVar2 = 0x2c68e381;
      }
      else {
        uVar2 = 0x2c68e34e;
      }
    }
    else {
      uVar2 = 0x2c68e312;
    }
  }
  else {
    uVar2 = 0x2c68e2df;
  }
  uVar2 = FUN_0c0645e0(uVar2);
  vibrate_custom_timer_cb(uVar3,uVar2);
LAB_0c1f8abc:
  uVar2 = FUN_0c1debbc(uRam200c9cd0);
  FUN_0c1b913a(uVar2,0x130);
  FUN_0c1c308a(uVar2,2,0);
  FUN_0c2eee14(uVar2,0x200c90a8,0x99,0);
  watch_sport_swim_outdoor(uVar2,uVar3,0xe,0);
  uVar3 = FUN_0c0645e0(0x2c68de95);
  vibrate_custom_timer_cb(uVar2,uVar3);
  iRam200c9d5c = FUN_0c1da288(&UNK_0c2777c5,0x514,uRam200c9cd0);
  *(undefined4 *)(iRam200c9d5c + 0x10) = 1;
  return;
}


