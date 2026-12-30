// FUN_0c22ad74 @ 0xc22ad74  (thumb)

void FUN_0c22ad74(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_40 [4];
  undefined *puStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;
  
  iVar2 = FUN_0c3db6d4();
  if (iVar2 == 0) {
    uVar3 = FUN_0c1deba0(param_1);
    FUN_0c1bafe2(uVar3,2,0,0xa0);
    ingore_call_or_msg(uVar3,0x2c69fe7b);
    uVar4 = FUN_0c1debbc(param_1);
    FUN_0c2eee14(uVar4,0x200c9c9c,0xff,0);
    FUN_0c1c303a(uVar4,0xff999999,0);
    FUN_0c1b913a(uVar4,0x130);
    get_connect_state(uVar4,0);
    FUN_0c1c308a(uVar4,2,0);
    uVar5 = FUN_0c0645e0(0x2c69fea8);
    vibrate_custom_timer_cb(uVar4,uVar5);
    watch_sport_swim_outdoor(uVar4,uVar3,0xe,0,0x10);
  }
  else if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6a0fac,0x2c75d22a);
  }
  else {
    func_0x0c4349c0(auStack_40,0,0x28);
    puStack_3c = &UNK_0c2a6f89;
    puStack_38 = &UNK_0c2ab809;
    puStack_34 = &UNK_0c2ab61d;
    puStack_2c = &UNK_0c2a6f47;
    puStack_28 = &UNK_0c2a6f47;
    puStack_24 = &UNK_0c2a6f47;
    iVar2 = FUN_0c3bdbdc(param_1);
    iRam200cb7bc = iVar2;
    FUN_0c3bdbf8(iVar2,auStack_40);
    *(byte *)(iVar2 + 0x93) = *(byte *)(iVar2 + 0x93) | 0x10;
    is_group_def(iVar2);
    FUN_0c1f0074(iRam200cb7bc,0);
    FUN_0c1c2eea(iRam200cb7bc,0x10,0);
    FUN_0c1c2efa(iRam200cb7bc,0x1c,0);
    FUN_0c434f50(iRam200cb7bc,9);
    FUN_0c1bea14(iRam200cb7bc,0xc);
    FUN_0c3be05a(iRam200cb7bc);
    close_sync_timer(iRam200cb7bc,&UNK_0c2a87c9,9,0);
    close_sync_timer(iRam200cb7bc,&UNK_0c2a87c9,10,0);
    FUN_0c3be05a(iRam200cb7bc);
    iVar2 = iRam200cb7bc;
    sVar1 = FUN_0c1bbd02(iRam200cb7bc);
    FUN_0c1c2ca0(iVar2,(int)(short)(sVar1 + 100),0);
    FUN_0c3be6bc(iRam200cb7bc,1);
  }
  FUN_0c226fbc(param_1,0x200cb790,1);
  return;
}


