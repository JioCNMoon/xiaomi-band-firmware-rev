//  @ 0xc2e4114  (thumb)

void FUN_0c2e4114(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = iRam200d0b80;
  if (iRam200d0b80 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6e6c59,0x2c6e8a64,0x2c6e6eae);
  }
  else {
    iVar1 = func_0x0c3c8910();
    iVar2 = *(int *)(iVar2 + 8);
    if (iVar1 == 2) {
      if (*(short *)(iVar2 + 0x50) != 0) {
        func_0x0c3bff20(iVar2,0,1);
      }
    }
    else {
      if (*(short *)(iVar2 + 0x50) != 0) {
        func_0x0c3bff20(iVar2,0);
      }
      func_0x0c3ce76c(0x2c6e6f3c,0xc);
    }
  }
  return;
}


