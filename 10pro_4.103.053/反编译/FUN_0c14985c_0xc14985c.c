// FUN_0c14985c @ 0xc14985c  (thumb)

int * FUN_0c14985c(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 != 0) {
    piVar2 = (int *)(*(code *)piRam2010143c[1])(piRam2010143c,param_1);
    if (piVar2 != (int *)0x0) {
      FUN_0c17a1f8(piVar2,0,param_1);
    }
    return piVar2;
  }
  FUN_0c175ce8(3,0x2cbdaf5c,0x33,0x2cd81454,0x2cbda4e4,0x2cbdaa40);
  FUN_0c173b98();
  piVar1 = piRam2010143c;
  piVar2 = (int *)piRam2010143c[2];
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    do {
      if (piVar2[1] - 8U < 0x10001) {
        piVar1[4] = (int)piVar2;
        piVar1[3] = 0;
        piVar1[5] = (int)piVar2 + *(byte *)(piVar1 + 6) + 7 & -(uint)*(byte *)(piVar1 + 6);
        return piVar2;
      }
      piVar1[2] = *piVar2;
      *piVar1 = *piVar1 - piVar2[1];
      FUN_0c17a334();
      piVar2 = (int *)piVar1[2];
    } while (piVar2 != (int *)0x0);
  }
  piVar1[3] = 0;
  piVar1[4] = 0;
  piVar1[5] = 0;
  return piVar2;
}


