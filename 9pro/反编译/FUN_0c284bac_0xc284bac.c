// FUN_0c284bac @ 0xc284bac  (thumb)

void FUN_0c284bac(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char acStack_4c [8];
  undefined1 auStack_44 [4];
  int iStack_40;
  int iStack_3c;
  
  FUN_0c28b398(auStack_44);
  uRam200ce6e8 = FUN_0c1deba0(param_1);
  ingore_call_or_msg(uRam200ce6e8,0x2c6c1d2e);
  FUN_0c1bafe2(uRam200ce6e8,2,0,param_2);
  uRam200ce6f8 = FUN_0c1debbc(param_1);
  FUN_0c2ea340(acStack_4c,9);
  uVar4 = uRam200ce6f8;
  if (acStack_4c[0] != '\x01') {
    check_support_language(uRam200ce6f8,0x2c6bc2c8,iStack_3c,iStack_40);
    goto LAB_0c284c46;
  }
  if (iStack_3c < 0xc) {
    if (iStack_3c == 0) {
      iStack_3c = 0xc;
    }
    if (((cRam200c9008 == '\0') || (cRam200c9008 == '$')) || (cRam200c9008 == '\x1d')) {
      uVar1 = 0x2c6a35cd;
      goto LAB_0c284c1a;
    }
    uVar1 = 0x2c6a35cd;
LAB_0c284c34:
    iVar2 = iStack_3c;
    iVar3 = FUN_0c0645e0(uVar1);
    uVar1 = 0x2c6c1b95;
    iVar5 = iStack_40;
  }
  else {
    if (iStack_3c != 0xc) {
      iStack_3c = iStack_3c + -0xc;
    }
    if (((cRam200c9008 != '\0') && (cRam200c9008 != '$')) && (cRam200c9008 != '\x1d')) {
      uVar1 = 0x2c6a35c2;
      goto LAB_0c284c34;
    }
    uVar1 = 0x2c6a35c2;
LAB_0c284c1a:
    iVar2 = FUN_0c0645e0(uVar1);
    uVar1 = 0x2c6c1b8a;
    iVar5 = iStack_3c;
    iVar3 = iStack_40;
  }
  check_support_language(uVar4,uVar1,iVar2,iVar5,iVar3);
LAB_0c284c46:
  uVar4 = async_cb();
  FUN_0c1c303a(uRam200ce6f8,uVar4,0);
  FUN_0c2eee14(uRam200ce6f8,0x200ce694,0xff,0);
  FUN_0c1bc880(uRam200ce6f8);
  FUN_0c284b38(uRam200ce6f8);
  watch_sport_swim_outdoor(uRam200ce6f8,uRam200ce6e8,0xe,0,10);
  uVar4 = FUN_0c1debbc(param_1);
  uRam200ce6f4 = uVar4;
  uVar1 = FUN_0c0645e0(0x2c6c1e82);
  vibrate_custom_timer_cb(uVar4,uVar1);
  uVar4 = async_cb();
  FUN_0c1c303a(uRam200ce6f4,uVar4,0);
  FUN_0c2eee14(uRam200ce6f4,0x200c9098,0xff,0);
  FUN_0c1b913a(uRam200ce6f4,0x130);
  get_connect_state(uRam200ce6f4,0);
  FUN_0c1c308a(uRam200ce6f4,2,0);
  watch_sport_swim_outdoor(uRam200ce6f4,uRam200ce6f8,0xe,0,4);
  return;
}


