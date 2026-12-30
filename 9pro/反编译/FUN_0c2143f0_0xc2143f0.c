// FUN_0c2143f0 @ 0xc2143f0  (thumb)

void FUN_0c2143f0(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  if ((((param_2 == 2) && (cRam200cac14 != '\0')) && (iRam200c91d8 != 0)) &&
     ((cRam200ca9f9 == '\x01' && (cRam200cac60 == '\0')))) {
    uVar2 = *(uint *)(iRam200c91d8 + 0xc);
    if (iRam200cac04 < (int)(uint)(iRam200cac00 == 0)) {
      if (iRam200cac00 != 0 || iRam200cac04 != 0) {
        iRam200cac00 = 0;
        iRam200cac04 = 0;
      }
    }
    else {
      uVar1 = on_client_phy_read_callback();
      iRam200cabe8 = uVar2 - uVar1;
      iRam200cac00 = uVar2 / 1000 - uVar1 / 1000;
      iRam200cac04 = 0;
    }
  }
  return;
}


