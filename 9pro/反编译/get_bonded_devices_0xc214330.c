// get_bonded_devices @ 0xc214330  (thumb)

void get_bonded_devices(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0xc);
  if (iRam200cac04 < (int)(uint)(iRam200cac00 == 0)) {
    if (iRam200cac00 != 0 || iRam200cac04 != 0) {
      iRam200cac00 = 0;
      iRam200cac04 = 0;
    }
  }
  else {
    uVar1 = on_client_phy_read_callback();
    iRam200cabe8 = uVar3 - uVar1;
    iRam200cac00 = uVar3 / 1000 - uVar1 / 1000;
    iRam200cac04 = 0;
  }
  if (iRam200cac04 != iRam200cab74 || iRam200cac00 != iRam200cab70) {
    iRam200cab70 = iRam200cac00;
    iRam200cab74 = iRam200cac04;
    if ((cRam200ca9f9 == '\x01') &&
       (puVar2 = (undefined4 *)FUN_0c06e718(0x200cac00), iRam200cac08 != 0)) {
      if (puVar2[2] == 0) {
        check_support_language(iRam200cac08,0x2c6bc2c8);
      }
      else {
        check_support_language(iRam200cac08,0x2c657cad,puVar2[2],puVar2[1],*puVar2);
      }
    }
    FUN_0c3dceac(0x2c699998);
    FUN_0c3dceac(0x2c6999d0);
  }
  return;
}


