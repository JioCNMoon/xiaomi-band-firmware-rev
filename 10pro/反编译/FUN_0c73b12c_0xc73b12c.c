// FUN_0c73b12c @ 0xc73b12c  (thumb)

int * FUN_0c73b12c(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  
  piVar1 = *(int **)(*piRam2013bdb4 + 0x10);
  if (piVar1 != (int *)0x0) {
    if (param_1 == 0) {
      if (param_2 == 0) {
        do {
          if (*(byte *)(piVar1 + 3) == param_3) {
            return piVar1;
          }
          piVar1 = (int *)piVar1[-2];
        } while (piVar1 != (int *)0x0);
      }
      else {
        if (param_2 == piVar1[1]) goto LAB_0c73b196;
        do {
          do {
            piVar1 = (int *)piVar1[-2];
            if (piVar1 == (int *)0x0) {
              return (int *)0x0;
            }
          } while (param_2 != piVar1[1]);
LAB_0c73b196:
        } while (*(byte *)(piVar1 + 3) != param_3);
      }
    }
    else {
      if (param_2 != 0) {
        while (((*piVar1 != param_1 || (piVar1[1] != param_2)) || (*(byte *)(piVar1 + 3) != param_3)
               )) {
          piVar1 = (int *)piVar1[-2];
          if (piVar1 == (int *)0x0) {
            return (int *)0x0;
          }
        }
        return piVar1;
      }
      do {
        while (param_1 == *piVar1) {
          if (*(byte *)(piVar1 + 3) == param_3) {
            return piVar1;
          }
          piVar1 = (int *)piVar1[-2];
          if (piVar1 == (int *)0x0) {
            return (int *)0x0;
          }
        }
        piVar1 = (int *)piVar1[-2];
      } while (piVar1 != (int *)0x0);
    }
  }
  return piVar1;
}


