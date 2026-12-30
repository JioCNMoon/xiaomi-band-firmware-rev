// FUN_0c661f90 @ 0xc661f90  (thumb)

undefined4 FUN_0c661f90(void)

{
  undefined1 auStack_b4 [172];
  
  if ((int)((uint)uRam20127c56 << 0x1f) < 0) {
    auStack_b4[0] = 0;
  }
  else {
    if (cRam20127c58 == '\0') {
      uRam20127c56 = uRam20127c56 | 0x11;
      FUN_0c662ac4();
      return 1;
    }
    auStack_b4[0] = 6;
  }
  (*pcRam20127c30)(0x1e,auStack_b4);
  return 1;
}


