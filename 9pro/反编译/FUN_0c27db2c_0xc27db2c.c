//  @ 0xc27db2c  (thumb)

void FUN_0c27db2c(void)

{
  uint uVar1;
  int *unaff_r5;
  float unaff_s16;
  
  if ((cRam200cdf30 != '\0') && ((int)((uint)(unaff_s16 < 39.0) << 0x1f) < 0)) {
    cRam200cdf30 = '\0';
    bRam200cdf2f = 0;
    func_0x0c06b0e8(6,0x2c6be2f6,0x2c624167,0x2c6c0096);
  }
  if ((cRam200cdf2e != '\0') && ((int)((uint)(unaff_s16 < 37.0) << 0x1f) < 0)) {
    cRam200cdf2d = '\0';
    cRam200cdf2e = '\0';
    func_0x0c434600(0,5);
    func_0x0c434690(5,0);
    func_0x0c06b0e8(6,0x2c6be324,0x2c624167,0x2c6c060a);
    if (cRam200cde94 != '\0') {
      if (cRam200b5c91 == '\0') {
        func_0x0c3ccca0(1);
      }
      func_0x0c06b0e8(6,0x2c6be354,0x2c6be340,0x2c6c0096);
    }
    func_0x0c06b0e8(6,0x2c6be370,0x2c624167,0x2c6c0096);
  }
  if ((unaff_s16 < 39.0 == NAN(unaff_s16)) && (0xb3 < *unaff_r5)) {
    if (cRam200cdf2d == '\0') {
      cRam200cdf2d = '\x01';
      func_0x0c06b0e8(6,0x2c6be39e,0x2c624167,0x2c6c0096);
      FUN_0c27d344(0x27);
    }
    if (unaff_s16 < 41.0 == NAN(unaff_s16)) {
      uVar1 = (uint)bRam200cdf2f;
      if (uVar1 == 0) {
        bRam200cdf2f = 1;
        func_0x0c06b0e8(6,0x2c6be3cd,0x2c624167,0x2c6c0096);
        uRam200cdef0 = 0x29;
        uRam200cdee8 = 1;
        uRam200cdeec = uVar1;
        FUN_0c27d46c(0,0x200cdef0);
      }
      if ((unaff_s16 < 43.0 == NAN(unaff_s16)) && (uVar1 = (uint)bRam200cdf31, uVar1 == 0)) {
        bRam200cdf31 = 1;
        func_0x0c06b0e8(6,0x2c6be3fc,0x2c624167,0x2c6c0096);
        uRam200cdf08 = 0x2b;
        uRam200cdf00 = 1;
        uRam200cdf04 = uVar1;
        FUN_0c27d46c(0,0x200cdf08);
      }
    }
  }
  return;
}


