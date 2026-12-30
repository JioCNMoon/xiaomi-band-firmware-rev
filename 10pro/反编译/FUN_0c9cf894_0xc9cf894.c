// FUN_0c9cf894 @ 0xc9cf894  (thumb)

int * FUN_0c9cf894(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccb32b4,0x2cb8991c,0x2cdbe18c);
  }
  else {
    piVar1 = (int *)SQRT1_2(0x68);
    if (piVar1 != (int *)0x0) {
      func_0x0ca00c08(piVar1 + 1,0,100);
      piVar2 = piVar1 + 2;
      *piVar1 = param_1;
      do {
        *piVar2 = (int)piVar2;
        piVar2[1] = (int)piVar2;
        piVar2 = piVar2 + 2;
      } while (piVar2 != piVar1 + 0x1a);
      return piVar1;
    }
    FUN_0c130d20(3,0x2ccb32dc,0x2cb8991c,0x2cdbe18c);
  }
  return (int *)0x0;
}


