// FUN_0c2c81d4 @ 0xc2c81d4  (thumb)

void FUN_0c2c81d4(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((iRam200cff24 != 0) && (cRam200cffbc != '\0')) {
    FUN_0c1d8698();
    iRam200cff24 = 0;
  }
  if ((param_1 != 0) && (param_2 != 0)) {
    uVar1 = FUN_0c1debbc(param_1);
    FUN_0c1baf58(uVar1,0x130,0x25);
    uVar2 = FUN_0c2f3b20(0x200c9c9c);
    FUN_0c1c305a(uVar1,uVar2,0);
    FUN_0c1c303a(uVar1,0xff277af7,0);
    uVar2 = FUN_0c0645e0(0x2c6da915);
    check_support_language(uVar1,0x2c64bb12,uVar2);
    FUN_0c1c308a(uVar1,2,0);
    get_connect_state(uVar1,3);
    FUN_0c1bafe2(uVar1,2,0,0x50);
    uVar1 = FUN_0c1debbc(param_1);
    FUN_0c1baf58(uVar1,0x130,0x2a);
    FUN_0c2eee14(uVar1,0x200ba28c,0xff,0);
    vibrate_custom_timer_cb(uVar1,*(undefined4 *)(param_2 + 8));
    FUN_0c1c308a(uVar1,2,0);
    get_connect_state(uVar1,3);
    FUN_0c1bafe2(uVar1,2,0,0x1e);
    recurseTimes(param_1,param_2);
  }
  return;
}


