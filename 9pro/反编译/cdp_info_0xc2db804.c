// cdp_info @ 0xc2db804  (thumb)

void cdp_info(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  
  iVar7 = *param_1;
  FUN_0c06b0e8(7,0x2c6e3aed);
  uVar2 = uRam200d06ac;
  if (*(char *)(iVar7 + 0x1b4) != '\0') {
    iVar1 = interconnect_state_clear(uRam200d06ac);
    uVar2 = FUN_0c1bf09c(uVar2);
    FUN_0c1f0074(uVar2,0);
    FUN_0c1c2faa(uVar2,0);
    FUN_0c1baf58(uVar2,0x150,0x27d1);
    uVar3 = async_cb();
    FUN_0c1c2f3a(uVar2,uVar3,0);
    FUN_0c1c2f4a(uVar2,0);
    compass_test(uVar2,1);
    uVar3 = FUN_0c1c073c(uRam200d06ac,iVar1 + -2);
    watch_sport_swim_outdoor(uVar2,uVar3,0xe,0,0xc);
    for (uVar6 = 0; uVar6 < *(ushort *)(iVar7 + 0x1b8); uVar6 = uVar6 + 1) {
      uVar3 = FUN_0c1bf09c(uVar2);
      FUN_0c1f0074(uVar3,0);
      FUN_0c1bbaba(uVar3,0x10);
      uVar4 = async_cb();
      FUN_0c1c2f3a(uVar3,uVar4,0);
      FUN_0c1c2f4a(uVar3,0x19,0);
      FUN_0c1c2faa(uVar3,0);
      FUN_0c1c309a(uVar3,0x18,0);
      FUN_0c1baf58(uVar3,0x144,0x78);
      FUN_0c1bafe2(uVar3,9,0);
      uVar4 = FUN_0c1debbc(uVar3);
      get_connect_state(uVar4,1);
      FUN_0c1baf58(uVar4,0x130,0x2a);
      FUN_0c1bafe2(uVar4,2,0,10);
      uVar5 = FUN_0c2f3b20(0x200ba28c);
      FUN_0c1c305a(uVar4,uVar5,0);
      vibrate_custom_timer_cb(uVar4,*(undefined4 *)(*(int *)(iVar7 + 0x1bc) + (short)uVar6 * 8));
      FUN_0c1c308a(uVar4,1,0);
      uVar5 = async_cb();
      FUN_0c1c303a(uVar4,uVar5,0);
      FUN_0c1c304a(uVar4,0xff,0);
      uVar3 = FUN_0c1debbc(uVar3);
      get_connect_state(uVar3,1);
      FUN_0c1baf58(uVar3,0x130,0x2a);
      watch_sport_swim_outdoor(uVar3,uVar4,0xe,0,4);
      uVar4 = FUN_0c2f3b20(0x200ba28c);
      FUN_0c1c305a(uVar3,uVar4,0);
      vibrate_custom_timer_cb(uVar3,*(undefined4 *)(*(int *)(iVar7 + 0x1bc) + (short)uVar6 * 8 + 4))
      ;
      FUN_0c1c308a(uVar3,1,0);
      FUN_0c1c303a(uVar3,0xff999999,0);
    }
    FUN_0c269448();
  }
  return;
}


