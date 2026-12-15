// FUN_0ca5c218 @ 0xca5c218  (thumb)

int * FUN_0ca5c218(void)

{
  int *piVar1;
  
  FUN_0ca5b9a8();
  piVar1 = piRam2013416c;
  if (piRam2013416c != (int *)0x0) {
    while ((-1 < piVar1[10] << 0x1d || ((*(byte *)((int)piVar1 + 0x2d) & 0xf7) == 1))) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        FUN_0ca5b9bc();
        return (int *)0x0;
      }
    }
  }
  FUN_0ca5b9bc();
  return piVar1;
}


