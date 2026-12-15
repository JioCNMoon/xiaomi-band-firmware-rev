// FUN_0c6e891c @ 0xc6e891c  (thumb)

void FUN_0c6e891c(void)

{
  int in_r3;
  char acStack_ec [8];
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  
  if (in_r3 != 0) {
    FUN_0ca4ef40(4,0,0x2cc74550,0x2cc0608c,0x2cdd43b0);
    return;
  }
  FUN_0c9005fc(acStack_ec,2);
  if (acStack_ec[0] == '\x02') {
    FUN_0ca4ef40(6,0,0x2cc745ac,0x2cc0608c,0x2cdd43b0);
    func_0x0c596e18(&uStack_e4,0,0xcc);
    uStack_e4 = 0x20001e;
    uStack_e0 = 1;
    FUN_0c8ee76c(&uStack_e4,0,0);
    return;
  }
  FUN_0ca4ef40(4,0,0x2cc74588,0x2cc0608c,0x2cdd43b0);
  return;
}


