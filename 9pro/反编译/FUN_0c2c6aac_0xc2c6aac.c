// FUN_0c2c6aac @ 0xc2c6aac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2c6aac(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined1 auStack_444 [4];
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_418;
  undefined1 auStack_414 [1020];
  
  uVar1 = FUN_0c1debbc();
  FUN_0c1b913a(uVar1,0x128);
  uVar2 = FUN_0c2f3b20(_FUN_0c2c6c0c);
  FUN_0c1c305a(uVar1,uVar2,0);
  FUN_0c1c308a(uVar1,2,0);
  FUN_0c1bafe2(uVar1,2,0);
  FUN_0c06b0e8(6,0x2c6da6c6,0x2c6e44b8,0x2c6dce38,*param_2);
  if (*param_2 == '\x03') {
    uVar2 = 0x2c6da6e3;
  }
  else {
    if (*param_2 != '\x04') goto LAB_0c2c6b12;
    uVar2 = 0x2c6da6f2;
  }
  uVar2 = FUN_0c0645e0(uVar2);
  vibrate_custom_timer_cb(uVar1,uVar2);
LAB_0c2c6b12:
  uVar1 = FUN_0c1f0224(param_1);
  uVar2 = FUN_0c2f3b20(0x200c9088);
  FUN_0c1f1e9c(uVar1,uVar2,0xffff2750,0x2c7af0ac,param_2[0x11]);
  uVar2 = FUN_0c2f3b20(0x200c9088);
  uVar3 = FUN_0c0645fa(0x2c6ae80b,0x2c6ae7fa,param_2[0x11]);
  FUN_0c1f1e9c(uVar1,uVar2,0xffff2750,0x2c6584fa,uVar3);
  FUN_0c1bafe2(uVar1,2,0,0x38);
  uVar2 = FUN_0c1debbc(param_1);
  FUN_0c1b913a(uVar2,0x142);
  FUN_0c1c303a(uVar2,0xffffffff,0);
  uVar3 = FUN_0c2f3b20(0x200c90c0);
  FUN_0c1c305a(uVar2,uVar3,0);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0,8);
  get_connect_state(uVar2,0);
  uStack_450 = *(undefined4 *)(param_2 + 8);
  uStack_44c = *(undefined4 *)(param_2 + 0xc);
  FUN_0c0712d4(&uStack_450,auStack_444);
  uStack_418 = 0;
  func_0x0c4349c0(auStack_414,0,0x3fc);
  if (*param_2 == '\x03') {
    uVar1 = 0x2c6da700;
    uVar3 = 0x2c6da719;
  }
  else {
    uVar1 = 0x2c6da731;
    uVar3 = 0x2c6da74a;
  }
  uVar1 = FUN_0c0645fa(uVar3,uVar1,param_2[0x10]);
  FUN_0c068350(&uStack_418,0x400,uVar1,uStack_43c,uStack_440,param_2[0x10]);
  vibrate_custom_timer_cb(uVar2,&uStack_418);
  return;
}


