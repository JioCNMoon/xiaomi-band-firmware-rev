// WearStatu @ 0xc42c238  (thumb)

void WearStatu(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    FUN_0c3ce964(0x2c76bfa0);
    uVar1 = FUN_0c1debbc(param_1);
    FUN_0c1baf58(uVar1,0x130,0x2a);
    FUN_0c2eee14(uVar1,0x200ba28c,0xff,0);
    vibrate_custom_timer_cb(uVar1,*(undefined4 *)(param_2 + 8));
    FUN_0c1c308a(uVar1,2,0);
    get_connect_state(uVar1,3);
    FUN_0c1bafe2(uVar1,2,0,0x1e);
    uVar1 = FUN_0c1debbc(param_1);
    FUN_0c1baf58(uVar1,0x130,0x25);
    uVar2 = FUN_0c2f3b20(0x200c9c9c);
    FUN_0c1c305a(uVar1,uVar2,0);
    FUN_0c1c304a(uVar1,0xff,0);
    FUN_0c1c303a(uVar1,0xff0d84ff,0);
    uVar2 = FUN_0c0645e0(0x2c76bfaf);
    vibrate_custom_timer_cb(uVar1,uVar2);
    FUN_0c1c308a(uVar1,2,0);
    get_connect_state(uVar1,3);
    FUN_0c1bafe2(uVar1,2,0,0x50);
    recurseTimes(param_1,param_2);
    if (*(int *)(param_2 + 0x24) - 2U < 8) {
      FUN_0c06b0e8(3,0x2c6daba9,0x2c6526b4,0x2c76d7d3);
    }
    else if (*(int *)(param_2 + 0x24) - 0xbU < 0x31) {
      uVar1 = FUN_0c1debbc(param_1);
      FUN_0c1baf58(uVar1,0x130,0x25);
      uVar2 = FUN_0c0645e0(0x2c6dac12);
      vibrate_custom_timer_cb(uVar1,uVar2);
      FUN_0c2eee14(uVar1,0x200c9c9c,0xff,0);
      FUN_0c1c308a(uVar1,2,0);
      FUN_0c1bafe2(uVar1,2,0,0x165);
      FUN_0c06b0e8(6,0x2c76bfbf,0x2c6526b4,0x2c76d7d3,*(undefined4 *)(param_2 + 0x10),
                   *(undefined4 *)(param_2 + 0x14));
      uVar1 = FUN_0c1debbc(param_1);
      FUN_0c1baf58(uVar1,0x130,0x55);
      FUN_0c2eee14(uVar1,0x200cb7ac,0xff,0);
      FUN_0c1bafe2(uVar1,2,0,0x183);
      check_support_language
                (uVar1,0x2c76a429,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14));
      FUN_0c1c308a(uVar1,2,0);
      iVar3 = FUN_0c1debbc(param_1);
      FUN_0c2eee14(iVar3,0x200c9098,0xff,0);
      FUN_0c1baf58(iVar3,0x130,0x20);
      uVar1 = FUN_0c0645e0(0x2c6dac26);
      vibrate_custom_timer_cb(iVar3,uVar1);
      FUN_0c1c308a(iVar3,2,0);
      FUN_0c1bafe2(iVar3,2,0,0x13b);
      FUN_0c1c303a(iVar3,0xffffa900,0);
      iVar4 = FUN_0c4865bc(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),0,
                           0x40240000);
      if (iVar4 == 0) {
        FUN_0c1bba44(iVar3,1);
      }
      else if (*(int *)(iVar3 + 0x1c) << 0x1f < 0) {
        FUN_0c1bbaba(iVar3,1);
      }
    }
  }
  return;
}


