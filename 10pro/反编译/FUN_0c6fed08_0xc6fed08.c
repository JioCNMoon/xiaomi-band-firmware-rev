// FUN_0c6fed08 @ 0xc6fed08  (thumb)

undefined4 FUN_0c6fed08(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)(iRam20138f74 + 4);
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
    *(int **)(iRam20138f74 + 4) = piVar2;
  }
  else {
    piVar3[1] = (int)piVar2;
  }
  FUN_0c6febc4();
  lvx_calendar_get_pressed_date();
  return 1;
}


