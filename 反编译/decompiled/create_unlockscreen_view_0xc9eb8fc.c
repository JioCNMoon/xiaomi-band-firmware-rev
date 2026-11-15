/* create_unlockscreen_view @ 0xc9eb8fc */

int * create_unlockscreen_view(void)

{
  int *piVar1;
  
  piVar1 = (int *)func_0x0c609c2c();
  if (piVar1 == (int *)0x0) {
    func_0x0c60b92c();
  }
  else if (*piVar1 != 0) {
    return piVar1;
  }
  return (int *)0x0;
}

