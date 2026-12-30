// system_network_init @ 0xc1f5ad4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int system_network_init(int param_1,int param_2,int param_3,int param_4,int param_5,
                       undefined1 param_6,undefined1 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  
  if (param_2 != 0) {
    uVar1 = FUN_0c3c83e0();
    *(undefined4 *)(param_1 + 0x48) = uVar1;
    FUN_0c3c83fc(uVar1,param_2);
  }
  FUN_0c1f048c(param_1,param_7,param_6);
  if ((param_5 < 1) || (*(byte *)(param_1 + 0x70) != 3)) {
    if (*(byte *)(param_1 + 0x70) - 0xb < 2) {
      uVar2 = FUN_0c1deba0(param_1);
      uVar1 = _sensor_ready_init;
      *(undefined4 *)(param_1 + 0x6c) = uVar2;
      ingore_call_or_msg(uVar2,uVar1);
    }
  }
  else {
    uVar1 = FUN_0c1debbc(param_1);
    *(undefined4 *)(param_1 + 100) = uVar1;
    uVar1 = FUN_0c1ba7f6(param_1,0xa0000);
    uVar2 = FUN_0c1ba7e8(param_1,0xa0000);
    uVar3 = FUN_0c1d1dec(param_1,0xa0000);
    FUN_0c1c305a(*(undefined4 *)(param_1 + 100),uVar1,0);
    FUN_0c1c304a(*(undefined4 *)(param_1 + 100),uVar2,0);
    FUN_0c1c303a(*(undefined4 *)(param_1 + 100),uVar3,0);
    FUN_0c1c308a(*(undefined4 *)(param_1 + 100),3,0);
    check_support_language(*(undefined4 *)(param_1 + 100),0x2c7af0ac,param_5);
  }
  uVar1 = FUN_0c1f03c8(param_1);
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  iVar4 = FUN_0c1ba7f6(param_1,0x90000);
  uVar1 = FUN_0c1ba7e8(param_1,0x90000);
  uVar2 = FUN_0c1ba810(param_1,0x90000);
  if (param_3 != 0) {
    if (param_4 == 0) {
      uVar3 = FUN_0c1debbc(*(undefined4 *)(param_1 + 0x4c));
      *(undefined4 *)(param_1 + 0x50) = uVar3;
      FUN_0c1c305a(uVar3,iVar4,0);
      FUN_0c1c304a(*(undefined4 *)(param_1 + 0x50),uVar1,0);
      click_img(*(undefined4 *)(param_1 + 0x50),uVar2,0);
      vibrate_custom_timer_cb(*(undefined4 *)(param_1 + 0x50),param_3);
      FUN_0c1baf58(*(undefined4 *)(param_1 + 0x50),(int)*(short *)(param_1 + 0x58),
                   (int)*(short *)(iVar4 + 8));
      get_connect_state(*(undefined4 *)(param_1 + 0x50),1);
      uVar1 = *(undefined4 *)(param_1 + 0x50);
      iVar4 = 0;
    }
    else {
      iVar5 = FUN_0c1ba7f6(param_1,0xa0000);
      uVar3 = FUN_0c1ba7e8(param_1,0xa0000);
      uVar6 = FUN_0c1d1dec(param_1,0xa0000);
      uVar7 = FUN_0c1ba810(param_1,0xa0000);
      uVar8 = FUN_0c1debbc(*(undefined4 *)(param_1 + 0x4c));
      *(undefined4 *)(param_1 + 0x50) = uVar8;
      FUN_0c1c305a(uVar8,iVar4,0);
      FUN_0c1c304a(*(undefined4 *)(param_1 + 0x50),uVar1,0);
      click_img(*(undefined4 *)(param_1 + 0x50),uVar2,0);
      vibrate_custom_timer_cb(*(undefined4 *)(param_1 + 0x50),param_3);
      get_connect_state(*(undefined4 *)(param_1 + 0x50),1);
      FUN_0c1baf58(*(undefined4 *)(param_1 + 0x50),(int)*(short *)(param_1 + 0x58),
                   (int)*(short *)(iVar4 + 8));
      FUN_0c1bafe2(*(undefined4 *)(param_1 + 0x50),0,0);
      uVar1 = FUN_0c1debbc(*(undefined4 *)(param_1 + 0x4c));
      *(undefined4 *)(param_1 + 0x54) = uVar1;
      vibrate_custom_timer_cb(uVar1,param_4);
      get_connect_state(*(undefined4 *)(param_1 + 0x54),1);
      FUN_0c1c305a(*(undefined4 *)(param_1 + 0x54),iVar5,0);
      FUN_0c1c304a(*(undefined4 *)(param_1 + 0x54),uVar3,0);
      FUN_0c1c303a(*(undefined4 *)(param_1 + 0x54),uVar6,0);
      click_img(*(undefined4 *)(param_1 + 0x54),uVar7,0);
      FUN_0c1baf58(*(undefined4 *)(param_1 + 0x54),(int)*(short *)(param_1 + 0x58),
                   (int)*(short *)(iVar5 + 8));
      uVar1 = *(undefined4 *)(param_1 + 0x54);
      iVar4 = (int)(short)(*(short *)(iVar4 + 8) + 2);
    }
    FUN_0c1bafe2(uVar1,0,0,iVar4);
  }
  FUN_0c1f02fe(param_1);
  uVar9 = interconnect_state_clear(*(undefined4 *)(param_1 + 0x38));
  if (1 < uVar9) {
    pop_cqueue(param_1);
  }
  return param_1;
}


