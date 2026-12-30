// bts_start_service_discovery @ 0xc20983c  (thumb)

int bts_start_service_discovery(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  uint uStack_b8;
  int iStack_b4;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  uint uStack_78;
  int iStack_74;
  undefined1 auStack_4c [48];
  
  iVar1 = FUN_0c1debbc();
  FUN_0c2eee14(iVar1,0x200c90a8,0xff,0);
  uVar2 = async_cb();
  FUN_0c1c303a(iVar1,uVar2,0);
  FUN_0c1baf58(iVar1,0x130,0x27d1);
  get_connect_state(iVar1,0);
  pcVar3 = (char *)*param_3;
  if (*pcVar3 == '\0') {
    pcVar3 = (char *)FUN_0c0645e0(0x2c6988aa);
  }
  vibrate_custom_timer_cb(iVar1,pcVar3);
  watch_sport_swim_outdoor(iVar1,param_2,0xd,0,8);
  FUN_0c1bc880(iVar1);
  FUN_0c03b094(0,&uStack_b8);
  uStack_78 = uStack_b8;
  iStack_74 = iStack_b4;
  FUN_0c0712d4(&uStack_78,auStack_4c);
  uStack_a8 = param_3[3];
  uStack_a4 = 0;
  FUN_0c0712d4(&uStack_a8,&uStack_78);
  uStack_c0 = param_3[4];
  uStack_bc = 0;
  FUN_0c0712d4(&uStack_c0,&uStack_a8);
  if (-iStack_b4 < (int)(uint)((uint)param_3[4] < uStack_b8)) {
    FUN_0c2eee14(iVar1,0x200c90a8,0x66,0);
  }
  if (0x8f < (short)((*(short *)(iVar1 + 0x1a) + 1) - *(short *)(iVar1 + 0x16))) {
    get_connect_state(iVar1,1);
    FUN_0c1baf58(iVar1,0x130,0x90);
  }
  return iVar1;
}


