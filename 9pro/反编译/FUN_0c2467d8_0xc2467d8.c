//  @ 0xc2467d8  (thumb)

void FUN_0c2467d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    uRam200a4a6d = 0xff;
    uRam200cc13c = 0;
    func_0x0c066740(uRam200cc138,0x429,0xff,0x200cc138,param_4);
    func_0x0c4340d0();
    func_0x0c46e964(0x2c6ab217);
    FUN_0c23e9c4();
    FUN_0c23f948();
    if (cRam200cc130 != '\0') {
      func_0x0c3b466c(0x160005,0,0);
    }
  }
  return;
}


