// FUN_0c8cac50 @ 0xc8cac50  (thumb)

int * FUN_0c8cac50(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccca8e0,0x2cc66bd0,0x2cdfeca0);
  }
  else {
    piVar1 = (int *)FUN_0c8fd198(0x68);
    if (piVar1 != (int *)0x0) {
      func_0x0c596e18(piVar1 + 1,0,100);
      piVar2 = piVar1 + 2;
      *piVar1 = param_1;
      do {
        *piVar2 = (int)piVar2;
        piVar2[1] = (int)piVar2;
        piVar2 = piVar2 + 2;
      } while (piVar2 != piVar1 + 0x1a);
      return piVar1;
    }
    FUN_0ca4ef40(3,0,0x2ccca908,0x2cc66bd0,0x2cdfeca0);
  }
  return (int *)0x0;
}


