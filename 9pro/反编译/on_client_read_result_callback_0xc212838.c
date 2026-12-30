// on_client_read_result_callback @ 0xc212838  (thumb)

void on_client_read_result_callback(undefined4 param_1,int param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  undefined *puStack_2c;
  
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c698273,0x2c6923b3,0x2c69948a);
    uVar7 = CONCAT44(uRam200a303c,uRam200a3038);
    uVar1 = CONCAT44(uRam200cac58._4_4_,(undefined4)uRam200cac58);
  }
  else {
    iRam200cac1c = FUN_0c3cbc10(0x2c698497);
    if (iRam200cac1c == 0) {
      FUN_0c06b0e8(3,0x2c68a9a5,0x2c698497,0x2c69948a);
    }
    FUN_0c3c8980(&UNK_0c2927d9);
    if (iRam200cac1c != 0) {
      FUN_0c06b0e8(6,0x2c697c8e,0x2c698497,0x2c6993a9,0x2c6997bd);
      FUN_0c3cc9fc(iRam200cac1c,1);
      if (-1 < iRam200b5ca4) {
        FUN_0c3cbc80(iRam200cac1c,iRam200b5ca4 + 60000);
      }
    }
    FUN_0c1f0074(param_2,0);
    uVar2 = FUN_0c1bf09c(param_2);
    FUN_0c1ba638();
    FUN_0c1baf58(uVar2,0x150,0x174);
    FUN_0c1bbaba(uVar2,0x10);
    FUN_0c1bafe2(uVar2,2,0,8);
    uVar2 = FUN_0c1bf09c(uVar2);
    FUN_0c1ba638();
    FUN_0c1baf58(uVar2,0x27d1);
    FUN_0c1bbaba(uVar2,0x10);
    uVar3 = FUN_0c3c83e0(uVar2);
    FUN_0c3c83fc(uVar3,0x2c6984a2);
    FUN_0c1bafe2(uVar3,2,0);
    uVar4 = FUN_0c1debbc(uVar2);
    FUN_0c1b913a(uVar4,0x130);
    FUN_0c2eee14(uVar4,0x200c90a8,0xff,0);
    uVar5 = FUN_0c0645e0(0x2c6984c0);
    vibrate_custom_timer_cb(uVar4,uVar5);
    watch_sport_swim_outdoor(uVar4,uVar3,0xe,0,10);
    FUN_0c1c308a(uVar4,2,0);
    FUN_0c435086(uVar4,0xff);
    uRam200cac58 = num_connects(0);
    uVar3 = FUN_0c1debbc(uVar2);
    FUN_0c2eee14(uVar3,0x200c90b8,0x99,0);
    FUN_0c1b913a(uVar3,0x130);
    uVar5 = FUN_0c0645e0(0x2c6984ca);
    vibrate_custom_timer_cb(uVar3,uVar5);
    watch_sport_swim_outdoor(uVar3,uVar4,0xe,0,10);
    FUN_0c1c308a(uVar3,2,0);
    uRam200cabec = FUN_0c1debbc(uVar2);
    FUN_0c2eee14(uRam200cabec,0x200cabac,0x99,0);
    FUN_0c1b913a(uRam200cabec,0x130);
    check_support_language(uRam200cabec,0x2c6bc2c8,0);
    watch_sport_swim_outdoor(uRam200cabec,uVar3,0xe,0,2);
    FUN_0c1c308a(uRam200cabec,2,0);
    FUN_0c1efff6(uVar2);
    if (iRam200cac64 == 0) {
      iRam200cac64 = FUN_0c1da288(&UNK_0c28f2d9,1000);
    }
    uVar2 = FUN_0c20ec64(param_2,0x2c689de2,0xff277af7);
    FUN_0c1bafe2(uVar2,5,0,0xfffffffc);
    close_sync_timer(uVar2,&UNK_0c28f3e1,7,0);
    func_0x0c4349c0(auStack_30,0,0x10);
    uStack_38 = 0x3c;
    uStack_34 = 0;
    puStack_2c = &UNK_0c28f3c5;
    uVar7 = timeHour12H(&uStack_38);
    uVar6 = (uint)((ulonglong)uVar7 >> 0x20);
    if (uVar6 == 0 && (5 < (uint)uVar7) <= uVar6) {
      FUN_0c06b0e8(3,0x2c6981f7,0x2c6984d5,0x2c699102,uVar7);
    }
    FUN_0c06b0e8(6,0x2c69822c,0x2c6984d5,0x2c699102,uVar7);
    uVar1 = uRam200cac58;
  }
  uRam200cac58._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200cac58._0_4_ = (undefined4)uVar1;
  uRam200a303c = (undefined4)((ulonglong)uVar7 >> 0x20);
  uRam200a3038 = (undefined4)uVar7;
  return;
}


