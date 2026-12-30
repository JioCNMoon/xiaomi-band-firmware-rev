// FUN_0c282baa @ 0xc282baa  (thumb)

void FUN_0c282baa(undefined4 param_1,int param_2,undefined1 param_3)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  
  uRam200ce0d9 = param_3;
  FUN_0c06b0e8(6,0x2c6c0d42,0x2c6c0d2a,0x2c6c3a89);
  iVar4 = iRam200cbb00;
  iVar6 = iRam200cbb00;
  if (iRam200cbb00 != 0) {
    iVar6 = 1;
  }
  FUN_0c06b0e8(6,0x2c6c0d71,0x2c6c0d64,0x2c6c3a89,iVar6);
  if (iVar4 == 0) {
    FUN_0c06b0e8(6,0x2c6c0d8c,0x2c5dab86,0x2c6c3a89,0);
    iStack_28 = iVar4;
    iStack_24 = iVar4;
    uStack_2c = 6;
    FUN_0c3ddc68(&uStack_2c);
  }
  uVar3 = FUN_0c3c83e0(param_2);
  FUN_0c3c840e(uVar3,0x78,100);
  FUN_0c3c83fc(uVar3,0x2c699b6b);
  FUN_0c1bafe2(uVar3,2,0,0x28);
  iVar4 = FUN_0c1debbc(param_2);
  FUN_0c1baf58(iVar4,0x130,0x27d1);
  FUN_0c2eee14(iVar4,0x200c90a8,0xff,0);
  FUN_0c1c303a(iVar4,0xffffffff,0);
  FUN_0c1c308a(iVar4,2,0);
  watch_sport_swim_outdoor(iVar4,uVar3,0xe,0,0x10);
  uVar3 = FUN_0c0645e0(0x2c6c0dad);
  vibrate_custom_timer_cb(iVar4,uVar3);
  sVar1 = *(short *)(iVar4 + 0x1a);
  sVar2 = *(short *)(iVar4 + 0x16);
  uVar3 = lv_led(param_2);
  if ((short)((sVar1 + 1) - sVar2) < 0xdd) {
    FUN_0c1baf58(uVar3,0x144,0x50);
    FUN_0c3bdaba(uVar3,0xff222222);
    FUN_0c1c309a(uVar3,100,0);
    FUN_0c1f0074(uVar3,0x16,0x10);
    uVar5 = FUN_0c0645e0(0x2c6c0dc8);
    FUN_0c3bdb78(uVar3,uVar5);
    uVar5 = FUN_0c2f3b20(0x200ba28c);
    FUN_0c3bdb54(uVar3,uVar5);
    FUN_0c3bdb30(uVar3,0xffffffff);
    uVar5 = 5;
    uVar7 = 0xfffffffe;
    iVar4 = param_2;
  }
  else {
    FUN_0c1baf58(uVar3,0x144,0x50);
    FUN_0c3bdaba(uVar3,0xff222222);
    FUN_0c1c309a(uVar3,100,0);
    FUN_0c1f0074(uVar3,0x16,0x10);
    uVar5 = FUN_0c0645e0(0x2c6c0dc8);
    FUN_0c3bdb78(uVar3,uVar5);
    uVar5 = FUN_0c2f3b20(0x200ba28c);
    FUN_0c3bdb54(uVar3,uVar5);
    FUN_0c3bdb30(uVar3,0xffffffff);
    uVar5 = 0xe;
    uVar7 = 0x30;
  }
  watch_sport_swim_outdoor(uVar3,iVar4,uVar5,0,uVar7);
  close_sync_timer(uVar3,&UNK_0c301ed5,7,0);
  return;
}


