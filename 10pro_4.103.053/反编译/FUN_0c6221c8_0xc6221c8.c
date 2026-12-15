// FUN_0c6221c8 @ 0xc6221c8  (thumb)

int * FUN_0c6221c8(void)

{
  int *piVar1;
  
  piVar1 = piRam20105d28;
  if (piRam20105d28 != (int *)0x0) {
    if (*piRam20105d28 == 0) {
      return (int *)0x0;
    }
    if ((char)piRam20105d28[4] != '\x02') {
      FUN_0c8a991c(0x1e0000);
      return (int *)0x1;
    }
    piVar1 = (int *)0x1;
  }
  return piVar1;
}


