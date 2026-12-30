// FUN_0c250644 @ 0xc250644  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c250644(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_r4;
  ushort uVar5;
  undefined4 *unaff_r5;
  uint uVar6;
  int unaff_r7;
  ushort uVar7;
  
  *unaff_r5 = param_1;
  FUN_0c2eee14(param_1,0x200ca520);
  FUN_0c1baf58(*unaff_r5,0x130,0x27d1);
  if (cRam200ccfec == '\0') {
    if (*_FUN_0c250854 == '\x01') {
      uVar1 = 0x2c6adf85;
    }
    else {
      uVar1 = 0x2c6adfb3;
    }
    FUN_0c24f318(uVar1);
  }
  FUN_0c1c308a(*unaff_r5,2,0);
  get_connect_state(*unaff_r5,3);
  watch_sport_swim_outdoor(*unaff_r5,*unaff_r4,2,0);
  uVar1 = FUN_0c1c13a8();
  FUN_0c42f2d8(*unaff_r4,uVar1);
  uRam200ccc5c = lv_led(*unaff_r4);
  FUN_0c1baf58(uRam200ccc5c,0x40);
  uVar1 = FUN_0c1c13a8();
  FUN_0c3bdaba(uRam200ccc5c,uVar1);
  watch_sport_swim_outdoor(uRam200ccc5c,*unaff_r4,1,0xf6);
  FUN_0c3bda96(uRam200ccc5c,0x2c6ae183);
  uVar5 = 0;
  uVar6 = 1;
  uVar7 = 0;
  close_sync_timer(uRam200ccc5c,&UNK_0c2cf5a1,7,0);
  FUN_0c24f538();
  FUN_0c24f33c();
  uVar1 = *unaff_r4;
  *(undefined4 *)(unaff_r7 + 4) = 0x2c6aff78;
  while( true ) {
    uVar2 = FUN_0c1d8e0c(uVar1);
    FUN_0c1ba638();
    *(int *)(unaff_r7 + 8) = (int)(short)(uVar7 * 0x66 + 0x4b);
    *(uint *)(unaff_r7 + 0xc) = uVar6 & 0xff;
    if (uVar6 == 10) {
      close_sync_timer(uVar2,&UNK_0c2d3e8d,1,0);
      close_sync_timer(uVar2,&UNK_0c2d3e8d,8,0);
      iVar4 = 0x74;
    }
    else {
      close_sync_timer(uVar2,&UNK_0c2d3e8d,1,0);
      close_sync_timer(uVar2,&UNK_0c2d3e8d,8,uVar6);
      iVar4 = (int)(short)(uVar5 * 0x6e + 6);
    }
    watch_sport_swim_outdoor(uVar2,uVar1,1,iVar4);
    FUN_0c1baf58(uVar2,0x68,0x60);
    if (cRam200ccf14 == '\0') {
      cRam200ccf14 = '\x01';
      FUN_0c1d920c(0x200cd314);
      FUN_0c1d9f22(0x200cd314,0x18);
      FUN_0c1d9e5e(0x200cd314,0xff);
      FUN_0c1d9e50(0x200cd314,0xff262626);
    }
    FUN_0c1c2d28(uVar2,0x200cd314,0);
    uVar2 = FUN_0c1debbc(uVar2);
    FUN_0c1c305a(uVar2,uRam200cd214,0);
    uVar3 = **(undefined4 **)(unaff_r7 + 4);
    *(undefined4 **)(unaff_r7 + 4) = *(undefined4 **)(unaff_r7 + 4) + 1;
    vibrate_custom_timer_cb(uVar2,uVar3);
    FUN_0c1efff6(uVar2);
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
  return;
}


