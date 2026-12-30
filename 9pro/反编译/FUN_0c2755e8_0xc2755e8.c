// FUN_0c2755e8 @ 0xc2755e8  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2755e8(undefined4 param_1,undefined4 param_2)

{
  float *pfVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined *puVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined1 uStack_ad;
  float afStack_ac [2];
  undefined1 auStack_a4 [60];
  undefined4 uStack_68;
  undefined1 auStack_64 [64];
  
  uStack_68 = 0;
  func_0x0c4349c0(auStack_64,0,0x3c);
  afStack_ac[1] = 0.0;
  func_0x0c4349c0(auStack_a4,0,0x3c);
  uVar3 = FUN_0c1f08c0(param_2);
  iVar10 = iRam200cdb54;
  if (iRam200cdb54 == 0) {
    iVar10 = 1;
  }
  uVar9 = uRam200cdb50 & 0xffffff;
  iVar4 = FUN_0c27aa14(iVar10);
  if (iVar4 == 0) {
    uVar5 = FUN_0c0645e0(0x2c6baedd);
    FUN_0c0669b4(&uStack_68,uVar5);
    uVar5 = 0x3d;
  }
  else {
    uVar5 = FUN_0c0645e0(0x2c6baef0);
    FUN_0c0669b4(&uStack_68,uVar5);
    uVar5 = 5;
  }
  afStack_ac[0] = (float)uVar9;
  uStack_ad = 0;
  uVar5 = TempEnv(uVar5,afStack_ac,&uStack_ad);
  uVar2 = uStack_ad;
  pfVar1 = afStack_ac + 1;
  if (0.0 < afStack_ac[0]) {
    if ((int)((uint)(afStack_ac[0] < 1000.0) << 0x1f) < 0) {
      uVar11 = FUN_0c486028(afStack_ac[0]);
      FUN_0c068350(pfVar1,0x40,0x2c6b0074,uVar2,uVar11);
    }
    else if ((int)((uint)(afStack_ac[0] < 99999.0) << 0x1f) < 0) {
      FUN_0c068350(pfVar1,0x40,0x2c7af0ac,(int)afStack_ac[0]);
    }
    else {
      FUN_0c068350(pfVar1,0x40,0x2c6baf06);
    }
  }
  else {
    FUN_0c0669b4(pfVar1,0x2c65575d);
  }
  FUN_0c06b0e8(6,_FUN_0c275944,0x2c6ba217,0x2c6bcbf5,&uStack_68,pfVar1,uVar5);
  iVar4 = interconnect_state_clear(uVar3);
  if (iVar4 == 0) {
    uVar6 = FUN_0c1deba0(uVar3);
    ingore_call_or_msg(uVar6,0x2c6ba2d5);
    FUN_0c1bafe2(uVar6,9,0,0);
    uVar6 = FUN_0c1debbc(uVar3);
    FUN_0c1b913a(uVar6,0xe0);
    FUN_0c2eee14(uVar6,0x200ca518,0xff,0);
    FUN_0c1c303a(uVar6,0xff999999,0);
    get_connect_state(uVar6,1);
    iVar4 = FUN_0c1ba7f6(uVar6,0);
    FUN_0c1b916c(uVar6,(int)*(short *)(iVar4 + 8));
    vibrate_custom_timer_cb(uVar6,&uStack_68);
    FUN_0c1bafe2(uVar6,1,0x14,0x10);
    uVar6 = FUN_0c1debbc(uVar3);
    FUN_0c1b913a(uVar6,0x27d1);
    FUN_0c2eee14(uVar6,0x200c90a8,0xff,0);
    FUN_0c1c303a(uVar6,0xffffffff,0);
    iVar4 = FUN_0c1ba7f6(uVar6,0);
    FUN_0c1b916c(uVar6,(int)*(short *)(iVar4 + 8));
    vibrate_custom_timer_cb(uVar6,pfVar1);
    FUN_0c1bafe2(uVar6,1,0x14,0x2c);
    uVar7 = FUN_0c1debbc(uVar3);
    FUN_0c1b913a(uVar7,0x27d1);
    FUN_0c2eee14(uVar7,0x200ba28c,0xff,0);
    FUN_0c1c303a(uVar7,0xffffffff,0);
    iVar4 = FUN_0c1ba7f6(uVar7,0);
    FUN_0c1b916c(uVar7,(int)*(short *)(iVar4 + 8));
    vibrate_custom_timer_cb(uVar7,uVar5);
    watch_sport_swim_outdoor(uVar7,uVar6,0x14,5,6);
    uVar5 = FUN_0c1deba0(uVar3);
    ingore_call_or_msg(uVar5,0x2c6baf32);
    FUN_0c1bafe2(uVar5,1,0x14,0x79);
    FUN_0c1bba44(uVar5,2);
    FUN_0c1bba44(uVar5,0x4000);
    close_sync_timer(uVar5,&UNK_0c2f3c4d,4,iVar10);
    uVar5 = FUN_0c1deba0(uVar3);
    ingore_call_or_msg(uVar5,0x2c6baf5b);
    FUN_0c1bafe2(uVar5,1,0xe9,0x78);
    FUN_0c1bba44(uVar5,2);
    FUN_0c1bba44(uVar5,0x4000);
    puVar8 = &UNK_0c2f3d3d;
  }
  else {
    uVar6 = FUN_0c1c073c(uVar3,1);
    vibrate_custom_timer_cb(uVar6,&uStack_68);
    FUN_0c1bafe2(uVar6,1,0x14,0x10);
    uVar6 = FUN_0c1c073c(uVar3,2);
    vibrate_custom_timer_cb(uVar6,pfVar1);
    FUN_0c1bafe2(uVar6,1,0x14,0x2c);
    uVar7 = FUN_0c1c073c(uVar3,3);
    vibrate_custom_timer_cb(uVar7,uVar5);
    watch_sport_swim_outdoor(uVar7,uVar6,0x14,5,6);
    uVar5 = FUN_0c1c073c(uVar3,0xffffffff);
    FUN_0c1c11e4(uVar5,&UNK_0c2f3d3d);
    close_sync_timer(uVar5,&UNK_0c2f3d3d,4,iVar10);
    uVar5 = FUN_0c1c073c(uVar3,0xfffffffe);
    FUN_0c1c11e4(uVar5,&UNK_0c2f3c4d);
    puVar8 = &UNK_0c2f3c4d;
  }
  close_sync_timer(uVar5,puVar8,4,iVar10);
  FUN_0c1f0008(uVar3);
  return;
}


