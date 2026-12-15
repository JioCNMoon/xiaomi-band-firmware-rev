// FUN_0c76366c @ 0xc76366c  (thumb)

int * FUN_0c76366c(void)

{
  int *piVar1;
  
  if (iRam2010e014 == 0) {
    piVar1 = piRam2010dffc;
    if (piRam2010dffc != (int *)0x0) {
      piVar1 = (int *)*piRam2010dffc;
      if (piVar1 != (int *)0x0) {
        piVar1 = (int *)0x1;
      }
      return piVar1;
    }
  }
  else {
    piVar1 = (int *)0x1;
  }
  return piVar1;
}


