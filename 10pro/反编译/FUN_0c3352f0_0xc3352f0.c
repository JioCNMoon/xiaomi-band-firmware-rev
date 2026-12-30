// FUN_0c3352f0 @ 0xc3352f0  (thumb)

undefined4 FUN_0c3352f0(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uStack_34;
  undefined1 auStack_29 [5];
  
  FUN_0c130d20(1,0x2cb63980,0x2cb7af00);
  FUN_0c130d20(1,0x2cb63998,0x2cb7af00);
  AlgoSC(1);
  recv_dispatch(1);
  FUN_0c135d0c(1500000);
  Algoactigraphy(0x2cb639b8);
  FUN_0c14a18c(0x20106880,&UNK_0c3f4ac1,600000,0,&UNK_0c3f4ac1,0);
  auStack_29[0] = 0x47;
  iVar2 = FUN_0c334af8(0);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb639c4,0x2cb7af00);
LAB_0c33547e:
    FUN_0c130d20(3,0x2cb63b30,0x2cb7af00);
    iVar2 = -1;
  }
  else {
    Algoactigraphy(0x2cb63870,1);
    iVar2 = FUN_0c3264a0(0x2cb6366c,1);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cb639ec,0x2cb7af00);
      Algoactigraphy(0x2cb63870,0);
      goto LAB_0c33547e;
    }
    iVar3 = AlgoActigraphy(iVar2,0,2);
    FUN_0c130d20(3,0x2cb63900,0x2cb7af00,0x2cb6366c,iVar3);
    if (iVar3 < 0) {
LAB_0c335470:
      AlgoSnap(iVar2);
      Algoactigraphy(0x2cb63870,0);
      goto LAB_0c33547e;
    }
    iVar4 = report_screen_on_count_power_event(0x200);
    if (iVar4 == 0) {
      FUN_0c130d20(3,0x2cb63a18,0x2cb7af00);
      goto LAB_0c335470;
    }
    iVar5 = report_screen_on_count_power_event(0xfc0);
    if (iVar5 == 0) {
      FUN_0c130d20(3,0x2cb63a48,0x2cb7af00);
      AlgoSnap(iVar2);
      aod_alarm_cb(iVar4);
      Algoactigraphy(0x2cb63870,0);
      goto LAB_0c33547e;
    }
    uVar1 = FUN_0c334e9c(0x4b0,iVar4,auStack_29,1);
    uStack_34 = uRam20106878;
    if (uRam20106878 != 0) {
LAB_0c33544a:
      AlgoSnap(iVar2);
      aod_alarm_cb(iVar4);
      aod_alarm_cb(iVar5);
      Algoactigraphy(0x2cb63870,0);
      goto LAB_0c33547e;
    }
    event_track(iVar4,uVar1);
    FUN_0c135d0c(10000);
    FUN_0c130d20(1,0x2cb63a6c,0x2cb7af00);
    func_0x0c4c8980(iVar5,0,0xfc0);
    while( true ) {
      iVar6 = FUN_0c334df4(iVar2,iVar3,iVar5,0x900,(uStack_34 & 0xff) * 0xfc0);
      if (iVar6 == 0) break;
      FUN_0c130d20(1,0x2cb63a8c,0x2cb7af00,uStack_34 & 0xff);
      iVar6 = iVar5;
      do {
        if (uRam20106878 != 0) goto LAB_0c33544a;
        uVar1 = FUN_0c334e9c(0x4b1,iVar4,iVar6,0x48);
        event_track(iVar4,uVar1);
        iVar6 = iVar6 + 0x48;
        FUN_0c135d0c(10000);
      } while (iVar5 + 0x900 != iVar6);
      func_0x0c4c8980(iVar5,0,0xfc0);
      uStack_34 = uStack_34 + 1;
    }
    uVar1 = FUN_0c334e9c(0x4b2,iVar4,auStack_29,1);
    if (uRam20106878 != 0) goto LAB_0c33544a;
    event_track(iVar4,uVar1);
    FUN_0c135d0c(10000);
    FUN_0c130d20(1,0x2cb63aac,0x2cb7af00);
    auStack_29[0] = 0x52;
    uVar1 = FUN_0c334e9c(0x4b0,iVar4,auStack_29,1);
    if (uRam20106878 != 0) goto LAB_0c33544a;
    event_track(iVar4,uVar1);
    FUN_0c135d0c(10000);
    func_0x0c4c8980(iVar5,0,0xfc0);
    FUN_0c130d20(1,0x2cb63ac8,0x2cb7af00);
    uVar8 = 0;
    while( true ) {
      iVar6 = FUN_0c334df4(iVar2,iVar3,iVar5,0x6c0,(uVar8 & 0xff) * 0xfc0 + 0x900);
      if (iVar6 == 0) break;
      FUN_0c130d20(1,0x2cb63aec,0x2cb7af00,uVar8 & 0xff);
      iVar6 = iVar5;
      do {
        if (uRam20106878 != 0) goto LAB_0c33544a;
        uVar1 = FUN_0c334e9c(0x4b1,iVar4,iVar6,0x48);
        event_track(iVar4,uVar1);
        iVar6 = iVar6 + 0x48;
        FUN_0c135d0c(10000);
      } while (iVar6 != iVar5 + 0x6c0);
      func_0x0c4c8980(iVar5,0,0xfc0);
      uVar8 = uVar8 + 1;
    }
    uVar1 = FUN_0c334e9c(0x4b2,iVar4,auStack_29,1);
    if (uRam20106878 != 0) goto LAB_0c33544a;
    event_track(iVar4,uVar1);
    FUN_0c135d0c(10000);
    FUN_0c130d20(1,0x2cb63b10,0x2cb7af00);
    AlgoSnap(iVar2);
    aod_alarm_cb(iVar4);
    aod_alarm_cb(iVar5);
    Algoactigraphy(0x2cb63870,0);
    iVar2 = 0;
  }
  iVar3 = FUN_0c334ff8(1);
  if (iVar3 == 0) {
    iVar3 = FUN_0c334ff8(2);
    if (iVar3 != 0) {
LAB_0c335538:
      FUN_0c130d20(3,0x2cb63b6c,0x2cb7af00);
      goto LAB_0c335542;
    }
    J03n(0x20106880);
    FUN_0c135d0c(1000000);
    Algoactigraphy(0x2cb63b88,0);
    FUN_0c135d0c(100000);
    Algoactigraphy(0x2cb63b88,1);
    FUN_0c135d0c(100000);
    Algoactigraphy(0x2cb63b88,2);
    FUN_0c135d0c(100000);
    Algoactigraphy(0x2cb63b88,3);
    FUN_0c135d0c(3000000);
    if (iVar2 == 0) {
      FUN_0c130d20(1,0x2cb63b94,0x2cb7af00);
      uVar7 = FUN_0c324028();
      FUN_0c326f3c(uVar7,0);
      goto LAB_0c3354fe;
    }
  }
  else {
    FUN_0c130d20(3,0x2cb63b4c,0x2cb7af00);
    iVar2 = FUN_0c334ff8(2);
    if (iVar2 != 0) goto LAB_0c335538;
LAB_0c335542:
    J03n(0x20106880);
    FUN_0c135d0c(1000000);
    Algoactigraphy(0x2cb63b88,0);
    FUN_0c135d0c(100000);
    Algoactigraphy(0x2cb63b88,1);
    FUN_0c135d0c(100000);
    Algoactigraphy(0x2cb63b88,2);
    FUN_0c135d0c(100000);
    Algoactigraphy(0x2cb63b88,3);
    FUN_0c135d0c(3000000);
  }
  uVar7 = FUN_0c324028();
  FUN_0c326f3c(uVar7,1);
LAB_0c3354fe:
  AlgoSportCounter(1);
  recv_dispatch(0);
  FUN_0c130d20(1,0x2cb63bb4,0x2cb7af00);
  uRam200cb368 = 0xffffffff;
  return 0;
}


