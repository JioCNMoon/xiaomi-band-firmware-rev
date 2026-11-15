// on_bts_gattc_connection_state_changed_cb @ 0xc210a0c  (thumb)

void on_bts_gattc_connection_state_changed_cb(void)

{
  int iVar1;
  undefined4 in_r3;
  
  func_0x0c06b0e8(6,0x2c697c77,0x2c697b8a,0x2c6993fd,in_r3);
  if ((cRam200b9718 == '\0') || (cRam200b9724 == '\0')) {
    FUN_0c21079c();
  }
  if (iRam200ba2a0 == 0) {
    func_0x0c06b0e8(3,0x2c697c42,0x2c697b8a,0x2c6993fd,in_r3);
  }
  else {
    if (*(uint *)(iRam200ba2a0 + 0x34) != 0 ||
        *(uint *)(iRam200ba2a0 + 0x34) < (uint)(5 < *(uint *)(iRam200ba2a0 + 0x30))) {
      func_0x0c3b5b28();
      iVar1 = iRam200ba2a0;
      *(undefined4 *)(iRam200ba2a0 + 0x30) = 5;
      *(undefined4 *)(iVar1 + 0x34) = 0;
    }
    if (*(int *)(iRam200ba2a0 + 0x3c) != 0) {
      func_0x0c3e6f20();
      *(undefined4 *)(iRam200ba2a0 + 0x3c) = 0;
    }
    if (*(int *)(iRam200ba2a0 + 0x28) != 0) {
      func_0x0c3ccae8();
      *(undefined4 *)(iRam200ba2a0 + 0x28) = 0;
    }
    if (*(int *)(iRam200ba2a0 + 0x24) != 0) {
      func_0x0c1d8698();
      *(undefined4 *)(iRam200ba2a0 + 0x24) = 0;
    }
    if (*(int *)(iRam200ba2a0 + 0x18) != 0) {
      func_0x0c1c2784();
      *(undefined4 *)(iRam200ba2a0 + 0x18) = 0;
    }
    func_0x0c1d8498(iRam200ba2a0);
    iRam200ba2a0 = 0;
  }
  return;
}


