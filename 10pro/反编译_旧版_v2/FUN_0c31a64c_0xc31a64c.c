// FUN_0c31a64c @ 0xc31a64c  (FUN_0c3a2658)

int FUN_0c31a64c(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_80 [116];
  
  iVar1 = func_0x0c10ad34(1,0x80001,0);
  if (iVar1 < 0) {
    piVar3 = (int *)func_0x0c1245bc();
    return -*piVar3;
  }
  func_0x0c4c8db0(auStack_80,0x2cd04ee8,0x6e);
  do {
    iVar2 = func_0x0c13d228(iVar1,auStack_80,0x6e);
    if (iVar2 < 0) {
      piVar3 = (int *)func_0x0c1245bc();
      if (*piVar3 != 2) {
        piVar3 = (int *)func_0x0c1245bc();
        iVar2 = *piVar3;
        func_0x0c0f9e48(iVar1);
        return -iVar2;
      }
    }
    else if (iVar2 == 0) {
      return iVar1;
    }
    func_0x0c135d0c(1000);
  } while( true );
}


