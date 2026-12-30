// FUN_0c2c25ac @ 0xc2c25ac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2c25ac(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 unaff_r4;
  int iVar4;
  int *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 uVar5;
  uint uVar6;
  int unaff_r7;
  int iVar7;
  undefined4 uVar8;
  
  FUN_0c1c2efa(*unaff_r6);
  uVar1 = FUN_0c1c13a8();
  FUN_0c1c2f3a(*unaff_r6,uVar1);
  FUN_0c1c2faa(*unaff_r6);
  FUN_0c1c2f4a(*unaff_r6);
  FUN_0c1bafe2(*unaff_r6,2);
  iVar7 = *unaff_r5;
  uVar1 = FUN_0c1bf09c(*unaff_r6);
  iVar3 = *unaff_r5;
  *(undefined4 *)(iVar7 + 8) = uVar1;
  FUN_0c2cc314(*(undefined4 *)(iVar3 + 8));
  FUN_0c1baf58(*(undefined4 *)(*unaff_r5 + 8),0x150,0x1a8);
  FUN_0c1f0074(*(undefined4 *)(*unaff_r5 + 8),6);
  FUN_0c1c2f4a(*(undefined4 *)(*unaff_r5 + 8));
  uRam200cf98e = unaff_r4;
  uRam200cf98f = unaff_r4;
  uRam200cf990 = unaff_r4;
  uRam200cf991 = unaff_r4;
  uRam200cf99d = unaff_r4;
  if (iRam200cfe04 == 0) {
    iRam200cfe04 = FUN_0c1da288(&UNK_0c343e21,15000);
    FUN_0c06b0e8(6,0x2c6d8bb9,_FUN_0c2c27a0,0x2c6d9daf);
  }
  *(byte *)(iRam200cfe04 + 0x14) = *(byte *)(iRam200cfe04 + 0x14) | 1;
  if (iRam200cfdec == 0) {
    iRam200cfdec = FUN_0c1da288(&UNK_0c343fdd,3000);
    FUN_0c06b0e8(6,0x2c6d8bdf,_FUN_0c2c27a0,0x2c6d9daf);
  }
  *(byte *)(iRam200cfdec + 0x14) = *(byte *)(iRam200cfdec + 0x14) | 1;
  iVar7 = FUN_0c2bd908();
  iVar3 = iRam200ab83c;
  FUN_0c06b0e8(6,0x2c6d8c0c,_FUN_0c2c27a0,0x2c6d9daf);
  if (iVar3 < 1) {
    *(undefined1 *)(*unaff_r5 + 0x10) = 1;
    FUN_0c2bc188(1);
    iVar3 = *unaff_r5;
    FUN_0c3dcab4(0x2c6d8c28,&UNK_0c342299,3);
    uVar5 = *(undefined4 *)(iVar3 + 8);
    uVar1 = healthStepProgress(uVar5);
    *(undefined4 *)(iVar3 + 0x40) = uVar1;
    healthStepKiloMeter(uVar1,0x200ab864,1);
    healthHeartRate(*(undefined4 *)(iVar3 + 0x40),&UNK_0c3432a9,0);
    FUN_0c1bafe2(*(undefined4 *)(iVar3 + 0x40),2,0,0x33);
    *(undefined4 *)(*(int *)(iVar3 + 0x40) + 0x10) = 0;
    uVar1 = FUN_0c1debbc(uVar5);
    *(undefined4 *)(iVar3 + 0x30) = uVar1;
    FUN_0c1b913a(uVar1,0x130);
    FUN_0c1c308a(*(undefined4 *)(iVar3 + 0x30),2,0);
    uVar8 = *(undefined4 *)(iVar3 + 0x30);
    uVar1 = FUN_0c2f3b20(0x200c90c0);
    FUN_0c1c305a(uVar8,uVar1,0);
    uVar8 = *(undefined4 *)(iVar3 + 0x30);
    uVar1 = FUN_0c0645e0(0x2c6d8a7f);
    vibrate_custom_timer_cb(uVar8,uVar1);
    FUN_0c1bafe2(*(undefined4 *)(iVar3 + 0x30),2,0,0xe5);
    uVar1 = FUN_0c1debbc(uVar5);
    *(undefined4 *)(iVar3 + 0x2c) = uVar1;
    uVar5 = FUN_0c2f3b20(0x200ca520);
    FUN_0c1c305a(uVar1,uVar5,0);
    FUN_0c1c303a(*(undefined4 *)(iVar3 + 0x2c),0xff999999,0);
    FUN_0c1c308a(*(undefined4 *)(iVar3 + 0x2c),2,0);
    uVar5 = *(undefined4 *)(iVar3 + 0x2c);
    uVar1 = FUN_0c0645e0(0x2c6d8c3a);
    vibrate_custom_timer_cb(uVar5,uVar1);
    FUN_0c1bafe2(*(undefined4 *)(iVar3 + 0x2c),2,0,0x119);
  }
  else {
    *(undefined1 *)(*unaff_r5 + 0x10) = 0;
    FUN_0c2bc188(2);
    iVar4 = *unaff_r5;
    uVar5 = *(undefined4 *)(iVar4 + 8);
    uVar1 = FUN_0c3c8688(uVar5);
    *(undefined4 *)(iVar4 + 0xc) = uVar1;
    FUN_0c1bafe2(uVar1,2,0,0);
    iVar2 = FUN_0c3cf58c(*(undefined4 *)(iVar4 + 0xc),0x150,0xd0);
    if (iVar2 == 0) {
      FUN_0c1c2784();
      *(undefined4 *)(iVar4 + 0xc) = 0;
      uVar1 = FUN_0c2a56ac(uVar5);
      *(undefined4 *)(iVar4 + 0xc) = uVar1;
      FUN_0c1bafe2(uVar1,2,0,0);
      uVar1 = FUN_0c3be4e4(*(undefined4 *)(iVar4 + 0xc));
      *(undefined4 *)(iVar4 + 0x44) = uVar1;
      uVar8 = *(undefined4 *)(iVar4 + 0xc);
    }
    else {
      uVar8 = FUN_0c2bd048(*(undefined4 *)(iVar4 + 0xc));
      uVar1 = FUN_0c3be4e4();
      *(undefined4 *)(iVar4 + 0x44) = uVar1;
    }
    FUN_0c2a5b1c(uVar8,uVar1);
    FUN_0c3be628(*(undefined4 *)(iVar4 + 0x44),0,5);
    close_sync_timer(*(undefined4 *)(iVar4 + 0x44),&UNK_0c3232c5,0x1b,0);
    uVar1 = FUN_0c3c0f74(*(undefined4 *)(iVar4 + 0x44),0xffff2750,1);
    *(undefined4 *)(*(int *)(iVar4 + 0x44) + 0x10) = uVar1;
    FUN_0c3be588(*(undefined4 *)(iVar4 + 0x44),0x3034);
    if (iVar7 != 0) {
      FUN_0c06b0e8(6,0x2c6d8c42,0x2c6e44b8,0x2c6d9c3a);
      FUN_0c2c08e0(*(undefined4 *)(iVar4 + 0x44),iVar7,iVar3);
    }
    if (iVar2 != 0) {
      FUN_0c3c86a4(*(undefined4 *)(iVar4 + 0xc));
    }
    uVar1 = healthStepProgress(uVar5);
    *(undefined4 *)(iVar4 + 0x40) = uVar1;
    healthStepKiloMeter(uVar1,0x200ab738,1);
    healthHeartRate(*(undefined4 *)(iVar4 + 0x40),&UNK_0c3432a9,0);
    iVar3 = watch_stress(*(undefined4 *)(*unaff_r5 + 0x40),0);
    if (iVar3 == 1) {
      uVar1 = 3;
    }
    else {
      uVar1 = 1;
    }
    FUN_0c1bafe2(*(undefined4 *)(iVar4 + 0x40),uVar1,0xfffffff1,0xef);
    *(undefined4 *)(*(int *)(iVar4 + 0x40) + 0x10) = 1;
    uVar1 = FUN_0c1debbc(uVar5);
    *(undefined4 *)(iVar4 + 0x30) = uVar1;
    FUN_0c1b913a(uVar1,0x130);
    uVar8 = *(undefined4 *)(iVar4 + 0x30);
    uVar1 = FUN_0c2f3b20(0x200ca520);
    FUN_0c1c305a(uVar8,uVar1,0);
    uVar8 = *(undefined4 *)(iVar4 + 0x30);
    uVar1 = FUN_0c0645e0(0x2c6d8a7f);
    vibrate_custom_timer_cb(uVar8,uVar1);
    FUN_0c1bafe2(*(undefined4 *)(iVar4 + 0x30),2,0,0xe4);
    uVar1 = FUN_0c1debbc(uVar5);
    *(undefined4 *)(iVar4 + 0x1c) = uVar1;
    FUN_0c1b913a(uVar1,0x130);
    uVar5 = *(undefined4 *)(iVar4 + 0x1c);
    uVar1 = FUN_0c2f3b20(0x200c9c9c);
    FUN_0c1c305a(uVar5,uVar1,0);
    FUN_0c1c303a(*(undefined4 *)(iVar4 + 0x1c),_FUN_0c2c2a30,0);
    FUN_0c1bafe2(*(undefined4 *)(iVar4 + 0x1c),2,0,0x168);
    get_connect_state(*(undefined4 *)(iVar4 + 0x1c),3);
    FUN_0c2c0b04(*unaff_r5);
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    iVar7 = *unaff_r5;
    deal_json_write_watchface_list(unaff_r7 + 0x1c);
    iVar3 = *(int *)(unaff_r7 + 0x1c);
    if (iVar3 != 0) {
      if (iVar3 == 1) {
        uVar1 = 0x2c6d8c5d;
        uVar6 = *(uint *)(iRam200cf8e4 + 0x18);
      }
      else {
        if (iVar3 != 2) {
          FUN_0c06b0e8(4,0x2c6d8c76,0x2c6e44b8,0x2c6d9aed);
          goto LAB_0c2c239a;
        }
        uVar1 = 0x2c6d8c6a;
        uVar6 = *(uint *)(iRam200cf8ec + 0x18);
      }
      uVar1 = FUN_0c0645e0(uVar1);
      *(undefined4 *)(iVar7 + 0x20) = uVar1;
      if ((uRam200c9327 == 0 && (uVar6 <= uRam200c9323) <= uRam200c9327) &&
         (*(int *)(*unaff_r5 + 0x1c) != 0)) {
        uRam200c932b = 1;
        *(undefined1 *)(iVar7 + 0x24) = 1;
        FUN_0c1c303a(*(undefined4 *)(iVar7 + 0x1c),0xffff2750,0);
        FUN_0c1c304a(*(undefined4 *)(iVar7 + 0x1c),0xff,0);
        vibrate_custom_timer_cb(*(undefined4 *)(iVar7 + 0x1c),*(undefined4 *)(iVar7 + 0x20));
        FUN_0c1c308a(*(undefined4 *)(iVar7 + 0x1c),0);
      }
    }
  }
LAB_0c2c239a:
  FUN_0c2c0750();
  if (iRam200cf800 == 0) {
    iRam200cf800 = FUN_0c1da288(&UNK_0c343cd1,1000);
    FUN_0c06b0e8(6,0x2c6d8c8f,0x2c6e44b8,0x2c6d9f4f);
  }
  return;
}


