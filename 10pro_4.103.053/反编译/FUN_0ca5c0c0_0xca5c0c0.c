// FUN_0ca5c0c0 @ 0xca5c0c0  (thumb)

int FUN_0ca5c0c0(void)

{
  int *piVar1;
  int iVar2;
  
  FUN_0ca5b9a8();
  if (piRam2013416c != (int *)0x0) {
    iVar2 = 0;
    piVar1 = piRam2013416c;
    do {
      piVar1 = (int *)*piVar1;
      iVar2 = iVar2 + 1;
    } while (piVar1 != (int *)0x0);
    FUN_0ca5b9bc();
    return iVar2;
  }
  FUN_0ca5b9bc();
  return 0;
}


