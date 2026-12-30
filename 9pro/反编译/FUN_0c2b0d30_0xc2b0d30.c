// FUN_0c2b0d30 @ 0xc2b0d30  (thumb)

void FUN_0c2b0d30(void)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined2 in_r3;
  int iVar4;
  int *unaff_r4;
  undefined2 unaff_r6;
  undefined4 *puVar5;
  undefined4 uVar6;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 0x12) = in_r3;
  *(undefined4 *)(unaff_r7 + 8) = 0x2c6d41f8;
  *(undefined4 *)(unaff_r7 + 0xc) = 0x2c6ae8cd;
  *(undefined4 *)(unaff_r7 + 0x18) = 0xffffffff;
  *(undefined2 *)(unaff_r7 + 0x14) = 0x50;
  iVar4 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 0x10) = unaff_r6;
  healthStepKiloMeter(*(undefined4 *)(iVar4 + 0x28),unaff_r7 + 8);
  FUN_0c472374(*(undefined4 *)(*unaff_r4 + 0x28));
  puVar5 = (undefined4 *)*unaff_r4;
  uVar3 = FUN_0c1debbc(*puVar5);
  iVar4 = *unaff_r4;
  puVar5[8] = uVar3;
  uVar6 = *(undefined4 *)(iVar4 + 0x20);
  uVar3 = FUN_0c2f3b20(0x200cd974);
  FUN_0c1c305a(uVar6,uVar3,0);
  FUN_0c1b913a(*(undefined4 *)(*unaff_r4 + 0x20),0x130);
  watch_sport_swim_outdoor
            (*(undefined4 *)(*unaff_r4 + 0x20),*(undefined4 *)(*unaff_r4 + 0x28),0xe,0);
  FUN_0c1c308a(*(undefined4 *)(*unaff_r4 + 0x20));
  uVar6 = *(undefined4 *)(*unaff_r4 + 0x20);
  uVar3 = FUN_0c0645e0(0x2c6d4219);
  vibrate_custom_timer_cb(uVar6,uVar3);
  puVar5 = (undefined4 *)*unaff_r4;
  uVar3 = FUN_0c3c8430(*puVar5);
  iVar4 = *unaff_r4;
  puVar5[7] = uVar3;
  FUN_0c1baf58(*(undefined4 *)(iVar4 + 0x1c),0x92,10);
  FUN_0c1baf42(*(undefined4 *)(*unaff_r4 + 0x1c),0x5e,0x167);
  FUN_0c1dbc78(*(undefined4 *)(*unaff_r4 + 0x1c),0,100);
  FUN_0c1dbc38(*(undefined4 *)(*unaff_r4 + 0x1c),0);
  FUN_0c1c2f3a(*(undefined4 *)(*unaff_r4 + 0x1c),0xff146760,0);
  FUN_0c1c2f3a(*(undefined4 *)(*unaff_r4 + 0x1c),0xff0ddbca,0x20000);
  puVar5 = (undefined4 *)*unaff_r4;
  uVar3 = FUN_0c1debbc(*puVar5);
  puVar5[9] = uVar3;
  FUN_0c2eee14(*(undefined4 *)(*unaff_r4 + 0x24),0x200ca520,0x99,0);
  FUN_0c1b913a(*(undefined4 *)(*unaff_r4 + 0x24),0x130);
  FUN_0c1c308a(*(undefined4 *)(*unaff_r4 + 0x24));
  uVar6 = *(undefined4 *)(*unaff_r4 + 0x24);
  uVar3 = FUN_0c0645e0(0x2c6d4111);
  vibrate_custom_timer_cb(uVar6,uVar3);
  FUN_0c1bc880(*(undefined4 *)(*unaff_r4 + 0x20));
  FUN_0c1bc880(*(undefined4 *)(*unaff_r4 + 0x24));
  iVar4 = *unaff_r4;
  sVar1 = (*(short *)(*(int *)(iVar4 + 0x20) + 0x1a) + 1) -
          *(short *)(*(int *)(iVar4 + 0x20) + 0x16);
  sVar2 = (*(short *)(*(int *)(iVar4 + 0x24) + 0x1a) + 1) -
          *(short *)(*(int *)(iVar4 + 0x24) + 0x16);
  if (sVar1 == 0x80) {
    if (sVar2 == 0x6f) {
      FUN_0c1bafe2(*(undefined4 *)(iVar4 + 0x28));
      watch_sport_swim_outdoor
                (*(undefined4 *)(*unaff_r4 + 0x20),*(undefined4 *)(*unaff_r4 + 0x28),0xe);
      uVar3 = 0x158;
      iVar4 = *unaff_r4;
    }
    else {
      FUN_0c1bafe2(*(undefined4 *)(iVar4 + 0x28));
      watch_sport_swim_outdoor
                (*(undefined4 *)(*unaff_r4 + 0x20),*(undefined4 *)(*unaff_r4 + 0x28),0xe);
      uVar3 = 0x16a;
      iVar4 = *unaff_r4;
    }
  }
  else {
    if ((sVar1 != 0x40) || (sVar2 != 0x6f)) goto LAB_0c2b0eba;
    FUN_0c1bafe2(*(undefined4 *)(iVar4 + 0x28));
    watch_sport_swim_outdoor
              (*(undefined4 *)(*unaff_r4 + 0x20),*(undefined4 *)(*unaff_r4 + 0x28),0xe,0);
    uVar3 = 0x140;
    iVar4 = *unaff_r4;
  }
  FUN_0c1baf42(*(undefined4 *)(iVar4 + 0x1c),0x5e,uVar3);
LAB_0c2b0eba:
  uVar6 = *(undefined4 *)(*unaff_r4 + 0x24);
  uVar3 = FUN_0c0645e0(0x2c6d3171);
  vibrate_custom_timer_cb(uVar6,uVar3);
  watch_sport_swim_outdoor
            (*(undefined4 *)(*unaff_r4 + 0x24),*(undefined4 *)(*unaff_r4 + 0x1c),0xe,0);
  FUN_0c1d9218(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x60) = 60000;
  *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(*unaff_r4 + 0x1c);
  *(undefined **)(unaff_r7 + 0x38) = &UNK_0c32b3bd;
  *(undefined **)(unaff_r7 + 0x40) = &UNK_0c330861;
  FUN_0c1dbb58(unaff_r7 + 0x34);
  return;
}


