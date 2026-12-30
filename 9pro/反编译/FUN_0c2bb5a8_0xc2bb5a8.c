// FUN_0c2bb5a8 @ 0xc2bb5a8  (thumb)

void FUN_0c2bb5a8(void)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar5;
  undefined4 uVar6;
  int unaff_r7;
  undefined4 *unaff_r8;
  
  uVar3 = healthStepProgress();
  *(undefined4 *)(unaff_r6 + 0x20) = uVar3;
  FUN_0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x20),2,0,0x43);
  func_0x0c4349c0(unaff_r7 + 0x20,0);
  *(undefined4 *)(unaff_r7 + 0x14) = 0x2c6d6d9c;
  *(undefined4 *)(unaff_r7 + 0x18) = 0x2c6ae8cd;
  *(undefined2 *)(unaff_r7 + 0x1e) = 0x19;
  *(undefined2 *)(unaff_r7 + 0x20) = 0x37;
  *(undefined4 *)(unaff_r7 + 0x24) = 0xffffffff;
  iVar4 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 0x1c) = 1;
  healthStepKiloMeter(*(undefined4 *)(iVar4 + 0x20),unaff_r7 + 0x14);
  FUN_0c472374(*(undefined4 *)(*unaff_r4 + 0x20));
  iVar5 = *unaff_r4;
  uVar3 = FUN_0c1debbc(*unaff_r8);
  iVar4 = *unaff_r4;
  *(undefined4 *)(iVar5 + 0x18) = uVar3;
  uVar6 = *(undefined4 *)(iVar4 + 0x18);
  uVar3 = FUN_0c2f3b20(0x200cd974);
  FUN_0c1c305a(uVar6,uVar3,0);
  FUN_0c1b913a(*(undefined4 *)(*unaff_r4 + 0x18),0x130);
  watch_sport_swim_outdoor
            (*(undefined4 *)(*unaff_r4 + 0x18),*(undefined4 *)(*unaff_r4 + 0x20),0xe,0);
  FUN_0c1c308a(*(undefined4 *)(*unaff_r4 + 0x18),2,0);
  uVar6 = *(undefined4 *)(*unaff_r4 + 0x18);
  uVar3 = FUN_0c0645e0(0x2c6d5860);
  vibrate_custom_timer_cb(uVar6,uVar3);
  iVar5 = *unaff_r4;
  uVar3 = FUN_0c3c8430(*unaff_r8);
  iVar4 = *unaff_r4;
  *(undefined4 *)(iVar5 + 0x1c) = uVar3;
  FUN_0c1baf58(*(undefined4 *)(iVar4 + 0x1c),0x94,10);
  FUN_0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x1c),2,0,0x167);
  FUN_0c1dbc78(*(undefined4 *)(*unaff_r4 + 0x1c),0,100);
  FUN_0c1dbc38(*(undefined4 *)(*unaff_r4 + 0x1c),0);
  FUN_0c1c2f3a(*(undefined4 *)(*unaff_r4 + 0x1c),0xffff2750,0);
  FUN_0c1c2f3a(*(undefined4 *)(*unaff_r4 + 0x1c),0xffff2750,0x20000);
  iVar5 = *unaff_r4;
  uVar3 = FUN_0c1debbc(*unaff_r8);
  iVar4 = *unaff_r4;
  *(undefined4 *)(iVar5 + 0x14) = uVar3;
  FUN_0c1c303a(*(undefined4 *)(iVar4 + 0x14),0xff999999,0);
  uVar6 = *(undefined4 *)(*unaff_r4 + 0x14);
  uVar3 = FUN_0c2f3b20(0x200ca520);
  FUN_0c1c305a(uVar6,uVar3,0);
  FUN_0c1b913a(*(undefined4 *)(*unaff_r4 + 0x14),0x130);
  watch_sport_swim_outdoor
            (*(undefined4 *)(*unaff_r4 + 0x14),*(undefined4 *)(*unaff_r4 + 0x1c),0xe,0);
  FUN_0c1c308a(*(undefined4 *)(*unaff_r4 + 0x14),2,0);
  uVar6 = *(undefined4 *)(*unaff_r4 + 0x14);
  uVar3 = FUN_0c0645e0(0x2c6d4111);
  vibrate_custom_timer_cb(uVar6,uVar3);
  FUN_0c1bc880(*(undefined4 *)(*unaff_r4 + 0x18));
  FUN_0c1bc880(*(undefined4 *)(*unaff_r4 + 0x14));
  iVar4 = *unaff_r4;
  sVar1 = (*(short *)(*(int *)(iVar4 + 0x18) + 0x1a) + 1) -
          *(short *)(*(int *)(iVar4 + 0x18) + 0x16);
  sVar2 = (*(short *)(*(int *)(iVar4 + 0x14) + 0x1a) + 1) -
          *(short *)(*(int *)(iVar4 + 0x14) + 0x16);
  if (sVar1 == 0x80) {
    if (sVar2 == 0x6f) {
      FUN_0c1bafe2(*(undefined4 *)(iVar4 + 0x20),2,0,8);
      watch_sport_swim_outdoor
                (*(undefined4 *)(*unaff_r4 + 0x18),*(undefined4 *)(*unaff_r4 + 0x20),0xe,0);
      uVar3 = 0x158;
      iVar4 = *unaff_r4;
    }
    else {
      FUN_0c1bafe2(*(undefined4 *)(iVar4 + 0x20),2,0,0x1a);
      watch_sport_swim_outdoor
                (*(undefined4 *)(*unaff_r4 + 0x18),*(undefined4 *)(*unaff_r4 + 0x20),0xe,0);
      uVar3 = 0x16a;
      iVar4 = *unaff_r4;
    }
  }
  else {
    if (sVar1 != 0x40) goto LAB_0c2bb80e;
    if (sVar2 == 0x6f) {
      FUN_0c1bafe2(*(undefined4 *)(iVar4 + 0x20),2,0,0x1c);
      watch_sport_swim_outdoor
                (*(undefined4 *)(*unaff_r4 + 0x18),*(undefined4 *)(*unaff_r4 + 0x20),0xe,0);
      uVar3 = 0x140;
      iVar4 = *unaff_r4;
    }
    else {
      if (sVar2 < 0x70) goto LAB_0c2bb80e;
      FUN_0c1bafe2(*(undefined4 *)(iVar4 + 0x20),2,0,0x15);
      watch_sport_swim_outdoor
                (*(undefined4 *)(*unaff_r4 + 0x18),*(undefined4 *)(*unaff_r4 + 0x20),0xe,0);
      uVar3 = 0x125;
      iVar4 = *unaff_r4;
    }
  }
  FUN_0c1baf42(*(undefined4 *)(iVar4 + 0x1c),0,uVar3);
LAB_0c2bb80e:
  FUN_0c46efdc(*(undefined1 *)(unaff_r5 + 9));
  watch_sport_swim_outdoor
            (*(undefined4 *)(*unaff_r4 + 0x14),*(undefined4 *)(*unaff_r4 + 0x1c),0xe,0);
  FUN_0c1d9218(unaff_r7 + 0x40);
  *(undefined4 *)(unaff_r7 + 0x6c) = 30000;
  *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(*unaff_r4 + 0x1c);
  *(undefined **)(unaff_r7 + 0x44) = &UNK_0c333dfd;
  *(undefined **)(unaff_r7 + 0x4c) = &UNK_0c33b4e5;
  FUN_0c1dbb58(unaff_r7 + 0x40);
  return;
}


