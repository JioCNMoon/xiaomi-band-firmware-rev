//  @ 0xc1f0948  (thumb)

void FUN_0c1f0948(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  func_0x0c06b0e8(6,0x2c648194,0x2c689c3a,0x2c68cbf5);
  if (iRam200c91d4 != 0) {
    func_0x0c1d8698();
    iRam200c91d4 = 0;
  }
  uRam200c8d80 = 0;
  uRam200c91d0 = param_2;
  func_0x0c1be9ee(param_2,0);
  uRam200c8d60 = param_1;
  uVar1 = FUN_0c1deba0(param_2);
  ingore_call_or_msg(uVar1,0x2c6898bd);
  func_0x0c1bc8b8(uVar1,param_2,2,0,0x18);
  uVar2 = FUN_0c1debbc(param_2);
  func_0x0c1c308a(uVar2,1,0);
  func_0x0c2eee14(uVar2,0x200c90a8,0xff,0);
  uVar3 = func_0x0c0645e0(0x2c6898ec);
  vibrate_custom_timer_cb(uVar2,uVar3);
  uVar3 = func_0x0c3beedc(param_2);
  func_0x0c1baf58(uVar3,0x138,0x27d1);
  uVar3 = FUN_0c1debbc(uVar3);
  func_0x0c2eee14(uVar3,0x200c90c0,0xff,0);
  func_0x0c1b913a(uVar3,0x138);
  uVar4 = func_0x0c0645e0(0x2c6898fb);
  vibrate_custom_timer_cb(uVar3,uVar4);
  get_connect_state(uVar3,0);
  iVar5 = func_0x0c3be7dc(param_2);
  uVar4 = func_0x0c0645e0(0x2c689911);
  func_0x0c3c3b06(iVar5,uVar4);
  func_0x0c1baf58(iVar5,0xf0,0x60);
  uVar4 = *(undefined4 *)(iVar5 + 0x68);
  func_0x0c2eee14(uVar4,0x200c90b8,0xff,0);
  func_0x0c1b913a(uVar4,0xdc);
  func_0x0c1c308a(uVar4,2,0);
  get_connect_state(uVar4,3);
  func_0x0c1c2f3a(iVar5,0xffffffff,0);
  func_0x0c1c2f4a(iVar5,0x19,0);
  func_0x0c1c1158(iVar5,&UNK_0c270ec1,7);
  iVar6 = func_0x0c3be7dc(param_2);
  uVar4 = func_0x0c0645e0(0x2c68991a);
  func_0x0c3c3b06(iVar6,uVar4);
  func_0x0c1baf58(iVar6,0xf0,0x60);
  uVar4 = *(undefined4 *)(iVar6 + 0x68);
  func_0x0c2eee14(uVar4,0x200c90b8,0xff,0);
  func_0x0c1b913a(uVar4,0xdc);
  func_0x0c1c308a(uVar4,2,0);
  get_connect_state(uVar4,3);
  func_0x0c1c2f3a(iVar6,0xffffffff,0);
  func_0x0c1c2f4a(iVar6,0x19,0);
  func_0x0c1c1158(iVar6,&UNK_0c270ec1,7,6);
  func_0x0c1bc8b8(uVar2,uVar1,0xe,0,0x18);
  func_0x0c1bc8b8(uVar3,uVar2,0xe,0,8);
  func_0x0c1bc8b8(iVar5,uVar3,0xe,0,0x18);
  func_0x0c1bc8b8(iVar6,iVar5,0xe,0,8);
  return;
}


