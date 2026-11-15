// support_share @ 0xc51c1d0  (FUN_0c3a2658)

void support_share(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  func_0x0c4c9520(0x2011826c,0,400);
  uVar1 = func_0x0c9fe6fc(0x2cbc53b0,0x2cbc53ec);
  if (uVar1 < 400) {
    return;
  }
  func_0x0c9fe910(0x2cbc53b0,0x2cbc53ec,0x2011826c,400);
  iVar3 = 0;
  piVar2 = (int *)0x2011826c;
  do {
    if (*piVar2 == 0) {
      uRam20118268 = (char)iVar3;
      return;
    }
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar3 != 100);
  uRam20118268 = 99;
  return;
}


