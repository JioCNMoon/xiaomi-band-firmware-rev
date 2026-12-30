// FUN_0c27d650 @ 0xc27d650  (thumb)

void FUN_0c27d650(undefined4 param_1)

{
  uint uVar1;
  int *unaff_r5;
  float fVar2;
  undefined8 unaff_d8;
  float fVar3;
  undefined4 uStack00000000;
  
  uStack00000000 = param_1;
  FUN_0c06b0e8(6,0x2c6be324,0x2c624167,0x2c6c060a);
  if (cRam200cde94 != '\0') {
    if (cRam200b5c91 == '\0') {
      FUN_0c3ccca0(1);
    }
    FUN_0c06b0e8(6,0x2c6be354,0x2c6be340,0x2c6c0096);
  }
  FUN_0c06b0e8(6,0x2c6be370,0x2c624167,0x2c6c0096);
  fVar2 = (float)unaff_d8;
  fVar3 = (float)((ulonglong)unaff_d8 >> 0x20);
  if ((fVar2 < fVar3 == (NAN(fVar2) || NAN(fVar3))) && (0xb3 < *unaff_r5)) {
    if (cRam200cdf2d == '\0') {
      cRam200cdf2d = '\x01';
      FUN_0c06b0e8(6,0x2c6be39e,0x2c624167,0x2c6c0096);
      FUN_0c27d344(0x27);
    }
    if (fVar2 < 41.0 == NAN(fVar2)) {
      uVar1 = (uint)bRam200cdf2f;
      if (uVar1 == 0) {
        bRam200cdf2f = 1;
        FUN_0c06b0e8(6,0x2c6be3cd,0x2c624167,0x2c6c0096);
        uRam200cdef0 = 0x29;
        uRam200cdee8 = 1;
        uRam200cdeec = uVar1;
        FUN_0c27d46c(0,0x200cdef0);
      }
      if ((fVar2 < 43.0 == NAN(fVar2)) && (uVar1 = (uint)bRam200cdf31, uVar1 == 0)) {
        bRam200cdf31 = 1;
        FUN_0c06b0e8(6,0x2c6be3fc,0x2c624167,0x2c6c0096);
        uRam200cdf08 = 0x2b;
        uRam200cdf00 = 1;
        uRam200cdf04 = uVar1;
        FUN_0c27d46c(0,0x200cdf08);
      }
    }
  }
  return;
}


