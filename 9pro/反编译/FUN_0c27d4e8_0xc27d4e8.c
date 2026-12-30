// FUN_0c27d4e8 @ 0xc27d4e8  (thumb)

void FUN_0c27d4e8(void)

{
  float fVar1;
  undefined4 uVar2;
  int in_r3;
  uint uVar3;
  int *unaff_r5;
  int *unaff_r6;
  float unaff_s16;
  
  if ((in_r3 != 0) && (*unaff_r5 == *unaff_r6)) {
    FUN_0c486028(fRam200cdf4c);
    FUN_0c06b0e8(6,0x2c6be202,0x2c624167,0x2c6c0096);
    FUN_0c486028(fRam200cdf48);
    FUN_0c06b0e8(6,0x2c6be228,0x2c624167,0x2c6c0096);
    if (fRam200cdf4c < 58.0 == NAN(fRam200cdf4c)) {
      FUN_0c06b0e8(6,0x2c6bdf80,0x2c624167,0x2c6c0096);
      uVar2 = 0;
    }
    else {
      if (-18.0 < fRam200cdf4c) goto LAB_0c27d54a;
      FUN_0c06b0e8(6,0x2c6bdfaf,0x2c624167,0x2c6c0096);
      uVar2 = 3;
    }
    FUN_0c283108(uVar2);
  }
LAB_0c27d54a:
  fVar1 = fRam200cdf48;
  *unaff_r5 = *unaff_r6;
  if (-25.0 < fVar1) {
    if (fVar1 < 58.0 != NAN(fVar1)) {
      iRam200cdce8 = num_connects();
      iRam200cdce8 = iRam200cdce8 - iRam200cdcec;
      if (iRam200a9cb0 != 1) {
        if ((cRam200cdf33 != '\0') && ((int)((uint)(unaff_s16 < 46.0) << 0x1f) < 0)) {
          cRam200cdf33 = '\0';
          FUN_0c06b0e8(6,0x2c6be42b,0x2c624167,0x2c6c0096);
        }
        if ((cRam200cdf38 != '\0') && ((int)((uint)(unaff_s16 < 43.0) << 0x1f) < 0)) {
          cRam200cdf38 = '\0';
          FUN_0c06b0e8(6,0x2c6be459,0x2c624167,0x2c6c0096);
        }
        if (unaff_s16 < 45.0 != NAN(unaff_s16)) {
          return;
        }
        if (cRam200cdf33 == '\0') {
          cRam200cdf33 = '\x01';
          uRam200cdf34 = 0x2d;
          FUN_0c27d46c(600);
          FUN_0c06b0e8(6,0x2c6be487,0x2c624167,0x2c6c0096);
        }
        if (unaff_s16 < 48.0 != NAN(unaff_s16)) {
          return;
        }
        if (cRam200cdf38 != '\0') {
          return;
        }
        cRam200cdf38 = 1;
        uRam200cdf3c = 0x30;
        FUN_0c27d46c(0x3c);
        FUN_0c06b0e8(6,0x2c6be4b6,0x2c624167,0x2c6c0096);
        return;
      }
      if ((cRam200cdf32 != '\0') && ((int)((uint)(unaff_s16 < 41.0) << 0x1f) < 0)) {
        cRam200cdf32 = '\0';
        bRam200cdf31 = 0;
        FUN_0c06b0e8(6,0x2c6be2c8,0x2c624167,0x2c6c0096);
      }
      if ((cRam200cdf30 != '\0') && ((int)((uint)(unaff_s16 < 39.0) << 0x1f) < 0)) {
        cRam200cdf30 = '\0';
        bRam200cdf2f = 0;
        FUN_0c06b0e8(6,0x2c6be2f6,0x2c624167,0x2c6c0096);
      }
      if ((cRam200cdf2e != '\0') && ((int)((uint)(unaff_s16 < 37.0) << 0x1f) < 0)) {
        cRam200cdf2d = '\0';
        cRam200cdf2e = '\0';
        func_0x0c434600(0,5);
        func_0x0c434690(5,0);
        FUN_0c06b0e8(6,0x2c6be324,0x2c624167,0x2c6c060a);
        if (cRam200cde94 != '\0') {
          if (cRam200b5c91 == '\0') {
            FUN_0c3ccca0(1);
          }
          FUN_0c06b0e8(6,0x2c6be354,0x2c6be340,0x2c6c0096);
        }
        FUN_0c06b0e8(6,0x2c6be370,0x2c624167,0x2c6c0096);
      }
      if (unaff_s16 < 39.0 != NAN(unaff_s16)) {
        return;
      }
      if (iRam200cdce8 < 0xb4) {
        return;
      }
      if (cRam200cdf2d == '\0') {
        cRam200cdf2d = '\x01';
        FUN_0c06b0e8(6,0x2c6be39e,0x2c624167,0x2c6c0096);
        FUN_0c27d344(0x27);
      }
      if (unaff_s16 < 41.0 != NAN(unaff_s16)) {
        return;
      }
      uVar3 = (uint)bRam200cdf2f;
      if (uVar3 == 0) {
        bRam200cdf2f = 1;
        FUN_0c06b0e8(6,0x2c6be3cd,0x2c624167,0x2c6c0096);
        uRam200cdef0 = 0x29;
        uRam200cdee8 = 1;
        uRam200cdeec = uVar3;
        FUN_0c27d46c(0,0x200cdef0);
      }
      if (unaff_s16 < 43.0 != NAN(unaff_s16)) {
        return;
      }
      uVar3 = (uint)bRam200cdf31;
      if (uVar3 != 0) {
        return;
      }
      bRam200cdf31 = 1;
      FUN_0c06b0e8(6,0x2c6be3fc,0x2c624167,0x2c6c0096);
      uRam200cdf08 = 0x2b;
      uRam200cdf00 = 1;
      uRam200cdf04 = uVar3;
      FUN_0c27d46c(0,0x200cdf08);
      return;
    }
    FUN_0c06b0e8(6,0x2c6be28c,0x2c624167,0x2c6c0096);
    uVar2 = 0;
  }
  else {
    FUN_0c06b0e8(6,0x2c6be24f,0x2c624167,0x2c6c0096);
    uVar2 = 3;
  }
  FUN_0c283108(uVar2);
  return;
}


