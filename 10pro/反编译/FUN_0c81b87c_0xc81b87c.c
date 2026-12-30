// FUN_0c81b87c @ 0xc81b87c  (thumb)

void FUN_0c81b87c(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (iRam2013cf08 != 0) {
    piVar3 = piRam2013cf04;
    if (piRam2013cf04 != (int *)0x0) {
      do {
        piVar4 = (int *)*piVar3;
        FUN_0c688864(piVar3,0x10);
        piVar3 = piVar4;
      } while (piVar4 != (int *)0x0);
    }
    iVar1 = iRam2013cf00;
    iVar2 = 0;
    piRam2013cf04 = (int *)0x0;
    if (iRam2013cf00 != 0) {
      do {
        *(undefined4 *)(iRam2013cefc + iVar2 * 4) = 0;
        iVar2 = iVar2 + 1;
      } while (iVar1 != iVar2);
    }
    iRam2013cf08 = 0;
  }
  iVar1 = iRam2013ceec;
  piVar3 = piRam2013cef0;
  if (iRam2013cef4 != 0) {
    while (iRam2013ceec = iVar1, piVar3 != (int *)0x0) {
      iVar2 = *piVar3;
      FUN_0c688864(piVar3,0x10);
      iVar1 = iRam2013ceec;
      piVar3 = (int *)iVar2;
    }
    iVar2 = 0;
    piRam2013cef0 = (int *)0x0;
    if (iVar1 != 0) {
      do {
        *(undefined4 *)(iRam2013cee8 + iVar2 * 4) = 0;
        iVar2 = iVar2 + 1;
      } while (iVar1 != iVar2);
    }
    iRam2013cef4 = 0;
  }
  iVar1 = iRam2013ced8;
  piVar3 = piRam2013cedc;
  if (iRam2013cee0 != 0) {
    while (iRam2013ced8 = iVar1, piVar3 != (int *)0x0) {
      iVar2 = *piVar3;
      FUN_0c688864(piVar3,0x10);
      iVar1 = iRam2013ced8;
      piVar3 = (int *)iVar2;
    }
    iVar2 = 0;
    piRam2013cedc = (int *)0x0;
    if (iVar1 != 0) {
      do {
        *(undefined4 *)(iRam2013ced4 + iVar2 * 4) = 0;
        iVar2 = iVar2 + 1;
      } while (iVar1 != iVar2);
    }
    iRam2013cee0 = 0;
  }
  iVar1 = iRam2013cec4;
  piVar3 = piRam2013cec8;
  if (iRam2013cecc != 0) {
    while (iRam2013cec4 = iVar1, piVar3 != (int *)0x0) {
      iVar2 = *piVar3;
      FUN_0c688864(piVar3,0x10);
      iVar1 = iRam2013cec4;
      piVar3 = (int *)iVar2;
    }
    iVar2 = 0;
    piRam2013cec8 = (int *)0x0;
    if (iVar1 != 0) {
      do {
        *(undefined4 *)(iRam2013cec0 + iVar2 * 4) = 0;
        iVar2 = iVar2 + 1;
      } while (iVar1 != iVar2);
    }
    iRam2013cecc = 0;
  }
  FUN_0c85a8a8();
  FUN_0c85a89c();
  return;
}


