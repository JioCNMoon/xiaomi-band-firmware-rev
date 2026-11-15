// funcRender @ 0xc241ec8  (thumb)

void funcRender(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  
  if (cRam200cbf04 == '\0') {
    if (cRam200cc298 == '\0') {
      return;
    }
    if (iRam200cc290 != 0) {
      func_0x0c46e654();
    }
    iRam200cc290 = 0;
    uRam200cbefc = 0;
    if (iRam200cbef8 != 0) {
      func_0x0c1c2784();
      iRam200cbef8 = 0;
    }
    cRam200cc298 = '\0';
    uVar1 = 0x2c6a98e6;
  }
  else {
    if (iRam200cbf00 != 0) {
      func_0x0c1d8698();
      iRam200cbf00 = 0;
    }
    iRam200cc290 = 0;
    uRam200cbefc = 0;
    if (iRam200cbef8 != 0) {
      func_0x0c1c2784();
      iRam200cbef8 = 0;
    }
    cRam200cbf04 = '\0';
    uVar1 = 0x2c6a98c7;
  }
  uRam200cc47c = 2;
  func_0x0c06b0e8(6,uVar1,0x2c6a98b9,0x2c6ab617,in_r3);
  return;
}


