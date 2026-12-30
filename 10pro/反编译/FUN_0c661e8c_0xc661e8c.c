// FUN_0c661e8c @ 0xc661e8c  (thumb)

undefined4 FUN_0c661e8c(void)

{
  undefined1 auStack_bc [176];
  
  if (sRam20127c3c == -1) {
    auStack_bc[0] = 3;
    (*pcRam20127c30)(1,auStack_bc);
    return 1;
  }
  uRam20127c0c = uRam20127c0c & 0xfffffffb;
  if (bRam20127c58 - 2 < 2) {
    FUN_0c6636ac(0);
  }
  else if (bRam20127c58 == 4) {
    if (cRam20127c5c != '\x05') {
      FUN_0c6636ac(0);
    }
    uRam20127c0c = uRam20127c0c | 8;
    return 1;
  }
  FUN_0c661710();
  FUN_0c663640(sRam20127c3c);
  auStack_bc[0] = 0;
  sRam20127c3c = 0xffff;
  (*pcRam20127c30)(1,auStack_bc);
  return 1;
}


