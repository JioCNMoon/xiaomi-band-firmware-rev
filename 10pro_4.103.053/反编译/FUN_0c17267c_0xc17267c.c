// FUN_0c17267c @ 0xc17267c  (thumb)

int * FUN_0c17267c(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c175b60(0x201013c0);
  if (piVar1 != (int *)0x0) {
    if (param_2 == 0) {
      do {
        if (*piVar1 == param_1) {
          return piVar1;
        }
        piVar1 = (int *)FUN_0c175b80(0x201013c0);
      } while (piVar1 != (int *)0x0);
    }
    else {
      do {
        if ((param_1 == *piVar1) && (param_2 == piVar1[1])) {
          return piVar1;
        }
        piVar1 = (int *)FUN_0c175b80(0x201013c0);
      } while (piVar1 != (int *)0x0);
    }
  }
  return (int *)0x0;
}


