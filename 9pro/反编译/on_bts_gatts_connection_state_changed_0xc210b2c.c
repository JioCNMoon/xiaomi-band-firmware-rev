// on_bts_gatts_connection_state_changed @ 0xc210b2c  (thumb)

void on_bts_gatts_connection_state_changed(void)

{
  int iVar1;
  
  func_0x0c06b0e8(6,0x2c697caa,0x2c697b8a,0x2c6992b0);
  if ((iRam200ba2a0 == 0) || (*(int *)(iRam200ba2a0 + 0x24) == 0)) {
    func_0x0c06b0e8(3,0x2c697cc0,0x2c697b8a,0x2c6992b0);
  }
  else {
    if (cRam200b9718 == '\x01') {
      func_0x0c06b0e8(6,0x2c697ce7,0x2c697b8a,0x2c6992b0);
      handle_msg_received();
    }
    else if (cRam200b9718 == '\0') {
      func_0x0c474014(*(undefined4 *)(iRam200ba2a0 + 0x1c),iRam200ba2a0,uRam200ba070,uRam200ba074,
                      uRam200ba078);
    }
    iVar1 = *(int *)(iRam200ba2a0 + 0x24);
    if (iVar1 != 0) {
      *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) & 0xfe;
      func_0x0c1d86bc();
    }
    FUN_0c21083c();
  }
  return;
}


