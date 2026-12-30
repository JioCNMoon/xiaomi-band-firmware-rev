// FUN_0c2933c4 @ 0xc2933c4  (thumb)

int FUN_0c2933c4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0x2c75d22a;
  }
  else {
    iVar1 = FUN_0c1debbc();
    if (iVar1 != 0) {
      FUN_0c1c308a(iVar1,2,0);
      FUN_0c2eee14(iVar1,0x200ca520,0x99,0);
      FUN_0c1b913a(iVar1,0x130);
      vibrate_custom_timer_cb(iVar1,param_2);
      FUN_0c1bafe2(iVar1,2,0,0xc);
      return iVar1;
    }
    uVar2 = 0x2c658c8f;
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c97dc,uVar2);
  return 0;
}


