// FUN_0c44e3cc @ 0xc44e3cc  (thumb)

void FUN_0c44e3cc(undefined1 param_1)

{
  undefined1 auStack_b4 [172];
  
  if ((int)((uint)uRam200bbe96 << 0x1b) < 0) {
    uRam200bbe96 = uRam200bbe96 & 0xffef;
    auStack_b4[0] = param_1;
    (*pcRam200bbe70)(3,auStack_b4);
  }
  return;
}


