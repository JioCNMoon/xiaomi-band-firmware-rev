// FUN_0c1f8d68 @ 0xc1f8d68  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1f8fbe) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1f8d68(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r9;
  int unaff_r11;
  
  FUN_0c433e06(0xc,unaff_r7 + 0x30);
  nuttx_audio_start();
  FUN_0c1f1f64();
  uRam200c9ea4 = (uint)uRam200ba45a;
  FUN_0c1f1f64();
  uRam200c9ea8 = (uint)uRam200ba45c;
  if (*(char *)(unaff_r6 + 0x140) == '\0') {
    FUN_0c1f1f64();
    uRam200c9eac = (uint)uRam200ba464;
  }
  else {
    FUN_0c1f1f64();
    uRam200c9eac = (uint)bRam200ba466;
  }
  *(undefined4 *)(unaff_r7 + 0x24) = uRam200c9b50;
  *(undefined4 *)(unaff_r7 + 0x28) = uRam200c9b54;
  uVar1 = uRam200c9b5c;
  if (*(char *)(unaff_r6 + 0x140) != '\0') {
    uVar1 = uRam200c9b58;
  }
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar1;
  FUN_0c433fae();
  FUN_0c433fc4();
  FUN_0c1bafe2();
  uVar1 = FUN_0c1debbc(*unaff_r9);
  FUN_0c1b913a(uVar1,0x130);
  FUN_0c1c2faa(uVar1,0);
  FUN_0c1c308a(uVar1,2,0);
  FUN_0c2eee14(uVar1,0x200c90a8,0xff,0);
  watch_sport_swim_outdoor(uVar1);
  uVar2 = FUN_0c3beedc(*unaff_r9);
  FUN_0c1baf58(uVar2,0x138,0x27d1);
  uVar3 = FUN_0c1debbc(uVar2);
  FUN_0c2eee14(uVar3,0x200c90c0,0xff,0);
  FUN_0c1b913a(uVar3,0x138);
  switch(unaff_r5) {
  case 1:
    uVar4 = 0x2c68e300;
    break;
  case 2:
    uVar4 = 0x2c68e339;
    break;
  default:
    FUN_0c06b0e8(4,0x2c68e3d0,0x2c68e09b,0x2c691469);
    return;
  case 4:
    uVar4 = 0x2c68e36f;
    break;
  case 7:
  case 0xb:
    uVar4 = FUN_0c0645e0(0x2c68e3b7);
    vibrate_custom_timer_cb(uVar3,uVar4);
    if (iRam200a2a78 == 2) {
      uVar4 = 0x2c68e3aa;
      break;
    }
    if (iRam200a2a78 == 3) {
      uVar4 = 0x2c68e3c3;
      break;
    }
    if (iRam200a2a78 == 1) {
      uVar4 = 0x2c68e397;
      break;
    }
    goto code_r0x0c1f8fec;
  case 8:
    uVar4 = 0x2c68e3a4;
  }
  uVar4 = FUN_0c0645e0(uVar4);
  vibrate_custom_timer_cb(uVar3,uVar4);
code_r0x0c1f8fec:
  get_connect_state(uVar3,0);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0);
  uVar3 = lv_led(*unaff_r9);
  FUN_0c1baf58(uVar3,0xf0,0x60);
  FUN_0c3bdaba(uVar3,0xff222222);
  FUN_0c1c309a(uVar3,0x32,0);
  FUN_0c2eee14(uVar3,0x200ba28c,0xff,0);
  watch_sport_swim_outdoor(uVar3,uVar2,0xe,0);
  uVar4 = FUN_0c0645e0(0x2c689911);
  FUN_0c3bdb78(uVar3,uVar4);
  puVar5 = _netprocfs_opendir;
  if (unaff_r11 == 0) {
    puVar5 = &UNK_0c277829;
  }
  close_sync_timer(uVar3,puVar5,7);
  iRam200c9984 = unaff_r5;
  if ((unaff_r5 == 7) || (unaff_r5 == 0xb)) {
    uVar4 = 0x2c68e494;
  }
  else if (unaff_r5 << 0x1f < 0) {
    uVar4 = 0x2c68e2df;
  }
  else if (unaff_r5 << 0x1e < 0) {
    uVar4 = 0x2c68e312;
  }
  else if (unaff_r5 << 0x1d < 0) {
    uVar4 = 0x2c68e34e;
  }
  else {
    if (-1 < unaff_r5 << 0x1c) goto code_r0x0c1f9086;
    uVar4 = 0x2c68e381;
  }
  uVar4 = FUN_0c0645e0(uVar4);
  vibrate_custom_timer_cb(uVar1,uVar4);
code_r0x0c1f9086:
  watch_sport_swim_outdoor(uVar1);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0);
  watch_sport_swim_outdoor(uVar3,uVar2,0xe,0);
  if ((iRam200c9984 == 7) || (iRam200c9984 == 0xb)) {
    FUN_0c1bba44(*unaff_r9,0x10);
    FUN_0c1bea14(*unaff_r9,0xc);
  }
  return;
}


