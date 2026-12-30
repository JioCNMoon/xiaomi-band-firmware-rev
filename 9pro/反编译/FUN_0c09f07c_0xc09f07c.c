// FUN_0c09f07c @ 0xc09f07c  (thumb)

int * FUN_0c09f07c(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)0x2c62a384;
  while( true ) {
    if (*piVar1 == 0) {
      return (int *)0x0;
    }
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 4;
  }
  return piVar1;
}


