// widget_enable @ 0xc0e9e88  (thumb)

void widget_enable(void)

{
  int iVar1;
  undefined4 in_r3;
  uint uVar2;
  
  func_0x0c06b0e8(6,0x2c64205b,0x2c7439c5,0x2c6464e7,in_r3);
  iVar1 = FUN_0c0e8f18();
  if (iVar1 == 0) {
    uVar2 = 0x11;
  }
  else {
    if (cRam200ba49d != '\x01') {
      func_0x0c06b0e8(3,0x2c642076,0x2c7439c5,0x2c6464e7,in_r3);
      return;
    }
    uVar2 = 0x15;
  }
  if (cRam200ba49c == '\x02') {
    uVar2 = uVar2 | 8;
  }
  if ((iVar1 == 0) &&
     ((cRam200ba4ca == '\0' || (iVar1 = func_0x0c0f2378(0x200ba4b0,&UNK_0c170ec1), iVar1 == 0)))) {
    uVar2 = uVar2 | 2;
  }
  func_0x0c47d010();
  func_0x0c47d060(uVar2);
  return;
}


