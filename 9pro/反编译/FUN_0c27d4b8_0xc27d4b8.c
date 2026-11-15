//  @ 0xc27d4b8  (thumb)

void FUN_0c27d4b8(undefined4 *param_1)

{
  undefined4 uVar1;
  float *pfVar2;
  uint uVar3;
  float fVar4;
  undefined8 uVar5;
  undefined1 auStack_28 [8];
  
  pfVar2 = (float *)*param_1;
  fVar4 = *pfVar2;
  cRam200cdea2 = cRam200bd30c;
  func_0x0c06b0e8(6,0x2c6be1e7,0x2c67cf37,0x2c6c0096,pfVar2);
  if ((cRam200cdea2 != '\0') && (iRam200cdf44 == iRam200cdf40)) {
    uVar5 = func_0x0c486028(fRam200cdf4c);
    func_0x0c06b0e8(6,0x2c6be202,0x2c624167,0x2c6c0096,uVar5);
    uVar5 = func_0x0c486028(fRam200cdf48);
    func_0x0c06b0e8(6,0x2c6be228,0x2c624167,0x2c6c0096,uVar5);
    pfVar2 = (float *)uVar5;
    if (fRam200cdf4c < 58.0 == NAN(fRam200cdf4c)) {
      func_0x0c06b0e8(6,0x2c6bdf80,0x2c624167,0x2c6c0096,uVar5);
      uVar1 = 0;
    }
    else {
      if (-18.0 < fRam200cdf4c) goto LAB_0c27d54a;
      func_0x0c06b0e8(6,0x2c6bdfaf,0x2c624167,0x2c6c0096,uVar5);
      uVar1 = 3;
    }
    func_0x0c283108(uVar1);
  }
LAB_0c27d54a:
  iRam200cdf44 = iRam200cdf40;
  if (-25.0 < fRam200cdf48) {
    if (fRam200cdf48 < 58.0 != NAN(fRam200cdf48)) {
      iRam200cdce8 = func_0x0c06b470(auStack_28);
      iRam200cdce8 = iRam200cdce8 - iRam200cdcec;
      if (iRam200a9cb0 != 1) {
        if ((cRam200cdf33 != '\0') && ((int)((uint)(fVar4 < 46.0) << 0x1f) < 0)) {
          cRam200cdf33 = '\0';
          func_0x0c06b0e8(6,0x2c6be42b,0x2c624167,0x2c6c0096,pfVar2);
        }
        if ((cRam200cdf38 != '\0') && ((int)((uint)(fVar4 < 43.0) << 0x1f) < 0)) {
          cRam200cdf38 = '\0';
          func_0x0c06b0e8(6,0x2c6be459,0x2c624167,0x2c6c0096,pfVar2);
        }
        if (fVar4 < 45.0 != NAN(fVar4)) {
          return;
        }
        if (cRam200cdf33 == '\0') {
          cRam200cdf33 = '\x01';
          uRam200cdf34 = 0x2d;
          FUN_0c27d46c(600);
          func_0x0c06b0e8(6,0x2c6be487,0x2c624167,0x2c6c0096);
        }
        if (fVar4 < 48.0 != NAN(fVar4)) {
          return;
        }
        if (cRam200cdf38 != '\0') {
          return;
        }
        cRam200cdf38 = 1;
        uRam200cdf3c = 0x30;
        FUN_0c27d46c(0x3c);
        func_0x0c06b0e8(6,0x2c6be4b6,0x2c624167,0x2c6c0096);
        return;
      }
      if ((cRam200cdf32 != '\0') && ((int)((uint)(fVar4 < 41.0) << 0x1f) < 0)) {
        cRam200cdf32 = '\0';
        bRam200cdf31 = 0;
        func_0x0c06b0e8(6,0x2c6be2c8,0x2c624167,0x2c6c0096,pfVar2);
      }
      if ((cRam200cdf30 != '\0') && ((int)((uint)(fVar4 < 39.0) << 0x1f) < 0)) {
        cRam200cdf30 = '\0';
        bRam200cdf2f = 0;
        func_0x0c06b0e8(6,0x2c6be2f6,0x2c624167,0x2c6c0096,pfVar2);
      }
      if ((cRam200cdf2e != '\0') && ((int)((uint)(fVar4 < 37.0) << 0x1f) < 0)) {
        cRam200cdf2d = '\0';
        cRam200cdf2e = '\0';
        func_0x0c434600(0,5);
        pfVar2 = (float *)func_0x0c434690(5,0);
        func_0x0c06b0e8(6,0x2c6be324,0x2c624167,0x2c6c060a,pfVar2);
        if (cRam200cde94 != '\0') {
          if (cRam200b5c91 == '\0') {
            func_0x0c3ccca0(1);
          }
          func_0x0c06b0e8(6,0x2c6be354,0x2c6be340,0x2c6c0096,pfVar2);
        }
        func_0x0c06b0e8(6,0x2c6be370,0x2c624167,0x2c6c0096,pfVar2);
      }
      if (fVar4 < 39.0 != NAN(fVar4)) {
        return;
      }
      if (iRam200cdce8 < 0xb4) {
        return;
      }
      if (cRam200cdf2d == '\0') {
        cRam200cdf2d = '\x01';
        func_0x0c06b0e8(6,0x2c6be39e,0x2c624167,0x2c6c0096,pfVar2);
        FUN_0c27d344(0x27);
      }
      if (fVar4 < 41.0 != NAN(fVar4)) {
        return;
      }
      uVar3 = (uint)bRam200cdf2f;
      if (uVar3 == 0) {
        bRam200cdf2f = 1;
        func_0x0c06b0e8(6,0x2c6be3cd,0x2c624167,0x2c6c0096);
        uRam200cdef0 = 0x29;
        uRam200cdee8 = 1;
        uRam200cdeec = uVar3;
        FUN_0c27d46c(0,0x200cdef0);
      }
      if (fVar4 < 43.0 != NAN(fVar4)) {
        return;
      }
      uVar3 = (uint)bRam200cdf31;
      if (uVar3 != 0) {
        return;
      }
      bRam200cdf31 = 1;
      func_0x0c06b0e8(6,0x2c6be3fc,0x2c624167,0x2c6c0096);
      uRam200cdf08 = 0x2b;
      uRam200cdf00 = 1;
      uRam200cdf04 = uVar3;
      FUN_0c27d46c(0,0x200cdf08);
      return;
    }
    func_0x0c06b0e8(6,0x2c6be28c,0x2c624167,0x2c6c0096,pfVar2);
    uVar1 = 0;
  }
  else {
    func_0x0c06b0e8(6,0x2c6be24f,0x2c624167,0x2c6c0096,pfVar2);
    uVar1 = 3;
  }
  func_0x0c283108(uVar1);
  return;
}


