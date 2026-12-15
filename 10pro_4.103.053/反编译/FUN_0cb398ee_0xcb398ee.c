// FUN_0cb398ee @ 0xcb398ee  (thumb)

undefined4 FUN_0cb398ee(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)(iRam2014c2c8 + 4);
  piVar1 = (int *)0x0;
  do {
    piVar3 = piVar1;
    piVar1 = piVar2;
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    piVar2 = (int *)piVar1[1];
  } while (*piVar1 != param_1);
  if (piVar3 == (int *)0x0) {
    *(int **)(iRam2014c2c8 + 4) = piVar2;
  }
  else {
    piVar3[1] = (int)piVar2;
  }
  FUN_0cb40018();
  FUN_0cb40044();
  return 1;
}


