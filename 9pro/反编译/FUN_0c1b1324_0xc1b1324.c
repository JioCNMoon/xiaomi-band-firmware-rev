// FUN_0c1b1324 @ 0xc1b1324  (thumb)

void FUN_0c1b1324(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1[2] != 0) {
    piVar2 = (int *)param_1[1];
    piVar1 = *(int **)(*param_1 + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    param_1[2] = 0;
    while (param_1 != piVar2) {
      piVar1 = (int *)piVar2[1];
      FUN_0c4749bc(piVar2 + 2);
      FUN_0c4908d4(piVar2,0x2c);
      piVar2 = piVar1;
    }
  }
  return;
}


