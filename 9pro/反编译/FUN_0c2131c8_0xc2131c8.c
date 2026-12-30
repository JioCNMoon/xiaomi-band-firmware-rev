// FUN_0c2131c8 @ 0xc2131c8  (thumb)

void FUN_0c2131c8(void)

{
  int iVar1;
  
  if (iRam200cac68 != 0) {
    FUN_0c1bbaba(iRam200cac68,1);
    iVar1 = FUN_0c1c073c(iRam200cac68,0);
    if (iVar1 != 0) {
      vibrate_custom_timer_cb();
      if (iRam200cac6c != 0) {
        FUN_0c1dbae8();
        *(byte *)(iRam200cac6c + 0x14) = *(byte *)(iRam200cac6c + 0x14) & 0xfe;
        FUN_0c1d86bc();
      }
    }
  }
  return;
}


