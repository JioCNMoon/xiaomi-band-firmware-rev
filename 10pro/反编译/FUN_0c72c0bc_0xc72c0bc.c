// FUN_0c72c0bc @ 0xc72c0bc  (thumb)

void FUN_0c72c0bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = piRam2013bdac;
  if (piRam2013bdac != (int *)0x0) {
    do {
      if (*piVar1 == param_1) {
        FUN_0c72ad28(0x2013bdac,piVar1,param_3,*piVar1,param_4);
        status_init(piVar1 + -2);
        return;
      }
      piVar1 = (int *)piVar1[-2];
    } while (piVar1 != (int *)0x0);
  }
  return;
}


