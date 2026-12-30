// FUN_0c473160 @ 0xc473160  (thumb)

void FUN_0c473160(void)

{
  char acStack_18 [8];
  
  readjust_scroll(acStack_18,0xf);
  if (cRam200d120c != acStack_18[0]) {
    cRam200d120c = acStack_18[0];
    FUN_0c130d20(6,0x2cba0c9c,0x2cba0f00,0x2cd22588,acStack_18[0]);
    if (cRam200d120c == '\x01') {
      FUN_0c474bc0(2,0);
    }
  }
  return;
}


