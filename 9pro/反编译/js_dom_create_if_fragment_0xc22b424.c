// js_dom_create_if_fragment @ 0xc22b424  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void js_dom_create_if_fragment(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [60];
  undefined4 uStack_68;
  undefined1 auStack_64 [64];
  
  uVar1 = FUN_0c1bf09c();
  FUN_0c1ba638();
  FUN_0c1c2faa(uVar1,0);
  FUN_0c1f0074(uVar1,0);
  FUN_0c1bbaba(uVar1,0x10);
  FUN_0c1baf58(uVar1,0x140,0x5a);
  FUN_0c1efff6(uVar1);
  uVar1 = FUN_0c1bf09c(uVar1);
  FUN_0c1ba638();
  FUN_0c1c2faa(uVar1,0);
  FUN_0c1f0074(uVar1,0);
  FUN_0c1baf58(uVar1,0x27d1);
  uVar2 = FUN_0c44f104(uVar1);
  FUN_0c1b913a(uVar2,0xbe);
  FUN_0c3bfb10(uVar2,_FUN_0c22b600);
  FUN_0c1c308a(uVar2,3,0);
  uVar3 = FUN_0c2f3b20(0x200cb7ac);
  FUN_0c1c305a(uVar2,uVar3,0);
  FUN_0c1bafe2(uVar2,7,0);
  uVar3 = FUN_0c1bf09c(uVar1);
  FUN_0c1ba638();
  FUN_0c1c2faa(uVar3,0);
  FUN_0c1baf58(uVar3,0x5f,0x27d1);
  uStack_b0 = num_connects(0);
  iVar4 = FUN_0c0712b4(&uStack_b0);
  uStack_68 = 0;
  func_0x0c4349c0(auStack_64,0,0x3c);
  FUN_0c068350(&uStack_68,0x40,0x2c76e49c,*(int *)(iVar4 + 0x10) + 1,*(undefined4 *)(iVar4 + 0xc));
  uVar5 = FUN_0c1debbc(uVar3);
  get_connect_state(uVar5,1);
  uVar6 = FUN_0c2f3b20(0x200cb7a4);
  FUN_0c1c305a(uVar5,uVar6,0);
  FUN_0c1c308a(uVar5,1,0);
  FUN_0c1c303a(uVar5,0xff999999,0);
  vibrate_custom_timer_cb(uVar5,&uStack_68);
  FUN_0c1bafe2(uVar5,1,0,0);
  uStack_a8 = 0;
  func_0x0c4349c0(auStack_a4,0,0x3c);
  uVar6 = FUN_0c0645e0(*(undefined4 *)(*(int *)(iVar4 + 0x18) * 4 + 0x2c694f94));
  FUN_0c068350(&uStack_a8,0x40,0x2c64bb12,uVar6);
  uVar6 = FUN_0c1debbc(uVar3);
  get_connect_state(uVar6,1);
  uVar7 = FUN_0c2f3b20(0x200cb7a4);
  FUN_0c1c305a(uVar6,uVar7,0);
  FUN_0c1c308a(uVar6,1,0);
  FUN_0c1c303a(uVar6,0xff999999,0);
  vibrate_custom_timer_cb(uVar6,&uStack_a8);
  watch_sport_swim_outdoor(uVar6,uVar5,0xd,0,0);
  watch_sport_swim_outdoor(uVar3,uVar2,0x14,0xc,0);
  FUN_0c1efff6(uVar1);
  return;
}


