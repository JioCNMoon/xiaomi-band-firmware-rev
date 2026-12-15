// FUN_0cb6b9d4 @ 0xcb6b9d4  (thumb)

int * FUN_0cb6b9d4(int param_1)

{
  int *piVar1;
  
  for (piVar1 = *(int **)(*piRam2014f51c + 0x10);
      (piVar1 != (int *)0x0 && ((*piVar1 != param_1 || ((char)piVar1[3] != -0x3e))));
      piVar1 = (int *)piVar1[-2]) {
  }
  return piVar1;
}


