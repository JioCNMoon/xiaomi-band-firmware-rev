// FUN_0c230604 @ 0xc230604  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c230604(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c06b0e8(6,0x2c6a2084,0x2c6b6236,0x2c6a42c6);
  FUN_0c2eb050(0xc,1,0);
  bg_img_opa(_FUN_0c230804,0,0);
  FUN_0c22fc80(1);
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c6a20a1,0x2c6b6236,0x2c6a4c28);
  }
  else {
    FUN_0c2f3a00(param_2);
    FUN_0c1baf58(param_2,0x150,0x1e0);
    uRam200a4200 = FUN_0c1deba0(param_2);
    ingore_call_or_msg(uRam200a4200,0x2c6a20be);
    FUN_0c1bafe2(uRam200a4200,2,0,0x86);
    iVar1 = FUN_0c1d8cfc(param_2);
    FUN_0c1baf58(iVar1,0xe6);
    *(undefined2 *)(iVar1 + 0x24) = 0x10e;
    FUN_0c1bb38a(iVar1);
    de_DE(iVar1,0,0x168);
    FUN_0c1c0d2c(iVar1,0,0x30000);
    FUN_0c1bbaba(iVar1,2);
    FUN_0c1dd05c(iVar1,0,100);
    FUN_0c1dca2a(iVar1,0);
    FUN_0c1c301a(iVar1,0xff072c59,0);
    FUN_0c1c300a(iVar1,10,0);
    push_cqueue(iVar1,0);
    FUN_0c1c301a(iVar1,_FUN_0c230820,0x20000);
    FUN_0c1c300a(iVar1,10,0x20000);
    push_cqueue(iVar1,0x20000);
    iRam200a4204 = iVar1;
    FUN_0c1bafe2(iVar1,2,0,0x68);
    FUN_0c1bba44(iRam200a4204,1);
    uVar2 = FUN_0c3beedc(param_2);
    uRam200a41f4 = uVar2;
    uVar3 = FUN_0c2f3b20(0x200cb7ac);
    FUN_0c3c8384(uVar2,uVar3,0x2c7af0ac,0);
    FUN_0c3c82c8(uRam200a41f4,0,0xffffffff);
    uVar2 = uRam200a41f4;
    uVar3 = FUN_0c2f3b20(0x200ca500);
    FUN_0c3c8384(uVar2,uVar3,0x2c64bb12,0x2c63643d);
    FUN_0c3c82c8(uRam200a41f4,1,0xffffffff);
    FUN_0c1bafe2(uRam200a41f4,2,0,0xab);
    FUN_0c1bba44(uRam200a41f4,1);
    uRam200a41f8 = FUN_0c1debbc(param_2);
    get_connect_state(uRam200a41f8,0);
    close_audio_opus(uRam200a41f8);
    FUN_0c1c308a(uRam200a41f8,2,0);
    FUN_0c1c303a(uRam200a41f8,0xff999999,0);
    uVar2 = uRam200a41f8;
    uVar3 = FUN_0c0645e0(_FUN_0c23083c);
    vibrate_custom_timer_cb(uVar2,uVar3);
    FUN_0c1baf58(uRam200a41f8,0x12a,0x27d1);
    get_connect_state(uRam200a41f8,0);
    watch_sport_swim_outdoor(uRam200a41f8,uRam200a4200,0xe,0,0x10);
  }
  uRam200a4208 = FUN_0c1da288(&UNK_0c2b2ef5,uRam200a4226,0);
  return;
}


