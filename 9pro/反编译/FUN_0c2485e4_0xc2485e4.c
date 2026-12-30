// FUN_0c2485e4 @ 0xc2485e4  (thumb)

void FUN_0c2485e4(void)

{
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [4];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_34;
  
  if (cRam200cc784 != '\0') {
    if (iRam200cc6a0 != 0) {
      FUN_0c3e6f20();
      iRam200cc6a0 = 0;
    }
    func_0x0c4349c0(auStack_60,0,0x50);
    uStack_68 = 0x80000000;
    uStack_64 = 7;
    uStack_58 = FUN_0c0645e0(0x2c6ac36d);
    uStack_54 = FUN_0c0645e0(0x2c6ac38e);
    uStack_5c = FUN_0c0645e0(0x2c6a8bed);
    uStack_4c = 0x2c6a1880;
    uStack_48 = 0x2c6a214b;
    uStack_34 = 0xffff4d63;
    FUN_0c471f28(&uStack_68);
    FUN_0c246cb0();
    FUN_0c2485cc();
    FUN_0c2485b4();
    uRam200cc6a8 = 0;
    cRam200cc784 = '\0';
    bt_event_setupwizard_status_update(0x37,0,1);
  }
  return;
}


