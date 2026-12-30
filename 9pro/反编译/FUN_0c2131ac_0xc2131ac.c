// FUN_0c2131ac @ 0xc2131ac  (thumb)

void FUN_0c2131ac(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c3c8910();
  if (iVar1 == 2) {
    if (iRam200cac68 != 0) {
      FUN_0c1bbaba(iRam200cac68,1);
      iVar1 = FUN_0c1c073c(iRam200cac68,0);
      if (iVar1 != 0) {
        vibrate_custom_timer_cb(iVar1,param_1);
        if (iRam200cac6c != 0) {
          FUN_0c1dbae8();
          *(byte *)(iRam200cac6c + 0x14) = *(byte *)(iRam200cac6c + 0x14) & 0xfe;
          FUN_0c1d86bc();
        }
      }
    }
  }
  else {
    FUN_0c06b0e8(6,0x2c6986ac,0x2c6985cd,0x2c6996c1);
  }
  return;
}


