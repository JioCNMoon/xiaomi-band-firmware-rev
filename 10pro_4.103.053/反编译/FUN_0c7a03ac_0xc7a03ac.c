// FUN_0c7a03ac @ 0xc7a03ac  (thumb)

int * FUN_0c7a03ac(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,0x2cde2d58);
    return (int *)0x0;
  }
  piVar1 = param_1 + 2;
  piVar2 = (int *)((int)piVar1 + *param_1 * 0x12);
  if ((*param_1 * 9 & 0x7fffffffU) != 0) {
    do {
      if (*piVar1 == param_2) {
        return piVar1;
      }
      piVar1 = (int *)((int)piVar1 + 0x12);
    } while (piVar1 != piVar2);
  }
  return (int *)0x0;
}


