// FUN_0c26b13c @ 0xc26b13c  (thumb)

void FUN_0c26b13c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (cRam200cd950 == '\0') {
    if (param_1 == 0) {
      FUN_0c06b0e8(3,0x2c63b1de,0x2c6923b3,0x2c6b8dd8,0x2c77eb99);
    }
    else {
      FUN_0c06b0e8(6,0x2c6b782b,0x2c63be27,0x2c6b8dd8,uRam200a2cfc);
      uRam200ca32c = FUN_0c1ffbf8(param_1);
      FUN_0c1b913a(uRam200ca32c,
                   (int)(short)((*(short *)(param_1 + 0x18) + 2) - *(short *)(param_1 + 0x14)));
      FUN_0c1bbaba(uRam200ca32c,0x10);
      FUN_0c1c2f3a(uRam200ca32c,0xff07c160,0);
      uVar1 = FUN_0c1debbc(param_1);
      FUN_0c2eee14(uVar1,0x200ba28c,0xff,0);
      FUN_0c1bafe2(uVar1,2,0,0x1f);
      uVar2 = FUN_0c0645e0(0x2c6919c9);
      vibrate_custom_timer_cb(uVar1,uVar2);
      uRam200ca340 = FUN_0c1debbc(uRam200ca32c);
      FUN_0c1baf58(uRam200ca340,0x130,0x27d1);
      FUN_0c2eee14(uRam200ca340,0x200c9c9c,0xff,0);
      FUN_0c1c308a(uRam200ca340,2,0);
      FUN_0c1bafe2(uRam200ca340,2,0,0x19f);
      FUN_0c1bba44(uRam200ca340,2);
      close_sync_timer(uRam200ca340,&UNK_0c285819,7,0);
      if (cRam200ca346 == '\0') {
        FUN_0c2054f0();
        uVar1 = 0x2c68f1f3;
      }
      else {
        FUN_0c2055f0(uRam200ca32c);
        uVar1 = 0x2c68f15d;
      }
      uVar2 = uRam200ca340;
      uVar1 = FUN_0c0645e0(uVar1);
      vibrate_custom_timer_cb(uVar2,uVar1);
    }
    FUN_0c2011dc();
    FUN_0c1c2f4a(param_1,0);
  }
  return;
}


