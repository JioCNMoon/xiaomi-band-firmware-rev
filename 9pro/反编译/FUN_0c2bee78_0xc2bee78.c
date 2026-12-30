// FUN_0c2bee78 @ 0xc2bee78  (thumb)

void FUN_0c2bee78(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c06b0e8(6,0x2c6d7e9c,0x2c6d7e8a,0x2c6d9a5f);
  iVar1 = interconnect_state_clear(param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_0c1c073c(param_2,1,iVar1);
    goto LAB_0c2bef22;
  }
  if (*(int *)(param_1 + 4) == 0x6111) {
    FUN_0c1c2f3a(param_2,0xff33e5b0);
    set_time_label(param_2,0xff26d6c0,0);
    FUN_0c1c2f6a(param_2,1,0);
    FUN_0c1c2f4a(param_2,0xff,0);
    FUN_0c1c2faa(param_2,0);
    uVar2 = FUN_0c1deba0(param_2);
    uVar3 = 0x2c6d7eb8;
LAB_0c2beee0:
    ingore_call_or_msg(uVar2,uVar3);
    FUN_0c1bafe2(uVar2,1,8,0xd);
  }
  else if (*(int *)(param_1 + 4) == 0x6011) {
    FUN_0c1c2f3a(param_2,0xff222224);
    FUN_0c1c2f4a(param_2,0xff,0);
    FUN_0c1c2faa(param_2,0);
    FUN_0c1c2f3a(param_2,0xff191919,0);
    uVar2 = FUN_0c1deba0(param_2);
    uVar3 = 0x2c6d7ee0;
    goto LAB_0c2beee0;
  }
  uVar2 = FUN_0c1debbc(param_2);
  FUN_0c1b913a(uVar2,0x76);
  get_connect_state(uVar2,3);
  uVar3 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c1c305a(uVar2,uVar3,0);
  FUN_0c1bafe2(uVar2,1,0x13,0x65);
LAB_0c2bef22:
  uVar3 = FUN_0c0645e0(0x2c6cfbad);
  vibrate_custom_timer_cb(uVar2,uVar3);
  return;
}


