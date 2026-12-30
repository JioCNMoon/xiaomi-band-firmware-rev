// FUN_0c1f88fc @ 0xc1f88fc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1f88fc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *unaff_r4;
  undefined4 *puVar4;
  undefined4 *unaff_r7;
  byte unaff_r8;
  uint uVar5;
  undefined4 *unaff_r9;
  
  FUN_0c1bbaba(*unaff_r9,0x10);
  FUN_0c1c2f4a(*unaff_r9,0);
  FUN_0c1c2f3a(*unaff_r9,0xff000000,0);
  FUN_0c1c2faa(*unaff_r9,0);
  uRam200c9d58 = *unaff_r9;
  uVar5 = (uint)unaff_r8;
  FUN_0c06b0e8(6,0x2c68e46b,0x2c68e09b,0x2c69130c);
  if (*unaff_r4 != 0) {
    FUN_0c3ce8bc(*unaff_r4,10000);
  }
  if (*unaff_r4 != 0) {
    FUN_0c3ce970();
  }
  uVar1 = uRam2c690a5c;
  uVar2 = uRam2c690a58;
  uVar3 = uRam2c690a54;
  unaff_r7[0xc] = uRam2c690a50;
  unaff_r7[0xd] = uVar3;
  unaff_r7[0xe] = uVar2;
  unaff_r7[0xf] = uVar1;
  uVar1 = uRam2c690a6c;
  uVar2 = uRam2c690a68;
  uVar3 = uRam2c690a64;
  unaff_r7[0x10] = uRam2c690a60;
  unaff_r7[0x11] = uVar3;
  unaff_r7[0x12] = uVar2;
  unaff_r7[0x13] = uVar1;
  uVar3 = uRam2c690a74;
  unaff_r7[0x14] = uRam2c690a70;
  unaff_r7[0x15] = uVar3;
  uVar1 = uRam2c690a84;
  uVar2 = uRam2c690a80;
  uVar3 = uRam2c690a7c;
  unaff_r7[0x16] = uRam2c690a78;
  unaff_r7[0x17] = uVar3;
  unaff_r7[0x18] = uVar2;
  unaff_r7[0x19] = uVar1;
  uVar1 = uRam2c690a94;
  uVar2 = uRam2c690a90;
  uVar3 = uRam2c690a8c;
  unaff_r7[0x1a] = uRam2c690a88;
  unaff_r7[0x1b] = uVar3;
  unaff_r7[0x1c] = uVar2;
  unaff_r7[0x1d] = uVar1;
  uVar3 = uRam2c690a9c;
  unaff_r7[0x1e] = uRam2c690a98;
  unaff_r7[0x1f] = uVar3;
  *unaff_r7 = 0xffe34a14;
  unaff_r7[1] = 0xfff9ac1b;
  unaff_r7[4] = 0xfff9ac1b;
  uVar3 = _FUN_0c1f8b9c;
  puVar4 = unaff_r7 + 6;
  unaff_r7[2] = 0xff01af42;
  unaff_r7[3] = 0xffe34a14;
  uVar1 = uRam2c690aa8;
  uVar2 = uRam2c690aa4;
  *puVar4 = uRam2c690aa0;
  unaff_r7[7] = uVar2;
  unaff_r7[8] = uVar1;
  uVar2 = *unaff_r9;
  unaff_r7[5] = uVar3;
  uVar3 = FUN_0c1f79a4(uVar2);
  arc_img_src(uVar3,0x130005,&UNK_0c2792cd,0);
  close_sync_timer(uVar3,&UNK_0c27778d,7,0);
  if (cRam200a03b4 == '\0') {
    FUN_0c433e06(uVar3,unaff_r7 + 0x16,puVar4,10);
  }
  else {
    FUN_0c433e06(uVar3,unaff_r7 + 0xc,puVar4,10);
  }
  nuttx_audio_start(uVar3);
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
  unaff_r7[9] = uRam200c9b50;
  unaff_r7[10] = uRam200c9b54;
  uVar2 = uRam200c9b5c;
  if (cRam200a03b4 != '\0') {
    uVar2 = uRam200c9b58;
  }
  unaff_r7[0xb] = uVar2;
  FUN_0c433fae(uVar3,0x200c9ea4,3);
  FUN_0c433fc4(uVar3,unaff_r7 + 9,3);
  FUN_0c1bafe2(uVar3,2,0,0x5e);
  uVar2 = FUN_0c1debbc(*unaff_r9);
  FUN_0c1b913a(uVar2,0x138);
  FUN_0c1baf42(uVar2,0xc,0x116);
  FUN_0c1c308a(uVar2,2,0);
  FUN_0c2eee14(uVar2,0x200c90b0,0xff,0);
  watch_sport_swim_outdoor(uVar2,uVar3,0xe,0);
  uRam200c9980 = uVar5;
  uRam200c9984 = uVar5;
  if ((uVar5 == 7) || (uVar5 == 0xb)) {
    uVar3 = 0x2c68e494;
  }
  else if ((unaff_r8 & 1) == 0) {
    if ((unaff_r8 & 2) == 0) {
      if ((unaff_r8 & 4) == 0) {
        if ((unaff_r8 & 8) == 0) goto LAB_0c1f8abc;
        uVar3 = 0x2c68e381;
      }
      else {
        uVar3 = 0x2c68e34e;
      }
    }
    else {
      uVar3 = 0x2c68e312;
    }
  }
  else {
    uVar3 = 0x2c68e2df;
  }
  uVar3 = FUN_0c0645e0(uVar3);
  vibrate_custom_timer_cb(uVar2,uVar3);
LAB_0c1f8abc:
  uVar3 = FUN_0c1debbc(*unaff_r9);
  FUN_0c1b913a(uVar3,0x130);
  FUN_0c1c308a(uVar3,2,0);
  FUN_0c2eee14(uVar3,0x200c90a8,0x99,0);
  watch_sport_swim_outdoor(uVar3,uVar2,0xe,0);
  uVar2 = FUN_0c0645e0(0x2c68de95);
  vibrate_custom_timer_cb(uVar3,uVar2);
  iRam200c9d5c = FUN_0c1da288(&UNK_0c2777c5,0x514,*unaff_r9);
  *(undefined4 *)(iRam200c9d5c + 0x10) = 1;
  return;
}


