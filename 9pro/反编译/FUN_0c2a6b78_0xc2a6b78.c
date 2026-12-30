// FUN_0c2a6b78 @ 0xc2a6b78  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2a6b78(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined *puVar7;
  byte abStack_28 [8];
  byte abStack_20 [8];
  
  FUN_0c2ea340(abStack_20,2);
  FUN_0c2ea340(abStack_28,1);
  uVar6 = (uint)abStack_20[0];
  uVar5 = (uint)abStack_28[0];
  bRam200aad49 = abStack_20[0];
  bRam200aad48 = abStack_28[0];
  FUN_0c06b0e8(6,0x2c6d05bd,0x2c69aecc,0x2c6d2196,uVar6,uVar5);
  if (bRam200aad49 == 2) {
    if (bRam200aad48 == 2) {
      uRam200cf158 = 0;
      uVar1 = FUN_0c0645e0(0x2c6d05e6);
      uVar1 = miwear_dfx_file_manager_set_sync_buffer_to_file_space(param_1,uVar1,0,0,0);
      uVar2 = async_cb();
      FUN_0c1f01a2(uVar1,uVar2);
      uRam200cf134 = FUN_0c1deba0(param_1);
      ingore_call_or_msg(uRam200cf134,0x2c6d05f7);
      FUN_0c1bafe2(uRam200cf134,2,0,0x6a);
      uVar1 = FUN_0c0645e0(0x2c6d061c);
      if (*_FUN_0c2a6e58 == 0) {
        FUN_0c2a33e8(param_1,uVar1);
      }
      uVar2 = FUN_0c0645e0(0x2c6d062c);
      puVar7 = &UNK_0c326971;
      uVar1 = 0xff277af7;
      goto LAB_0c2a6c26;
    }
LAB_0c2a6d62:
    if (bRam200aad48 != 1) {
      return;
    }
    FUN_0c06b0e8(6,0x2c6d0656,0x2c69aecc,0x2c6d1d7b,uVar6,uVar5);
    uRam200cf158 = 5;
    uVar1 = FUN_0c1bf09c(param_1);
    FUN_0c1ba638();
    FUN_0c1baf58(uVar1,0x150,0x174);
    FUN_0c1bbaba(uVar1,0x10);
    FUN_0c1bafe2(uVar1,2,0,8);
    uVar3 = FUN_0c1bf09c(uVar1);
    FUN_0c1ba638();
    FUN_0c1baf58(uVar3,0x27d1);
    FUN_0c1bbaba(uVar3,0x10);
    uVar4 = FUN_0c1deba0(uVar3);
    ingore_call_or_msg(uVar4,0x2c69ae4d);
    FUN_0c1bafe2(uVar4,2,0);
    uVar2 = FUN_0c1debbc(uVar3);
    FUN_0c1b913a(uVar2,0x130);
    get_connect_state(uVar2,0);
    FUN_0c2eee14(uVar2,0x200c90c0,0x99,0);
    FUN_0c1c308a(uVar2,2,0);
    uVar1 = FUN_0c0645e0(0x2c69aebb);
    vibrate_custom_timer_cb(uVar2,uVar1);
    uVar1 = 0x10;
  }
  else {
    if (bRam200aad49 != 1) goto LAB_0c2a6d62;
    FUN_0c06b0e8(6,0x2c6d063d,0x2c69aecc,0x2c6d2006,uVar6,uVar5);
    uRam200cf158 = 5;
    uVar1 = FUN_0c1bf09c(param_1);
    FUN_0c1ba638();
    FUN_0c1baf58(uVar1,0x150,0x174);
    FUN_0c1bbaba(uVar1,0x10);
    FUN_0c1bafe2(uVar1,2,0,8);
    uVar3 = FUN_0c1bf09c(uVar1);
    FUN_0c1ba638();
    FUN_0c1baf58(uVar3,0x27d1);
    FUN_0c1bbaba(uVar3,0x10);
    uVar1 = FUN_0c1deba0(uVar3);
    ingore_call_or_msg(uVar1,0x2c69ae4d);
    FUN_0c1bafe2(uVar1,2,0);
    uVar4 = FUN_0c1debbc(uVar3);
    FUN_0c1b913a(uVar4,0x130);
    get_connect_state(uVar4,0);
    FUN_0c2eee14(uVar4,_FUN_0c2a6e74,0xff,0);
    uVar2 = FUN_0c0645e0(0x2c69feba);
    vibrate_custom_timer_cb(uVar4,uVar2);
    watch_sport_swim_outdoor(uVar4,uVar1,0xe,0,0x10);
    FUN_0c1c308a(uVar4,2,0);
    uVar2 = FUN_0c1debbc(uVar3);
    FUN_0c1b913a(uVar2,0x130);
    get_connect_state(uVar2,0);
    FUN_0c2eee14(uVar2,0x200c90b8,0x99,0);
    FUN_0c1c308a(uVar2,2,0);
    uVar1 = FUN_0c0645e0(0x2c69fed0);
    vibrate_custom_timer_cb(uVar2,uVar1);
    uVar1 = 4;
  }
  watch_sport_swim_outdoor(uVar2,uVar4,0xe,0,uVar1);
  FUN_0c1efff6(uVar3);
  uVar2 = FUN_0c0645e0(0x2c69fee6);
  uVar1 = 0xffffffff;
  puVar7 = &UNK_0c322df1;
LAB_0c2a6c26:
  FUN_0c2a4cb0(param_1,uVar2,uVar1,puVar7);
  return;
}


