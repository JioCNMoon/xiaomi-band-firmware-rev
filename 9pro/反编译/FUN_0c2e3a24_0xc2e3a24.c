// FUN_0c2e3a24 @ 0xc2e3a24  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c2e3a24(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0x2c75d22a;
  }
  else {
    iVar1 = FUN_0c1debbc();
    if (iVar1 != 0) {
      FUN_0c2eee14(iVar1,0x200cbaac,0xe5,0);
      get_connect_state(iVar1,0);
      FUN_0c1b913a(iVar1,0x130);
      if (param_2 == 0) {
        FUN_0c06b0e8(3,0x2c63b1de,_FUN_0c2e3a98,0x2c6e8a52,0x2c70ba06);
        return 0;
      }
      vibrate_custom_timer_cb(iVar1,param_2);
      return iVar1;
    }
    uVar2 = 0x2c6e6d8b;
  }
  FUN_0c06b0e8(3,0x2c63b1de,_FUN_0c2e3a98,0x2c6e8a52,uVar2);
  return 0;
}


