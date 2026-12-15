// FUN_0c99e2a8 @ 0xc99e2a8  (thumb)

undefined4 FUN_0c99e2a8(void)

{
  undefined1 auStack_bc [176];
  
  if (sRam2011e7a8 == -1) {
    auStack_bc[0] = 3;
    (*pcRam2011e79c)(1,auStack_bc);
    return 1;
  }
  uRam2011e778 = uRam2011e778 & 0xfffffffb;
  if (bRam2011e7c4 - 2 < 2) {
    FUN_0c99fb14(0);
  }
  else if (bRam2011e7c4 == 4) {
    if (cRam2011e7c8 != '\x05') {
      FUN_0c99fb14(0);
    }
    uRam2011e778 = uRam2011e778 | 8;
    return 1;
  }
  FUN_0c99db18();
  FUN_0c99faa8(sRam2011e7a8);
  auStack_bc[0] = 0;
  sRam2011e7a8 = 0xffff;
  (*pcRam2011e79c)(1,auStack_bc);
  return 1;
}


