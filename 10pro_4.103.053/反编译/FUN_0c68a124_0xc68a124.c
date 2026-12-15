// FUN_0c68a124 @ 0xc68a124  (thumb)

void FUN_0c68a124(void)

{
  if ((piRam201081f0 == (int *)0x0) || (*piRam201081f0 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc615d8,0x2cc606bc,0x2cdce244);
  }
  else if (cRam201081d8 == '\0') {
    cRam201081d8 = '\x01';
    if (piRam201081f0[1] != 0) {
      func_0x0c5972e8();
    }
    FUN_0c689c38();
  }
  uRam20106cc8 = 0;
  return;
}


