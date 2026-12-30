// FUN_0c451fb0 @ 0xc451fb0  (thumb)

undefined4 FUN_0c451fb0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (iRam200a1a08 == 0x2c658db0) {
    iVar1 = icon_click_cb(0x2c77c9bd);
    if (iVar1 != 0) {
      free_incoming_data(iVar1,0x2c6552ad);
    }
    iRam200a1a08 = 0x2c655348;
    (*pcRam200a19cc)(iVar1);
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


