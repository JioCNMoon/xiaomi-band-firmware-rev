//  @ 0xc1f1968  (thumb)

void FUN_0c1f1968(undefined4 param_1,int param_2,byte param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = (uint)param_3;
  uVar7 = uVar6;
  func_0x0c06b0e8(6,0x2c68a1db,0x2c689c3a,0x2c68d3f6,uVar6);
  iRam200c91d0 = param_2;
  if (uVar6 == 2) {
    if (param_2 != 0) {
      uRam200c8d80 = 0;
      iVar1 = func_0x0c1bf09c(param_2);
      if (iVar1 != 0) {
        func_0x0c1baf58(iVar1,0x150,0x27d1);
        func_0x0c1bafe2(iVar1,0,0,0x10);
        func_0x0c1c2f4a(iVar1,0,0);
        func_0x0c1c2faa(iVar1,0,0);
        FUN_0c1ef7d4(iVar1);
        uVar5 = func_0x0c1c073c(iVar1,0);
        func_0x0c1bba44(uVar5,1);
        uVar5 = func_0x0c1c073c(iVar1,1);
        func_0x0c1bba44(uVar5,1);
        uVar5 = func_0x0c1c073c(iVar1,2);
        func_0x0c1bba44(uVar5,1);
        uVar5 = func_0x0c1c073c(iVar1,3);
        func_0x0c1bba44(uVar5,1);
        uVar5 = func_0x0c1c073c(iVar1,4);
        func_0x0c1bba44(uVar5,1);
        func_0x0c3b4944(iVar1,0x130004,&UNK_0c26fba5,iVar1);
      }
      uVar5 = FUN_0c1deba0(param_2);
      ingore_call_or_msg(uVar5,0x2c68a201);
      func_0x0c1bc8b8(uVar5,param_2,2,0,0x62);
      func_0x0c1bba44(uVar5,2);
      uVar2 = FUN_0c1debbc(param_2);
      func_0x0c1c308a(uVar2,1,0);
      func_0x0c2eee14(uVar2,0x200c90b0,0xff,0);
      uVar3 = func_0x0c0645e0(0x2c6898ec);
      vibrate_custom_timer_cb(uVar2,uVar3);
      uVar3 = FUN_0c1debbc(param_2);
      func_0x0c1c303a(uVar3,0xff999999,0);
      func_0x0c2eee14(uVar3,0x200c90c0,0x99,0);
      uVar4 = func_0x0c0645e0(0x2c689cb7);
      vibrate_custom_timer_cb(uVar3,uVar4);
      func_0x0c1bc8b8(uVar2,uVar5,0xe,0,0x20);
      func_0x0c1bc8b8(uVar3,uVar2,0xe,0,8);
      iRam200c91d4 = FUN_0c1da288(&UNK_0c26f535,0x514,iRam200c91d0);
      *(undefined4 *)(iRam200c91d4 + 0x10) = 1;
      func_0x0c1bba44(uVar5,2);
      func_0x0c1c1158(uVar5,&UNK_0c26f615,7,iRam200c91d0);
      func_0x0c3b4944(uVar5,0x130003,&UNK_0c26fa7d,iRam200c91d0);
      goto LAB_0c1f1b10;
    }
    uVar5 = 0x2c68d3ab;
  }
  else {
    if (uVar6 != 10) goto LAB_0c1f1b10;
    if (param_2 != 0) {
      uVar5 = FUN_0c1deba0(param_2);
      ingore_call_or_msg(uVar5,0x2c68a201);
      func_0x0c1bafe2(uVar5,2,0,0x4a);
      uVar2 = FUN_0c1debbc(param_2);
      func_0x0c2eee14(uVar2,0x200c90b0,0xff,0);
      uVar3 = func_0x0c0645e0(0x2c689cc6);
      vibrate_custom_timer_cb(uVar2,uVar3);
      uVar3 = FUN_0c1debbc(param_2);
      func_0x0c1b913a(uVar3,0x138);
      func_0x0c1c308a(uVar3,2,0);
      get_connect_state(uVar3,0);
      func_0x0c2eee14(uVar3,0x200c90c0,0x99,0);
      uVar4 = func_0x0c0645e0(0x2c689cd8);
      vibrate_custom_timer_cb(uVar3,uVar4);
      func_0x0c1bc8b8(uVar2,uVar5,0xe,0,0x20);
      func_0x0c1bc8b8(uVar3,uVar2,0xe,0,8);
      goto LAB_0c1f1b10;
    }
    uVar5 = 0x2c68cfcb;
  }
  func_0x0c06b0e8(3,0x2c689d8d,0x2c689c3a,uVar5,uVar7);
LAB_0c1f1b10:
  FUN_0c1f1920(1);
  return;
}


