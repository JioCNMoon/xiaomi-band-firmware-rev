// FUN_0c1f0948 @ 0xc1f0948  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1f0948(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  FUN_0c06b0e8(6,0x2c648194,0x2c689c3a,0x2c68cbf5);
  if (iRam200c91d4 != 0) {
    FUN_0c1d8698();
    iRam200c91d4 = 0;
  }
  uRam200c8d80 = 0;
  uRam200c91d0 = param_2;
  render_categories_list_item(param_2,0);
  *_FUN_0c1f0b50 = param_1;
  uVar1 = FUN_0c1deba0(param_2);
  ingore_call_or_msg(uVar1,0x2c6898bd);
  watch_sport_swim_outdoor(uVar1,param_2,2,0,0x18);
  uVar2 = FUN_0c1debbc(param_2);
  FUN_0c1c308a(uVar2,1,0);
  FUN_0c2eee14(uVar2,0x200c90a8,0xff,0);
  uVar3 = FUN_0c0645e0(0x2c6898ec);
  vibrate_custom_timer_cb(uVar2,uVar3);
  uVar3 = FUN_0c3beedc(param_2);
  FUN_0c1baf58(uVar3,0x138,0x27d1);
  uVar3 = FUN_0c1debbc(uVar3);
  FUN_0c2eee14(uVar3,0x200c90c0,0xff,0);
  FUN_0c1b913a(uVar3,0x138);
  uVar4 = FUN_0c0645e0(0x2c6898fb);
  vibrate_custom_timer_cb(uVar3,uVar4);
  get_connect_state(uVar3,0);
  iVar5 = FUN_0c3be7dc(param_2);
  uVar4 = FUN_0c0645e0(0x2c689911);
  get_type(iVar5,uVar4);
  FUN_0c1baf58(iVar5,0xf0,0x60);
  uVar4 = *(undefined4 *)(iVar5 + 0x68);
  FUN_0c2eee14(uVar4,0x200c90b8,0xff,0);
  FUN_0c1b913a(uVar4,0xdc);
  FUN_0c1c308a(uVar4,2,0);
  get_connect_state(uVar4,3);
  FUN_0c1c2f3a(iVar5,0xffffffff,0);
  FUN_0c1c2f4a(iVar5,0x19,0);
  close_sync_timer(iVar5,&UNK_0c270ec1,7);
  iVar6 = FUN_0c3be7dc(param_2);
  uVar4 = FUN_0c0645e0(0x2c68991a);
  get_type(iVar6,uVar4);
  FUN_0c1baf58(iVar6,0xf0,0x60);
  uVar4 = *(undefined4 *)(iVar6 + 0x68);
  FUN_0c2eee14(uVar4,0x200c90b8,0xff,0);
  FUN_0c1b913a(uVar4,0xdc);
  FUN_0c1c308a(uVar4,2,0);
  get_connect_state(uVar4,3);
  FUN_0c1c2f3a(iVar6,0xffffffff,0);
  FUN_0c1c2f4a(iVar6,0x19,0);
  close_sync_timer(iVar6,&UNK_0c270ec1,7,6);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0,0x18);
  watch_sport_swim_outdoor(uVar3,uVar2,0xe,0,8);
  watch_sport_swim_outdoor(iVar5,uVar3,0xe,0,0x18);
  watch_sport_swim_outdoor(iVar6,iVar5,0xe,0,8);
  return;
}


