// FUN_0c1e6e4c @ 0xc1e6e4c  (thumb)

void FUN_0c1e6e4c(void)

{
  undefined4 in_r3;
  
  func_0x0c596e18(0x200fe480,0,0x42,in_r3,in_r3);
  if (iRam200fe4c4 != 0) {
    FUN_0c2794b8();
    FUN_0c278508(iRam200fe4c4,0xc1e6599);
    iRam200fe4c4 = 0;
  }
  if (-1 < iRam200cee24) {
    FUN_0ca2661c();
    iRam200cee24 = -1;
  }
  if (piRam200fe4d0 != (int *)0x0) {
    FUN_0c2794b8();
    if (*piRam200fe4d0 != 0) {
      FUN_0c54c260(*piRam200fe4d0);
    }
    FUN_0c278508(piRam200fe4d0,0xc1e6599);
    piRam200fe4d0 = (int *)0x0;
  }
  if (piRam200fe4cc != (int *)0x0) {
    FUN_0c2794b8();
    if (*piRam200fe4cc != 0) {
      FUN_0c54c260(*piRam200fe4cc);
    }
    FUN_0c278508(piRam200fe4cc,0xc1e6599);
    piRam200fe4cc = (int *)0x0;
  }
  if (piRam200fe4c8 != (int *)0x0) {
    FUN_0c2794b8();
    if (*piRam200fe4c8 != 0) {
      FUN_0c54c260(*piRam200fe4c8);
    }
    FUN_0c278508(piRam200fe4c8,0xc1e6599);
    piRam200fe4c8 = (int *)0x0;
  }
  return;
}


