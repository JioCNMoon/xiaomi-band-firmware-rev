// FUN_0c68a180 @ 0xc68a180  (thumb)

void FUN_0c68a180(void)

{
  int *piVar1;
  
  if (piRam201081f0 != (int *)0x0) {
    piVar1 = piRam201081f0;
    if (piRam201081f0[0x13] != 0) {
      func_0x0c596ec8();
      piVar1 = piRam201081f0;
      piRam201081f0[0x13] = 0;
    }
    if (*piVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc615d8,0x2cc606bc,0x2cdce244);
    }
    else if (cRam201081d8 == '\0') {
      cRam201081d8 = '\x01';
      if (piVar1[1] != 0) {
        func_0x0c5972e8();
      }
      FUN_0c689c38();
    }
    uRam20106cc8 = 0;
    return;
  }
  return;
}


