// FUN_0c673c84 @ 0xc673c84  (thumb)

undefined4 FUN_0c673c84(void)

{
  int iVar1;
  
  if (cRam201279c5 == '\x01') {
    FUN_0c130d20(6,0x2cc18d84);
  }
  else {
    bRam20128ce5 = bRam20128ce5 | 1;
    iVar1 = FUN_0c65dec4(0);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cc18de4,iVar1);
      bRam20128ce5 = bRam20128ce5 & 0xfe;
      FUN_0c65dfe0();
      return 0;
    }
    bRam20128ce5 = bRam20128ce5 & 0xfe;
    FUN_0c130d20(6,0x2cc18db0,0);
    if (puRam20128b1c != (undefined4 *)0x0) {
      aod_alarm_cb();
    }
    puRam20128b1c = (undefined4 *)async_complete_screen_state_change(1,0x10);
    if (puRam20128b1c != (undefined4 *)0x0) {
      *puRam20128b1c = &UNK_0c733c5d;
      FUN_0c65de44();
    }
    FUN_0c65e1d0(0x4c0);
    FUN_0c65e2f8(1,0);
    FUN_0c130d20(6,0x2cc18e10);
    FUN_0c130d20(6,0x2cc18e40);
    cRam201279c5 = '\x01';
    uRam20128b21 = 1;
  }
  return 1;
}


