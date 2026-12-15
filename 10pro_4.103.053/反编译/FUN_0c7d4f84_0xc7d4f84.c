// FUN_0c7d4f84 @ 0xc7d4f84  (thumb)

void FUN_0c7d4f84(void)

{
  int *piVar1;
  
  uRam2011219d = 0;
  uRam2011219c = 0;
  uRam20112180 = 0;
  if (piRam201121a0 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc91f4c,0x2cde6a6c);
  }
  else {
    piVar1 = piRam201121a0;
    if (piRam201121a0[1] != 0) {
      func_0x0c597748();
      piVar1 = piRam201121a0;
      piRam201121a0[1] = 0;
    }
    if (*piVar1 != 0) {
      FUN_0c7a8928();
      piVar1 = piRam201121a0;
      *piRam201121a0 = 0;
    }
    func_0x0c596b38(piVar1);
    piRam201121a0 = (int *)0x0;
  }
  return;
}


