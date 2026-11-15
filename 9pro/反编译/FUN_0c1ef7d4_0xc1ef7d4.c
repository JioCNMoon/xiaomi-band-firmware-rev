//  @ 0xc1ef7d4  (thumb)

void FUN_0c1ef7d4(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  uVar1 = FUN_0c1deba0();
  ingore_call_or_msg(uVar1,0x2c6898bd);
  func_0x0c1bc8b8(uVar1,param_1,2,0,0x18);
  func_0x0c1be9ee(param_1,0);
  uVar2 = FUN_0c1debbc(param_1);
  func_0x0c1c308a(uVar2,2,0);
  func_0x0c2eee14(uVar2,0x200c90a8,0xff,0);
  func_0x0c1b913a(uVar2,0x128);
  uVar3 = func_0x0c0645e0(0x2c6898ec);
  vibrate_custom_timer_cb(uVar2,uVar3);
  get_connect_state(uVar2,0);
  uVar3 = func_0x0c3beedc(param_1);
  func_0x0c1baf58(uVar3,0x138,0x27d1);
  uVar4 = FUN_0c1debbc(uVar3);
  func_0x0c1c303a(uVar4,0xffffffff,0);
  func_0x0c2eee14(uVar4,0x200c90c0,0xff,0);
  func_0x0c1b913a(uVar4,0x138);
  uVar5 = func_0x0c0645e0(0x2c6898fb);
  vibrate_custom_timer_cb(uVar4,uVar5);
  get_connect_state(uVar4,0);
  func_0x0c1bafe2(uVar4,1,0);
  iVar6 = func_0x0c3be7dc(param_1);
  uVar4 = func_0x0c0645e0(0x2c689911);
  func_0x0c3c3b06(iVar6,uVar4);
  func_0x0c1baf58(iVar6,0xf0,0x60);
  uVar4 = *(undefined4 *)(iVar6 + 0x68);
  func_0x0c2eee14(uVar4,0x200c90b8,0xff,0);
  func_0x0c1b913a(uVar4,0xdc);
  func_0x0c1c308a(uVar4,2,0);
  get_connect_state(uVar4,3);
  func_0x0c1c2f3a(iVar6,0xffffffff,0);
  func_0x0c1c2f4a(iVar6,0x19,0);
  func_0x0c1c1158(iVar6,&UNK_0c270ec1,7,0);
  iVar7 = func_0x0c3be7dc(param_1);
  uVar4 = func_0x0c0645e0(0x2c68991a);
  func_0x0c3c3b06(iVar7,uVar4);
  func_0x0c1baf58(iVar7,0xf0,0x60);
  uVar4 = *(undefined4 *)(iVar7 + 0x68);
  func_0x0c2eee14(uVar4,0x200c90b8,0xff,0);
  func_0x0c1b913a(uVar4,0xdc);
  func_0x0c1c308a(uVar4,2,0);
  get_connect_state(uVar4,3);
  func_0x0c1c2f3a(iVar7,0xffffffff,0);
  func_0x0c1c2f4a(iVar7,0x19,0);
  func_0x0c1c1158(iVar7,&UNK_0c270ec1,7,1);
  func_0x0c1bc8b8(uVar2,uVar1,0xe,0,0x18);
  func_0x0c1bc8b8(uVar3,uVar2,0xe,0,8);
  func_0x0c1bc8b8(iVar6,uVar3,0xe,0,0x18);
  func_0x0c1bc8b8(iVar7,iVar6,0xe,0,8);
  func_0x0c1c2e8a(iVar7,0x19,4,0);
  return;
}


