// sineIn @ 0xc2261c0  (thumb)

void sineIn(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  if (((cRam200cb544 == '\0') && (pcRam200cb400 != (char *)0x0)) && (*pcRam200cb400 != '\0')) {
    bRam200cb40c = **(byte **)(param_1 + 8);
    uVar2 = (uint)bRam200cb40c;
    if (cRam200cb410 == '\0') {
      piVar1 = (int *)0x200cb414;
    }
    else {
      piVar1 = (int *)0x200cb418;
    }
    if (*piVar1 != 0) {
      if (cRam200cb06c != '\x02') {
        sRam200a3956 = (short)uRam200cb408;
      }
      if (*(short *)(*piVar1 + 0x50) == 0) {
        quinticInOut();
      }
      if (uVar2 - 1 < 2) {
        quinticInOut();
        bounceOut();
      }
      else if (uVar2 == 3) {
        if (*(int *)(pcRam200cb400 + 0x1c) != 0) {
          bounceOut();
        }
        func_0x0c06b0e8(3,0x2c69dbb7,0x2c69cd8a,0x2c69e426);
      }
      if (piRam200cb52c != (int *)0x0) {
        if ((*piRam200cb52c != 0) && (cRam200cb06c != '\x02')) {
          func_0x0c3b481a(*piRam200cb52c,(int)sRam200a3956);
          func_0x0c06b0e8(3,0x2c69dbf1,0x2c69cd8a,0x2c69e426,(int)sRam200a3956);
        }
        FUN_0c21fbfc();
      }
    }
  }
  return;
}


