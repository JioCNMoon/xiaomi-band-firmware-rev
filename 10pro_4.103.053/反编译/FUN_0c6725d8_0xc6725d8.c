// FUN_0c6725d8 @ 0xc6725d8  (thumb)

void FUN_0c6725d8(void)

{
  code *pcVar1;
  undefined1 auStack_30 [32];
  
  FUN_0ca4ef40(6,0,0x2cc5cc4c,0x2cc5eb3c,0x2cdccbf0);
  if (iRam20107ac8 != 0) {
    pcVar1 = *(code **)(iRam20107ac8 + 0x7c);
    if (pcVar1 == (code *)0x0) {
      pcVar1 = *(code **)(iRam20107ac8 + 0x78);
      if (pcVar1 != (code *)0x0) {
        func_0x0c596e18(auStack_30,0,0x20);
        auStack_30[0] = 0xd;
        (*pcVar1)(auStack_30);
        return;
      }
    }
    else {
      func_0x0c596e18(auStack_30,0,0x20);
      auStack_30[0] = 0xd;
      (*pcVar1)(auStack_30);
    }
  }
  return;
}


