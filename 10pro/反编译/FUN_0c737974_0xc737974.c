// FUN_0c737974 @ 0xc737974  (thumb)

int * FUN_0c737974(int param_1)

{
  int *piVar1;
  
  for (piVar1 = *(int **)(*piRam2013bdb4 + 0x10);
      (piVar1 != (int *)0x0 && ((*piVar1 != param_1 || ((char)piVar1[3] != -0x3e))));
      piVar1 = (int *)piVar1[-2]) {
  }
  return piVar1;
}


