// FUN_0c2bb4f0 @ 0xc2bb4f0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2bb4f0(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  byte abStack_b4 [8];
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined2 uStack_a4;
  undefined2 uStack_a2;
  undefined2 auStack_a0 [2];
  undefined4 uStack_9c;
  undefined4 uStack_80;
  undefined *puStack_7c;
  undefined4 uStack_78;
  undefined *puStack_74;
  undefined4 uStack_54;
  
  if (iRam200cf69c == 0) {
    return;
  }
  iRam200cf618 = iRam200cf618 + -1;
  if (0 < iRam200cf618) {
    check_support_language(*(undefined4 *)(iRam200cf69c + 0xc),0x2c7af0ac);
    puStack_7c = (undefined *)0x0;
    uStack_78 = 0;
    uStack_80 = 0x14;
    FUN_0c3ddc68(&uStack_80);
    return;
  }
  if (iRam200cf790 != 0) {
    FUN_0c1d8698();
    iRam200cf790 = 0;
  }
  FUN_0c2ea340(abStack_b4,7);
  uVar6 = (uint)abStack_b4[0];
  uVar8 = uVar6;
  FUN_0c06b0e8(6,0x2c6d41cb,_FUN_0c2bb790,0x2c6d7765,uVar6);
  if (uVar6 != 1) {
    uRam200cf6b9 = 2;
    FUN_0c2bac44();
    return;
  }
  FUN_0c1c2cf2(uRam200cf6dc);
  *(undefined4 *)(iRam200cf69c + 8) = 0;
  FUN_0c06b0e8(6,0x2c6d41e0,_FUN_0c2bb790,0x2c6d76f2,uVar8);
  FUN_0c22fcb0(1);
  if (iRam200cf7c0 == 0) {
    iRam200cf7c0 = FUN_0c3ea00a(0x2c63c578,0,&UNK_0c33b471,0);
    func_0x0c4349c0(&uStack_80,0,0x60);
    uStack_80 = CONCAT31(uStack_80._1_3_,2);
    uStack_78 = CONCAT31(uStack_78._1_3_,2);
    FUN_0c2f40fc(&uStack_80);
    FUN_0c06b0e8(6,0x2c6d6d79,_FUN_0c2bb790,0x2c6d719b);
  }
  iVar3 = iRam200cf69c;
  uVar5 = healthStepProgress(uRam200cf6dc);
  *(undefined4 *)(iVar3 + 0x20) = uVar5;
  FUN_0c1bafe2(*(undefined4 *)(iRam200cf69c + 0x20),2,0,0x43);
  func_0x0c4349c0(auStack_a0,0);
  uStack_ac = 0x2c6d6d9c;
  uStack_a8 = 0x2c6ae8cd;
  uStack_a2 = 0x19;
  auStack_a0[0] = 0x37;
  uStack_9c = 0xffffffff;
  uStack_a4 = 1;
  healthStepKiloMeter(*(undefined4 *)(iRam200cf69c + 0x20),&uStack_ac);
  FUN_0c472374(*(undefined4 *)(iRam200cf69c + 0x20));
  iVar3 = iRam200cf69c;
  uVar5 = FUN_0c1debbc(uRam200cf6dc);
  iVar4 = iRam200cf69c;
  *(undefined4 *)(iVar3 + 0x18) = uVar5;
  uVar7 = *(undefined4 *)(iVar4 + 0x18);
  uVar5 = FUN_0c2f3b20(0x200cd974);
  FUN_0c1c305a(uVar7,uVar5,0);
  FUN_0c1b913a(*(undefined4 *)(iRam200cf69c + 0x18),0x130);
  watch_sport_swim_outdoor
            (*(undefined4 *)(iRam200cf69c + 0x18),*(undefined4 *)(iRam200cf69c + 0x20),0xe,0,0x14);
  FUN_0c1c308a(*(undefined4 *)(iRam200cf69c + 0x18),2,0);
  uVar7 = *(undefined4 *)(iRam200cf69c + 0x18);
  uVar5 = FUN_0c0645e0(0x2c6d5860);
  vibrate_custom_timer_cb(uVar7,uVar5);
  iVar3 = iRam200cf69c;
  uVar5 = FUN_0c3c8430(uRam200cf6dc);
  iVar4 = iRam200cf69c;
  *(undefined4 *)(iVar3 + 0x1c) = uVar5;
  FUN_0c1baf58(*(undefined4 *)(iVar4 + 0x1c),0x94,10);
  FUN_0c1bafe2(*(undefined4 *)(iRam200cf69c + 0x1c),2,0,0x167);
  FUN_0c1dbc78(*(undefined4 *)(iRam200cf69c + 0x1c),0,100);
  FUN_0c1dbc38(*(undefined4 *)(iRam200cf69c + 0x1c),0);
  FUN_0c1c2f3a(*(undefined4 *)(iRam200cf69c + 0x1c),0xffff2750,0);
  FUN_0c1c2f3a(*(undefined4 *)(iRam200cf69c + 0x1c),0xffff2750,0x20000);
  iVar3 = iRam200cf69c;
  uVar5 = FUN_0c1debbc(uRam200cf6dc);
  iVar4 = iRam200cf69c;
  *(undefined4 *)(iVar3 + 0x14) = uVar5;
  FUN_0c1c303a(*(undefined4 *)(iVar4 + 0x14),0xff999999,0);
  uVar7 = *(undefined4 *)(iRam200cf69c + 0x14);
  uVar5 = FUN_0c2f3b20(0x200ca520);
  FUN_0c1c305a(uVar7,uVar5,0);
  FUN_0c1b913a(*(undefined4 *)(iRam200cf69c + 0x14),0x130);
  watch_sport_swim_outdoor
            (*(undefined4 *)(iRam200cf69c + 0x14),*(undefined4 *)(iRam200cf69c + 0x1c),0xe,0,8);
  FUN_0c1c308a(*(undefined4 *)(iRam200cf69c + 0x14),2,0);
  uVar7 = *(undefined4 *)(iRam200cf69c + 0x14);
  uVar5 = FUN_0c0645e0(0x2c6d4111);
  vibrate_custom_timer_cb(uVar7,uVar5);
  FUN_0c1bc880(*(undefined4 *)(iRam200cf69c + 0x18));
  FUN_0c1bc880(*(undefined4 *)(iRam200cf69c + 0x14));
  sVar1 = (*(short *)(*(int *)(iRam200cf69c + 0x18) + 0x1a) + 1) -
          *(short *)(*(int *)(iRam200cf69c + 0x18) + 0x16);
  sVar2 = (*(short *)(*(int *)(iRam200cf69c + 0x14) + 0x1a) + 1) -
          *(short *)(*(int *)(iRam200cf69c + 0x14) + 0x16);
  if (sVar1 == 0x80) {
    if (sVar2 == 0x6f) {
      FUN_0c1bafe2(*(undefined4 *)(iRam200cf69c + 0x20),2,0,8);
      watch_sport_swim_outdoor
                (*(undefined4 *)(iRam200cf69c + 0x18),*(undefined4 *)(iRam200cf69c + 0x20),0xe,0,0);
      uVar5 = 0x158;
    }
    else {
      FUN_0c1bafe2(*(undefined4 *)(iRam200cf69c + 0x20),2,0,0x1a);
      watch_sport_swim_outdoor
                (*(undefined4 *)(iRam200cf69c + 0x18),*(undefined4 *)(iRam200cf69c + 0x20),0xe,0,0);
      uVar5 = 0x16a;
    }
  }
  else {
    if (sVar1 != 0x40) goto LAB_0c2bb80e;
    if (sVar2 == 0x6f) {
      FUN_0c1bafe2(*(undefined4 *)(iRam200cf69c + 0x20),2,0,0x1c);
      watch_sport_swim_outdoor
                (*(undefined4 *)(iRam200cf69c + 0x18),*(undefined4 *)(iRam200cf69c + 0x20),0xe,0,
                 0x14);
      uVar5 = 0x140;
    }
    else {
      if (sVar2 < 0x70) goto LAB_0c2bb80e;
      FUN_0c1bafe2(*(undefined4 *)(iRam200cf69c + 0x20),2,0,0x15);
      watch_sport_swim_outdoor
                (*(undefined4 *)(iRam200cf69c + 0x18),*(undefined4 *)(iRam200cf69c + 0x20),0xe,0,0);
      uVar5 = 0x125;
    }
  }
  FUN_0c1baf42(*(undefined4 *)(iRam200cf69c + 0x1c),0,uVar5);
LAB_0c2bb80e:
  FUN_0c46efdc(uRam200cf6b9);
  watch_sport_swim_outdoor
            (*(undefined4 *)(iRam200cf69c + 0x14),*(undefined4 *)(iRam200cf69c + 0x1c),0xe,0,8);
  FUN_0c1d9218(&uStack_80);
  uStack_54 = 30000;
  uStack_80 = *(undefined4 *)(iRam200cf69c + 0x1c);
  puStack_7c = &UNK_0c333dfd;
  puStack_74 = &UNK_0c33b4e5;
  FUN_0c1dbb58(&uStack_80);
  return;
}


