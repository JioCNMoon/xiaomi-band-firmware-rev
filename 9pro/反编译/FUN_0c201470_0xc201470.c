// FUN_0c201470 @ 0xc201470  (thumb)

void FUN_0c201470(int param_1)

{
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_14;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    if (cRam200c9ab4 == '\0') {
      func_0x0c4349c0(auStack_34,0,0x2c);
      uStack_30 = 0x250001;
      uStack_28 = 0x200a0204;
      uStack_20 = 0xc436481;
      uStack_14 = 0xc4364bd;
      FUN_0c3ca7b4(auStack_34);
      uStack_30 = 0x250000;
      FUN_0c3cd6a8(auStack_34);
    }
    else {
      uRam200ca77c = 1;
      get_streamid_by_devicetype();
      FUN_0c201398();
    }
  }
  return;
}


