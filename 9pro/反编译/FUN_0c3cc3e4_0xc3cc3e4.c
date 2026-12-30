// FUN_0c3cc3e4 @ 0xc3cc3e4  (thumb)

void FUN_0c3cc3e4(void)

{
  undefined4 in_r3;
  
  if (cRam200ca380 != '\0') {
    gnss_dl_status(0x200ca384);
    cRam200ca380 = '\0';
    FUN_0c3c89f8();
    FUN_0c06b0e8(6,0x2c74f933,0x2c6be365,0x2c7511a5,in_r3);
  }
  return;
}


